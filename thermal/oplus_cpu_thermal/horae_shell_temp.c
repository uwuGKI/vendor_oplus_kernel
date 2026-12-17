// SPDX-License-Identifier: GPL-2.0-only
/*
 * Copyright (C) 2019-2021 Oplus. All rights reserved.
 */

#define pr_fmt(fmt) "%s:%s " fmt, KBUILD_MODNAME, __func__

#include <linux/init.h>
#include <linux/module.h>
#include <linux/types.h>
#include <linux/err.h>
#include <linux/platform_device.h>
#include <linux/kernel.h>
#include <linux/of.h>
#include <linux/thermal.h>
#include <linux/proc_fs.h>
#include <linux/uaccess.h>
#include <linux/slab.h>
#include <linux/string.h>
#include <linux/spinlock.h>
#include <linux/seq_file.h>
#include <linux/version.h>

enum {
	SHELL_FRONT = 0,
	SHELL_FRAME,
	SHELL_BACK,
	SHELL_MAX,
};

/* /proc/shell-temp indices are a userspace ABI, independent of probe order. */
static const char * const shell_names[SHELL_MAX] = {
	[SHELL_FRONT] = "shell_front",
	[SHELL_FRAME] = "shell_frame",
	[SHELL_BACK] = "shell_back",
};
static struct proc_dir_entry *shell_proc_entry;
static DEFINE_SPINLOCK(horae_lock);
static int shell_temp[SHELL_MAX];
static bool shell_valid[SHELL_MAX];

struct horae_shell_temp {
	struct thermal_zone_device *tzd;
	int shell_id;
};

static const struct of_device_id horae_shell_of_match[] = {
	{ .compatible = "oplus,shell-temp" },
	{},
};

static int horae_get_shell_temp(struct thermal_zone_device *tz,
					int *temp)
{
	struct horae_shell_temp *hst;
	unsigned long flags;
	int ret = -EAGAIN;

	if (!temp || !tz)
		return -EINVAL;

	hst = thermal_zone_device_priv(tz);
	/* Let consumers use their normal fallback until Horae sends this zone. */
	spin_lock_irqsave(&horae_lock, flags);
	if (shell_valid[hst->shell_id]) {
		*temp = shell_temp[hst->shell_id];
		ret = 0;
	}
	spin_unlock_irqrestore(&horae_lock, flags);
	return ret;
}

static const struct thermal_zone_device_ops shell_thermal_zone_ops = {
	.get_temp = horae_get_shell_temp,
};

static int horae_shell_probe(struct platform_device *pdev)
{
	struct device *dev = &pdev->dev;
	struct device_node *dev_node = dev->of_node;
	struct thermal_zone_device *tz_dev;
	struct horae_shell_temp *hst;
	int id;

	if (!of_device_is_available(dev_node))
		return -ENODEV;

	id = match_string(shell_names, ARRAY_SIZE(shell_names), dev_node->name);
	if (id < 0)
		return dev_err_probe(dev, id, "unknown shell zone %pOF\n", dev_node);

	hst = devm_kzalloc(dev, sizeof(*hst), GFP_KERNEL);
	if (!hst)
		return -ENOMEM;
	hst->shell_id = id;

	tz_dev = thermal_tripless_zone_device_register(dev_node->name, hst,
						     &shell_thermal_zone_ops, NULL);
	if (IS_ERR(tz_dev))
		return dev_err_probe(dev, PTR_ERR(tz_dev), "register thermal zone\n");
	hst->tzd = tz_dev;

	platform_set_drvdata(pdev, hst);

	return 0;
}

static void horae_shell_remove(struct platform_device *pdev)
{
	struct horae_shell_temp *hst = platform_get_drvdata(pdev);

	thermal_zone_device_unregister(hst->tzd);
}

static struct platform_driver horae_shell_platdrv = {
	.driver = {
		.name		= "horae-shell-temp",
		.owner		= THIS_MODULE,
		.of_match_table = horae_shell_of_match,
	},
	.probe	= horae_shell_probe,
	.remove = horae_shell_remove,
};

#define BUF_LEN		256
static ssize_t proc_shell_write(struct file *filp, const char __user *buf,
				size_t count, loff_t *pos)
{
	int ret, temp, len;
	unsigned int index = 0;
	char tmp[BUF_LEN + 1];
	unsigned long flags;

	if (count == 0)
		return 0;

	if (count > BUF_LEN)
		return -E2BIG;
	len = count;

	if (copy_from_user(tmp, buf, len))
		return -EFAULT;

	if (tmp[len - 1] == '\n')
		tmp[len - 1] = '\0';
	else
		tmp[len] = '\0';

	ret = sscanf(tmp, "%u %d", &index, &temp);
	if (ret != 2 || index >= SHELL_MAX)
		return -EINVAL;

	spin_lock_irqsave(&horae_lock, flags);
	shell_temp[index] = temp;
	shell_valid[index] = true;
	spin_unlock_irqrestore(&horae_lock, flags);

	return count;
}

static int proc_shell_show(struct seq_file *m, void *v)
{
	int temp = INT_MIN;
	int index;
	unsigned long flags;

	spin_lock_irqsave(&horae_lock, flags);
	for (index = 0; index < SHELL_MAX; index++) {
		if (shell_temp[index] > temp)
			temp = shell_temp[index];
	}
	spin_unlock_irqrestore(&horae_lock, flags);
	seq_printf(m, "%d", temp);
	return 0;
}

int get_current_shell_temp(void)
{
	int temp = INT_MIN;
	int index;
	unsigned long flags;

	spin_lock_irqsave(&horae_lock, flags);
	for (index = 0; index < SHELL_MAX; index++) {
		if (shell_temp[index] > temp)
			temp = shell_temp[index];
	}
	spin_unlock_irqrestore(&horae_lock, flags);
	return temp;
}
EXPORT_SYMBOL_GPL(get_current_shell_temp);

static int proc_shell_open(struct inode *inode, struct file *file)
{
	return single_open(file, proc_shell_show, NULL);
}


#if (LINUX_VERSION_CODE >= KERNEL_VERSION(5, 10, 0))
static const struct proc_ops proc_shell_fops = {
	.proc_open = proc_shell_open,
	.proc_write = proc_shell_write,
	.proc_read = seq_read,
	.proc_release = single_release,
	.proc_lseek = default_llseek,
};
#else
static const struct file_operations proc_shell_fops = {
	.open = proc_shell_open,
	.write = proc_shell_write,
	.read = seq_read,
	.release = single_release,
};
#endif


int get_current_temp(void)
{
	int temp = INT_MIN;
	int index;
	unsigned long flags;
	spin_lock_irqsave(&horae_lock, flags);
	for (index = 0; index < SHELL_MAX; index++) {
		if (shell_temp[index] > temp)
			temp = shell_temp[index];
	}
	spin_unlock_irqrestore(&horae_lock, flags);
	return temp;
}
EXPORT_SYMBOL(get_current_temp);

static int __init horae_shell_init(void)
{
	int ret;

	shell_proc_entry = proc_create("shell-temp", 0664, NULL, &proc_shell_fops);
	if (!shell_proc_entry)
		return -ENOMEM;
	/* The Android Horae service runs with the system group (AID_SYSTEM). */
	proc_set_user(shell_proc_entry, GLOBAL_ROOT_UID, KGIDT_INIT(1000));

	ret = platform_driver_register(&horae_shell_platdrv);
	if (ret)
		proc_remove(shell_proc_entry);
	return ret;
}

static void __exit horae_shell_exit(void)
{
	proc_remove(shell_proc_entry);
	platform_driver_unregister(&horae_shell_platdrv);
}


module_init(horae_shell_init);
module_exit(horae_shell_exit);
MODULE_DESCRIPTION("Oplus Horae shell temperature zones");
MODULE_LICENSE("GPL v2");

MODULE_IMPORT_NS("DMA_BUF");
