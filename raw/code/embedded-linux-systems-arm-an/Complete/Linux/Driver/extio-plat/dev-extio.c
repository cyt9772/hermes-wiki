/*
 * dev-extio.c
 * External I/O device resources
 *
 * Copyright (C) 2012 DIGNSYS Inc.
 *
 */

#include <linux/platform_device.h>
#include <linux/export.h>
#include <linux/sizes.h>
#include <mach/irqs.h>
#include <mach/map.h>

/* 
 * LED
 *  GPY5[0],GPY5[1],GPY5[2],GPY5[3]
 *  PA of GPY5CON : 0x110001C0
 *  PA of GPY5DAT : 0x110001C4
 *  PA of GPY5PULL : 0x110001C8
 */

/* KEY Mapping ( 3 row x 2 column )
 * KEY PAD Column 0 => GPX1[0](XEINT8)
 * KEY PAD Column 1 => GPX1[1](XEINT9)
 * KEY interrupt => XEINT16(GPX2[0])
 */

#define EXYNOS4_PA_GPY5CON	0x110001C0

struct extio_plat_data {
	unsigned long	mode;	
};

static struct resource dtk4412_extio_resources[] = {
	[0] = DEFINE_RES_MEM(EXYNOS4_PA_GPY5CON, SZ_256),
	[1] = DEFINE_RES_IRQ(IRQ_EINT(16)),
};

static struct extio_plat_data dtk4412_extio_platdata = {
	.mode = 0x1
};

struct platform_device dtk4412_extio_device = {
	.name		= "extio",
	.id		= -1,
	.num_resources	= ARRAY_SIZE(dtk4412_extio_resources),
	.resource	= dtk4412_extio_resources,
	.dev		= {
		.platform_data	= &dtk4412_extio_platdata,
	},
};

EXPORT_SYMBOL(dtk4412_extio_device);
