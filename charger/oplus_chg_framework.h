/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _OPLUS_CHG_FRAMEWORK_H_
#define _OPLUS_CHG_FRAMEWORK_H_

#include <linux/of.h>

/* Both symbol providers may be loaded, but only one may register drivers. */
static inline bool oplus_chg_uses_v2(void)
{
	struct device_node *node;
	bool use_v2;

	node = of_find_node_by_path("/soc/oplus_chg_core");
	use_v2 = of_property_read_bool(node, "oplus,chg_framework_v2");
	of_node_put(node);
	return use_v2;
}

#endif
