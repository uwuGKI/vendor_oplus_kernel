/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _ASTON_MAINLINE_BUS_H
#define _ASTON_MAINLINE_BUS_H
#include <linux/types.h>

/*
 * These hooks only registered callbacks in the old bus drivers. Mainline GENI
 * and DWC3 do not consult them; charging remains owned by PMIC GLink/VOOCPHY.
 * Do not use these adapters for endpoint offload or report a USB mode change.
 */
static inline void aston_mainline_set_fg_type(int type) { (void)type; }
static inline void aston_mainline_fastchg_started(int (*callback)(void)) { (void)callback; }
static inline void aston_mainline_fastchg_ing(int (*callback)(void)) { (void)callback; }
static inline void aston_mainline_usbphy(bool (*callback)(void)) { (void)callback; }
#endif
