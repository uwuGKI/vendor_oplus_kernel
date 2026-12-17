#include <linux/module.h>
#include <linux/notifier.h>
#include <linux/of.h>
#include <linux/power_supply.h>
#include "../oplus_chg_framework.h"

static RAW_NOTIFIER_HEAD(aston_hboost_notifier);

int register_hboost_event_notifier(struct notifier_block *nb)
{
	return raw_notifier_chain_register(&aston_hboost_notifier, nb);
}
EXPORT_SYMBOL(register_hboost_event_notifier);

int unregister_hboost_event_notifier(struct notifier_block *nb)
{
	return raw_notifier_chain_unregister(&aston_hboost_notifier, nb);
}
EXPORT_SYMBOL(unregister_hboost_event_notifier);

#define DEF_SYMBOLE(ret, name, ...)				\
	extern ret name##_v2(__VA_ARGS__);			\
	ret name(__VA_ARGS__) {
#define ADD_FUNC_BODY(name, ...)				\
		if (oplus_chg_version == OPLUS_CHG_V2)		\
			return name##_v2(__VA_ARGS__);		\
		return (typeof(name##_v2(__VA_ARGS__)))(-ENODEV); \
	}							\
	EXPORT_SYMBOL(name);

static int oplus_chg_version;

enum {
	OPLUS_CHG_V1 = 0,
	OPLUS_CHG_V2,
};

#if IS_ENABLED(CONFIG_OPLUS_SM8350_CHARGER) || IS_ENABLED(CONFIG_OPLUS_SM8450_CHARGER)
#if IS_ENABLED(CONFIG_OPLUS_ADSP_CHARGER) || IS_ENABLED(CONFIG_OPLUS_ADSP_SM8450_CHARGER)
#define USE_ADSP
#endif
#endif

#ifdef USE_ADSP
#include <linux/soc/qcom/battery_charger.h>
#endif

#ifdef USE_ADSP

#if IS_ENABLED(CONFIG_OPLUS_SM8350_CHARGER)
DEF_SYMBOLE(void, oplus_turn_off_power_when_adsp_crash, void)
ADD_FUNC_BODY(oplus_turn_off_power_when_adsp_crash)
#endif

DEF_SYMBOLE(bool, oplus_is_pd_svooc, void)
ADD_FUNC_BODY(oplus_is_pd_svooc)

#if defined(CONFIG_OPLUS_SM8350_CHARGER)
DEF_SYMBOLE(void, oplus_adsp_crash_recover_work, void)
ADD_FUNC_BODY(oplus_adsp_crash_recover_work)
#endif

DEF_SYMBOLE(int, qti_battery_charger_get_prop, const char *name, enum battery_charger_prop prop_id, int *val)
ADD_FUNC_BODY(qti_battery_charger_get_prop, name, prop_id, val)
#endif /* USE_ADSP */

#if IS_ENABLED(CONFIG_OPLUS_AUDIO_SWITCH_GLINK)
DEF_SYMBOLE(int, register_chg_glink_notifier, struct notifier_block *nb)
ADD_FUNC_BODY(register_chg_glink_notifier, nb)

DEF_SYMBOLE(int, unregister_chg_glink_notifier, struct notifier_block *nb)
ADD_FUNC_BODY(unregister_chg_glink_notifier, nb)
#endif

#if IS_ENABLED(CONFIG_OPLUS_CHARGER_MTK) && IS_ENABLED(CONFIG_OPLUS_CHG_V2)

#include "oplus_gauge.h"

DEF_SYMBOLE(int, oplus_chg_wake_update_work, void)
ADD_FUNC_BODY(oplus_chg_wake_update_work)

DEF_SYMBOLE(bool, oplus_chg_check_chip_is_null, void)
ADD_FUNC_BODY(oplus_chg_check_chip_is_null)

DEF_SYMBOLE(int, oplus_chg_check_ui_soc, void)
ADD_FUNC_BODY(oplus_chg_check_ui_soc)

DEF_SYMBOLE(int, oplus_is_vooc_project, void)
ADD_FUNC_BODY(oplus_is_vooc_project)

DEF_SYMBOLE(int, oplus_chg_show_vooc_logo_ornot, void)
ADD_FUNC_BODY(oplus_chg_show_vooc_logo_ornot)

DEF_SYMBOLE(int, oplus_get_prop_status, void)
ADD_FUNC_BODY(oplus_get_prop_status)

DEF_SYMBOLE(bool, oplus_mt_get_vbus_status, void)
ADD_FUNC_BODY(oplus_mt_get_vbus_status)

DEF_SYMBOLE(int, oplus_chg_get_notify_flag, void)
ADD_FUNC_BODY(oplus_chg_get_notify_flag)

DEF_SYMBOLE(int, oplus_chg_get_ui_soc, void)
ADD_FUNC_BODY(oplus_chg_get_ui_soc)

DEF_SYMBOLE(int, oplus_chg_get_voocphy_support, void)
ADD_FUNC_BODY(oplus_chg_get_voocphy_support)

DEF_SYMBOLE(void, oplus_gauge_init, struct oplus_gauge_chip *chip)
ADD_FUNC_BODY(oplus_gauge_init, chip)

DEF_SYMBOLE(int, chr_get_debug_level, void)
ADD_FUNC_BODY(chr_get_debug_level)

DEF_SYMBOLE(int, mtk_chg_enable_vbus_ovp, bool enable)
ADD_FUNC_BODY(mtk_chg_enable_vbus_ovp, enable)

#if !IS_ENABLED(CONFIG_OPLUS_MT6789_CHARGER) && !IS_ENABLED(CONFIG_OPLUS_MT6835_CHARGER)
DEF_SYMBOLE(int, mt_power_supply_type_check, void)
ADD_FUNC_BODY(mt_power_supply_type_check)

DEF_SYMBOLE(void, mt_usb_connect, void)
ADD_FUNC_BODY(mt_usb_connect)

DEF_SYMBOLE(void, mt_usb_disconnect, void)
ADD_FUNC_BODY(mt_usb_disconnect)

DEF_SYMBOLE(int, get_rtc_spare_oplus_fg_value, void)
ADD_FUNC_BODY(get_rtc_spare_oplus_fg_value)

DEF_SYMBOLE(int, set_rtc_spare_oplus_fg_value, int soc)
ADD_FUNC_BODY(set_rtc_spare_oplus_fg_value, soc)
#endif

DEF_SYMBOLE(bool, is_meta_mode, void)
ADD_FUNC_BODY(is_meta_mode)

DEF_SYMBOLE(bool, oplus_tchg_01c_precision, void)
ADD_FUNC_BODY(oplus_tchg_01c_precision)

DEF_SYMBOLE(int, oplus_force_get_subboard_temp, void)
ADD_FUNC_BODY(oplus_force_get_subboard_temp)

DEF_SYMBOLE(bool, oplus_get_hmac, void)
ADD_FUNC_BODY(oplus_get_hmac)

#if IS_ENABLED(CONFIG_OPLUS_MT6789_CHARGER) || IS_ENABLED(CONFIG_OPLUS_MT6835_CHARGER)
DEF_SYMBOLE(bool, oplus_chg_check_ui_soc_is_ready, void)
ADD_FUNC_BODY(oplus_chg_check_ui_soc_is_ready)
DEF_SYMBOLE(int, set_chr_enable_otg, unsigned int enable)
ADD_FUNC_BODY(set_chr_enable_otg, enable)
DEF_SYMBOLE(void, oplus_chg_set_camera_on, bool val)
ADD_FUNC_BODY(oplus_chg_set_camera_on, val)
#endif

#endif /* CONFIG_OPLUS_CHARGER_MTK && CONFIG_OPLUS_CHG_V2 */

#if IS_ENABLED(CONFIG_OPLUS_SM6115R_CHARGER)
DEF_SYMBOLE(void, oplus_chg_set_camera_on, bool val)
ADD_FUNC_BODY(oplus_chg_set_camera_on, val)
#endif

static int __init oplus_chg_symbol_init(void)
{
	oplus_chg_version = oplus_chg_uses_v2() ? OPLUS_CHG_V2 : OPLUS_CHG_V1;
	pr_info("oplus_chg_symbol: using framework v%d\n", oplus_chg_version + 1);

	return 0;
}

static void __exit oplus_chg_symbol_exit(void)
{
}

subsys_initcall(oplus_chg_symbol_init);
module_exit(oplus_chg_symbol_exit);

MODULE_DESCRIPTION("oplus charge symbol");
MODULE_LICENSE("GPL");

MODULE_IMPORT_NS("DMA_BUF");
