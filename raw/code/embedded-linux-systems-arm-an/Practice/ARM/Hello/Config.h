/*
 * Config.h
 *
 *  Created on: 2011. 11. 17.
 *      Author: hbahn
 */

#ifndef EXYNOS_CONFIG_H_
#define EXYNOS_CONFIG_H_

#define	_DRAM0_BaseAddress		0x40000000
#define	_DRAM0_Size			0x10000000
#define _DRAM0_EndoAddress		(_DRAM0_BaseAddress+_DRAM0_Size)


#define	_MMUTT_SIZE			0x4000
#define	_MMUTT_STARTADDRESS		(_DRAM0_EndoAddress-_MMUTT_SIZE)

#define	_MMUTT_L2_SIZE			0x8000
#define	_MMUTT_L2_STARTADDRESS		(_MMUTT_STARTADDRESS-_MMUTT_L2_SIZE)

#endif /* EXYNOS_CONFIG_H_ */
