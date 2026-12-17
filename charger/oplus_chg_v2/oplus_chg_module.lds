/*
 * Registration order for oplus_chg_v2.ko.
 */

SECTIONS {
	.oplus_chg_module.data 0 : ALIGN(8) {
		__oplus_chg_module_start = .;
		KEEP(*(.oplus_chg_module.core.data))
		KEEP(*(.oplus_chg_module.early.data))
		KEEP(*(.oplus_chg_module.normal.data))
		KEEP(*(.oplus_chg_module.late.data))
		__oplus_chg_module_end = .;
	}
}
