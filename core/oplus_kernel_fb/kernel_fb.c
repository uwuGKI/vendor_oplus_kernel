// SPDX-License-Identifier: GPL-2.0-only
/*
 * Safe 6.18 Oplus kernel_fb kevent telemetry stub for LineageOS.
 * Exports the exact symbol ABI expected by downstream Oplus drivers
 * without registering __ro_after_init genetlink or panic() reboot hooks.
 */
#include <linux/init.h>
#include <linux/kernel.h>
#include <linux/module.h>
#include <soc/oplus/dft/kernel_fb.h>

int fb_kevent_send_to_user(struct kernel_packet_info *userinfo)
{
	return 0;
}
EXPORT_SYMBOL(fb_kevent_send_to_user);

int oplus_kevent_fb(fb_tag tag_id, const char *event_id, unsigned char *payload)
{
	return 0;
}
EXPORT_SYMBOL(oplus_kevent_fb);

int oplus_kevent_fb_str(fb_tag tag_id, const char *event_id, unsigned char *str)
{
	return 0;
}
EXPORT_SYMBOL(oplus_kevent_fb_str);

static int __init kernel_fb_init(void)
{
	pr_info("kernel_fb: safe telemetry stub initialized\n");
	return 0;
}

static void __exit kernel_fb_exit(void)
{
}

module_init(kernel_fb_init);
module_exit(kernel_fb_exit);
MODULE_LICENSE("GPL v2");
MODULE_IMPORT_NS("DMA_BUF");
