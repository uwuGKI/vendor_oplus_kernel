// SPDX-License-Identifier: GPL-2.0-only
/*
 * OnePlus Ace 3 (`aston` / project `23801`, BOE AA551 S3910 HBP) OPLUS Touchscreen
 * Kernel Helper Shim for Linux 6.18 (`synaptics_tcm2.ko`).
 * Provides:
 *   - `/proc/devinfo/tp` (`register_devinfo`) for OnePlus `touchDaemon`
 *   - `tp_judge_ic_match`, `tp_judge_ic_match_commandline`, `tp_util_get_vendor`
 *   - `request_firmware_select`
 *   - `touchpanel_event_*_notifier`
 *   - `get_boot_mode` & `olc_raise_exception`
 */

#include <linux/errno.h>
#include <linux/firmware.h>
#include <linux/kernel.h>
#include <linux/module.h>
#include <linux/mutex.h>
#include <linux/notifier.h>
#include <linux/proc_fs.h>
#include <linux/seq_file.h>
#include <linux/slab.h>
#include <linux/string.h>
#include "syna_tcm2.h"
#include <soc/oplus/device_info.h>
#include <soc/oplus/dft/olc.h>
#include <soc/oplus/system/boot_mode.h>
#include <soc/oplus/touchpanel_event_notify.h>

#define MAX_CMDLINE_PARAM_LEN 512
#define MAX_LIMIT_DATA_LENGTH 100

static char tp_dsi_display_primary[MAX_CMDLINE_PARAM_LEN] =
	"qcom,mdss_dsi_panel_AA551_P_3_A0004_dsc_cmd:synaptics-s3910";
static char tp_dsi_display_secondary[MAX_CMDLINE_PARAM_LEN];
module_param_string(dsi_display0, tp_dsi_display_primary, MAX_CMDLINE_PARAM_LEN, 0644);

static struct proc_dir_entry *g_devinfo_dir;
static DEFINE_MUTEX(aston_devinfo_lock);

struct proc_dir_entry *aston_devinfo_root(void)
{
	struct proc_dir_entry *root;

	mutex_lock(&aston_devinfo_lock);
	if (!g_devinfo_dir)
		g_devinfo_dir = proc_mkdir("devinfo", NULL);
	root = g_devinfo_dir;
	mutex_unlock(&aston_devinfo_lock);
	return root;
}
EXPORT_SYMBOL_GPL(aston_devinfo_root);
static struct proc_dir_entry *g_tristate_dir;

static int aston_tristate_proc_show(struct seq_file *s, void *v)
{
	(void)v;
	seq_puts(s, "3\n");
	return 0;
}

static int aston_tristate_proc_open(struct inode *inode, struct file *file)
{
	return single_open(file, aston_tristate_proc_show, pde_data(inode));
}

static const struct proc_ops aston_tristate_proc_ops = {
	.proc_open = aston_tristate_proc_open,
	.proc_read = seq_read,
	.proc_lseek = seq_lseek,
	.proc_release = single_release,
};

static int aston_devinfo_proc_show(struct seq_file *s, void *v)
{
	struct manufacture_info *info = s->private;

	if (!info)
		return 0;
	seq_printf(s, "Device version:\t\t%s\nDevice manufacture:\t\t%s\n",
		   info->version ? info->version : "",
		   info->manufacture ? info->manufacture : "");
	if (info->fw_path)
		seq_printf(s, "Device fw_path:\t\t%s\n", info->fw_path);
	return 0;
}

static int aston_devinfo_proc_open(struct inode *inode, struct file *file)
{
	return single_open(file, aston_devinfo_proc_show, pde_data(inode));
}

static const struct proc_ops aston_devinfo_proc_ops = {
	.proc_open = aston_devinfo_proc_open,
	.proc_read = seq_read,
	.proc_lseek = seq_lseek,
	.proc_release = single_release,
};

int register_devinfo(char *name, struct manufacture_info *info)
{
	if (!name || !info)
		return -EINVAL;
	if (!aston_devinfo_root())
		return -ENOMEM;
	proc_create_data(name, 0444, g_devinfo_dir, &aston_devinfo_proc_ops, info);
	if (!g_tristate_dir) {
		g_tristate_dir = proc_mkdir("tristatekey", NULL);
		if (g_tristate_dir)
			proc_create("tri_state", 0444, g_tristate_dir, &aston_tristate_proc_ops);
	}
	return 0;
}

int register_device_proc(char *name, char *version, char *vendor)
{
	(void)name; (void)version; (void)vendor;
	return 0;
}

int get_boot_mode(void)
{
	return MSM_BOOT_MODE__NORMAL;
}

int olc_raise_exception(struct exception_info *exp)
{
	(void)exp;
	return 0;
}

static BLOCKING_NOTIFIER_HEAD(aston_tp_notifier_list);

int touchpanel_event_register_notifier(struct notifier_block *nb)
{
	return blocking_notifier_chain_register(&aston_tp_notifier_list, nb);
}
EXPORT_SYMBOL(touchpanel_event_register_notifier);

int touchpanel_event_unregister_notifier(struct notifier_block *nb)
{
	return blocking_notifier_chain_unregister(&aston_tp_notifier_list, nb);
}
EXPORT_SYMBOL(touchpanel_event_unregister_notifier);

void touchpanel_event_call_notifier(unsigned long action, void *data)
{
	blocking_notifier_call_chain(&aston_tp_notifier_list, action, data);
}
EXPORT_SYMBOL(touchpanel_event_call_notifier);

int request_firmware_select(const struct firmware **firmware_p, const char *name,
			    struct device *device)
{
	return request_firmware(firmware_p, name, device);
}

struct aston_touch_custom_data {
	int g_tp_prj_id;
	int g_tp_dev_vendor;
	int j;
	char *chip_name;
};

static const struct tp_dev_name aston_tp_dev_names[] = {
	{TP_OFILM, "OLIM"},
	{TP_BIEL, "BIEL"},
	{TP_TRULY, "TRULY"},
	{TP_BOE, "BOE"},
	{TP_G2Y, "G2Y"},
	{TP_TPK, "TPK"},
	{TP_JDI, "JDI"},
	{TP_TIANMA, "TIANMA"},
	{TP_SAMSUNG, "SAMSUNG"},
	{TP_DSJM, "DSJM"},
	{TP_BOE_B8, "BOEB8"},
	{TP_INNOLUX, "INNOLUX"},
	{TP_HIMAX_DPT, "DPT"},
	{TP_AUO, "AUO"},
	{TP_DEPUTE, "DEPUTE"},
	{TP_HUAXING, "HUAXING"},
	{TP_HLT, "HLT"},
	{TP_DJN, "DJN"},
	{TP_VXN, "VXN"},
	{TP_TXD, "TXD"},
	{TP_UNKNOWN, "UNKNOWN"},
};

bool tp_judge_ic_match(char *tp_ic_name)
{
	if (!tp_ic_name)
		return false;
	if (strstr(tp_dsi_display_primary, tp_ic_name) ||
	    strstr("synaptics-s3910", tp_ic_name) ||
	    strstr(tp_dsi_display_secondary, tp_ic_name))
		return true;
	return false;
}

int tp_judge_ic_match_commandline(struct panel_info *panel_data)
{
	int prj_id = 23801;
	int i;
	struct aston_touch_custom_data *p_custom;

	if (!panel_data)
		return -EINVAL;

	p_custom = kzalloc(sizeof(*p_custom), GFP_KERNEL);
	if (!p_custom)
		return -ENOMEM;

	panel_data->touch_custom_data = p_custom;
	p_custom->g_tp_dev_vendor = TP_UNKNOWN;
	p_custom->chip_name = NULL;

	for (i = 0; i < panel_data->project_num; i++) {
		if (prj_id == panel_data->platform_support_project[i]) {
			p_custom->g_tp_prj_id = panel_data->platform_support_project_dir[i];
			for (p_custom->j = 0; p_custom->j < panel_data->panel_num; p_custom->j++) {
				const char *cmd = panel_data->platform_support_commandline[p_custom->j];
				if (strstr(tp_dsi_display_primary, cmd) ||
				    strstr(tp_dsi_display_secondary, cmd) ||
				    strstr("default_commandline", cmd)) {
					panel_data->tp_type = panel_data->panel_type[p_custom->j];
					if (panel_data->chip_num > 1)
						p_custom->chip_name = panel_data->chip_name[p_custom->j];
					return p_custom->j;
				}
			}
		}
	}
	/* Fallback for 23801 BOE S3910 */
	p_custom->g_tp_prj_id = 23801;
	p_custom->j = 0;
	panel_data->tp_type = (panel_data->panel_num > 0) ? panel_data->panel_type[0] : TP_BOE;
	return 0;
}

int tp_util_get_vendor(struct hw_resource *hw_res, struct panel_info *panel_data)
{
	const char *vendor = "BOE";
	struct aston_touch_custom_data *p_custom;
	int k;

	(void)hw_res;
	if (!panel_data)
		return -EINVAL;

	panel_data->test_limit_name = kzalloc(MAX_LIMIT_DATA_LENGTH, GFP_KERNEL);
	if (panel_data->tp_type == TP_UNKNOWN || IS_ERR_OR_NULL(panel_data->touch_custom_data))
		return 0;

	p_custom = (struct aston_touch_custom_data *)panel_data->touch_custom_data;
	if (panel_data->firmware_name[p_custom->j]) {
		size_t vlen = strlen(panel_data->firmware_name[p_custom->j]);
		memcpy(panel_data->manufacture_info.version, panel_data->firmware_name[p_custom->j], vlen);
		panel_data->vid_len = vlen;
	}

	for (k = 0; k < ARRAY_SIZE(aston_tp_dev_names); k++) {
		if (aston_tp_dev_names[k].type == panel_data->tp_type) {
			vendor = aston_tp_dev_names[k].name;
			break;
		}
	}

	if (panel_data->chip_num == 1)
		p_custom->chip_name = panel_data->chip_name[0];
	if (!p_custom->chip_name)
		p_custom->chip_name = "S3910";

	strscpy(panel_data->manufacture_info.manufacture, vendor, MAX_DEVICE_MANU_LENGTH);
	snprintf(panel_data->fw_name, MAX_FW_NAME_LENGTH,
		 "tp/%d/FW_%s_%s.img", p_custom->g_tp_prj_id, p_custom->chip_name, vendor);
	if (panel_data->test_limit_name)
		snprintf(panel_data->test_limit_name, MAX_LIMIT_DATA_LENGTH,
			 "tp/%d/LIMIT_%s_%s.img", p_custom->g_tp_prj_id, p_custom->chip_name, vendor);

	panel_data->manufacture_info.fw_path = panel_data->fw_name;
	pr_info("aston-tp-shim: vendor=%s fw=%s\n", vendor, panel_data->fw_name);

	kfree(panel_data->touch_custom_data);
	panel_data->touch_custom_data = NULL;
	return 0;
}
