//==============================================================================
// Exynos SFR Address Definition
// File Name : exynos_reg.h
//==============================================================================
#ifndef __EXYNOS_REGADDR_H__
#define __EXYNOS_REGADDR_H__

// GPIO Control Registers
#define rGPA0CON	(*((volatile unsigned int *)0x11400000))
#define rGPA0DAT	(*((volatile unsigned int *)0x11400004))
#define rGPA0PULL	(*((volatile unsigned int *)0x11400008))
#define rGPA0DRV	(*((volatile unsigned int *)0x1140000C))

#define rGPY5CON	(*((volatile unsigned int *)0x110001C0))
#define rGPY5DAT	(*((volatile unsigned int *)0x110001C4))
#define rGPY5PULL	(*((volatile unsigned int *)0x110001C8))
#define rGPY5DRV	(*((volatile unsigned int *)0x110001CC))


// UART Control Registers
#define rULCON0		(*((volatile unsigned int *)0x13800000))	//UART Channel 0 Line Control Register 0x00
#define rUCON0		(*((volatile unsigned int *)0x13800004))	//UART Channel 0 Control Register 0x00
#define rUFCON0		(*((volatile unsigned int *)0x13800008))	//UART Channel 0 FIFO Control Register 0x0
#define rUMCON0		(*((volatile unsigned int *)0x1380000C))	//UART Channel 0 Modem Control Register 0x0
#define rUTRSTAT0	(*((volatile unsigned int *)0x13800010))	//UART Channel 0 Tx/Rx Status Register 0x6
#define rUERSTAT0	(*((volatile unsigned int *)0x13800014))	//UART Channel 0 Rx Error Status Register 0x0
#define rUFSTAT0	(*((volatile unsigned int *)0x13800018))	//UART Channel 0 FIFO Status Register 0x00
#define rUMSTAT0	(*((volatile unsigned int *)0x1380001C))	//UART Channel 0 Modem Status Register 0x0
#define rUTXH0		(*((volatile unsigned char *)0x13800020))	//UART Channel 0 Transmit Buffer Register -
#define rURXH0		(*((volatile unsigned char *)0x13800024))	//UART Channel 0 Receive Buffer Register 0x00
#define rUBRDIV0	(*((volatile unsigned int *)0x13800028))	//UART Channel 0 Baud Rate Divisior Register 0x0000
#define rUDIVSLOT0	(*((volatile unsigned int *)0x1380002C))	//UART Channel 0 Dividing Slot Register 0x0000
#define rUINTP0		(*((volatile unsigned int *)0x13800030))	//UART Channel 0 Interrupt Pending Register 0x0
#define rUINTSP0	(*((volatile unsigned int *)0x13800034))	//UART Channel 0 Interrupt Source Pending Register 0x0
#define rUINTM0		(*((volatile unsigned int *)0x13800038))	//UART Channel 0 Interrupt Mask Register 0x0

#define rULCON1		(*((volatile unsigned int *)0x13810000))	//UART Channel 1 Line Control Register 0x00
#define rUCON1		(*((volatile unsigned int *)0x13810004))	//UART Channel 1 Control Register 0x00
#define rUFCON1		(*((volatile unsigned int *)0x13810008))	//UART Channel 1 FIFO Control Register 0x0
#define rUMCON1		(*((volatile unsigned int *)0x1381000C))	//UART Channel 1 Modem Control Register 0x0
#define rUTRSTAT1	(*((volatile unsigned int *)0x13810010))	//UART Channel 1 Tx/Rx Status Register 0x6
#define rUERSTAT1	(*((volatile unsigned int *)0x13810014))	//UART Channel 1 Rx Error Status Register 0x0
#define rUFSTAT1	(*((volatile unsigned int *)0x13810018))	//UART Channel 1 FIFO Status Register 0x00
#define rUMSTAT1	(*((volatile unsigned int *)0x1381001C))	//UART Channel 1 Modem Status Register 0x0
#define rUTXH1		(*((volatile unsigned char *)0x13810020))	//UART Channel 1 Transmit Buffer Register -
#define rURXH1		(*((volatile unsigned char *)0x13810024))	//UART Channel 1 Receive Buffer Register 0x00
#define rUBRDIV1	(*((volatile unsigned int *)0x13810028))	//UART Channel 1 Baud Rate Divisior Register 0x0000
#define rUDIVSLOT1	(*((volatile unsigned int *)0x1381002C))	//UART Channel 1 Dividing Slot Register 0x0000
#define rUINTP1		(*((volatile unsigned int *)0x13810030))	//UART Channel 1 Interrupt Pending Register 0x0
#define rUINTSP1	(*((volatile unsigned int *)0x13810034))	//UART Channel 1 Interrupt Source Pending Register 0x0
#define rUINTM1		(*((volatile unsigned int *)0x13810038))	//UART Channel 1 Interrupt Mask Register 0x0

#define rULCON2		(*((volatile unsigned int *)0x13820000))	//UART Channel 2 Line Control Register 0x00
#define rUCON2		(*((volatile unsigned int *)0x13820004))	//UART Channel 2 Control Register 0x00
#define rUFCON2		(*((volatile unsigned int *)0x13820008))	//UART Channel 2 FIFO Control Register 0x0
#define rUMCON2		(*((volatile unsigned int *)0x1382000C))	//UART Channel 2 Modem Control Register 0x0
#define rUTRSTAT2	(*((volatile unsigned int *)0x13820010))	//UART Channel 2 Tx/Rx Status Register 0x6
#define rUERSTAT2	(*((volatile unsigned int *)0x13820014))	//UART Channel 2 Rx Error Status Register 0x0
#define rUFSTAT2	(*((volatile unsigned int *)0x13820018))	//UART Channel 2 FIFO Status Register 0x00
#define rUMSTAT2	(*((volatile unsigned int *)0x1382001C))	//UART Channel 2 Modem Status Register 0x0
#define rUTXH2		(*((volatile unsigned char *)0x13820020))	//UART Channel 2 Transmit Buffer Register -
#define rURXH2		(*((volatile unsigned char *)0x13820024))	//UART Channel 2 Receive Buffer Register 0x00
#define rUBRDIV2	(*((volatile unsigned int *)0x13820028))	//UART Channel 2 Baud Rate Divisior Register 0x0000
#define rUDIVSLOT2	(*((volatile unsigned int *)0x1382002C))	//UART Channel 2 Dividing Slot Register 0x0000
#define rUINTP2		(*((volatile unsigned int *)0x13820030))	//UART Channel 2 Interrupt Pending Register 0x0
#define rUINTSP2	(*((volatile unsigned int *)0x13820034))	//UART Channel 2 Interrupt Source Pending Register 0x0
#define rUINTM2		(*((volatile unsigned int *)0x13820038))	//UART Channel 2 Interrupt Mask Register 0x0


/*-----------------------------------------------------------------------------
|  VIC Control Registers
------------------------------------------------------------------------------*/
//	VIC[0]
#define rVIC0IRQSTATUS			(*((volatile unsigned int *)0xF2000000))	//Status Register 0x00000000
#define rVIC0FIQSTATUS			(*((volatile unsigned int *)0xF2000004))	//FIQ Status Register 0x00000000
#define rVIC0RAWINTR			(*((volatile unsigned int *)0xF2000008))	//Raw Interrupt Status Register -
#define rVIC0INTSELECT			(*((volatile unsigned int *)0xF200000C))	//Interrupt Select Register 0x00000000
#define rVIC0INTENABLE			(*((volatile unsigned int *)0xF2000010))	//Interrupt Enable Register 0x00000000
#define rVIC0INTENCLEAR			(*((volatile unsigned int *)0xF2000014))	//Interrupt Enable Clear Register -
#define rVIC0SOFTINT			(*((volatile unsigned int *)0xF2000018))	//Software Interrupt Register 0x00000000
#define rVIC0SOFTINTCLEAR		(*((volatile unsigned int *)0xF200001C))	//Software Interrupt Clear Register -
#define rVIC0PROTECTION			(*((volatile unsigned int *)0xF2000020))	//Protection Enable Register 0x0
#define rVIC0SWPRIORITYMASK		(*((volatile unsigned int *)0xF2000024))	//Software Priority Mask Register 0xFFFF
#define rVIC0PRIORITYDAISY		(*((volatile unsigned int *)0xF2000028))	//Vector Priority Register for Daisy Chain 0xF
// Start of Vector Address Register[0-31]
#define rVIC0VECTADDR0			(*((volatile unsigned int *)0xF2000100))	//Vector Address 0 Register 0x00000000
// Start of Vector Priority Register[0-31]
#define rVIC0VECPRIORITY0		(*((volatile unsigned int *)0xF2000200))	// Vector Priority 0 Register 0xF
#define rVIC0ADDRESS			(*((volatile unsigned int *)0xF2000F00))	// Vector Address Register 0x00000000

//	VIC[1]
#define rVIC1IRQSTATUS			(*((volatile unsigned int *)0xF2100000))	//Status Register 0x00000000
#define rVIC1FIQSTATUS			(*((volatile unsigned int *)0xF2100004))	//FIQ Status Register 0x00000000
#define rVIC1RAWINTR			(*((volatile unsigned int *)0xF2100008))	//Raw Interrupt Status Register -
#define rVIC1INTSELECT			(*((volatile unsigned int *)0xF210000C))	//Interrupt Select Register 0x00000000
#define rVIC1INTENABLE			(*((volatile unsigned int *)0xF2100010))	//Interrupt Enable Register 0x00000000
#define rVIC1INTENCLEAR			(*((volatile unsigned int *)0xF2100014))	//Interrupt Enable Clear Register -
#define rVIC1SOFTINT				(*((volatile unsigned int *)0xF2100018))	//Software Interrupt Register 0x00000000
#define rVIC1SOFTINTCLEAR		(*((volatile unsigned int *)0xF210001C))	//Software Interrupt Clear Register -
#define rVIC1PROTECTION			(*((volatile unsigned int *)0xF2100020))	//Protection Enable Register 0x0
#define rVIC1SWPRIORITYMASK		(*((volatile unsigned int *)0xF2100024))	//Software Priority Mask Register 0xFFFF
#define rVIC1PRIORITYDAISY		(*((volatile unsigned int *)0xF2100028))	//Vector Priority Register for Daisy Chain 0xF
// Start of Vector Address Register[0-31]
#define rVIC1VECTADDR0			(*((volatile unsigned int *)0xF2100100))	//Vector Address 0 Register 0x00000000
// Start of Vector Priority Register[0-31]
#define rVIC1VECPRIORITY0		(*((volatile unsigned int *)0xF2100200))	// Vector Priority 0 Register 0xF
#define rVIC1ADDRESS			(*((volatile unsigned int *)0xF2100F00))	// Vector Address Register 0x00000000

//	VIC[2]
#define rVIC2IRQSTATUS			(*((volatile unsigned int *)0xF2200000))	//Status Register 0x00000000
#define rVIC2FIQSTATUS			(*((volatile unsigned int *)0xF2200004))	//FIQ Status Register 0x00000000
#define rVIC2RAWINTR			(*((volatile unsigned int *)0xF2200008))	//Raw Interrupt Status Register -
#define rVIC2INTSELECT			(*((volatile unsigned int *)0xF220000C))	//Interrupt Select Register 0x00000000
#define rVIC2INTENABLE			(*((volatile unsigned int *)0xF2200010))	//Interrupt Enable Register 0x00000000
#define rVIC2INTENCLEAR			(*((volatile unsigned int *)0xF2200014))	//Interrupt Enable Clear Register -
#define rVIC2SOFTINT			(*((volatile unsigned int *)0xF2200018))	//Software Interrupt Register 0x00000000
#define rVIC2SOFTINTCLEAR		(*((volatile unsigned int *)0xF220001C))	//Software Interrupt Clear Register -
#define rVIC2PROTECTION			(*((volatile unsigned int *)0xF2200020))	//Protection Enable Register 0x0
#define rVIC2SWPRIORITYMASK		(*((volatile unsigned int *)0xF2200024))	//Software Priority Mask Register 0xFFFF
#define rVIC2PRIORITYDAISY		(*((volatile unsigned int *)0xF2200028))	//Vector Priority Register for Daisy Chain 0xF
// Start of Vector Address Register[0-31]
#define rVIC2VECTADDR0			(*((volatile unsigned int *)0xF2200100))	//Vector Address 0 Register 0x00000000
// Start of Vector Priority Register[0-31]
#define rVIC2VECPRIORITY0		(*((volatile unsigned int *)0xF2200200))	// Vector Priority 0 Register 0xF
#define rVIC2ADDRESS			(*((volatile unsigned int *)0xF2200F00))	// Vector Address Register 0x00000000
//-----------------------------------------------------------------------------

/*-----------------------------------------------------------------------------
|  PWM Timer Control Registers
------------------------------------------------------------------------------*/
#define rTCFG0			(*((volatile unsigned int *)0x139D0000))
#define rTCFG1			(*((volatile unsigned int *)0x139D0004))
#define rTCON			(*((volatile unsigned int *)0x139D0008))
#define rTCNTB0			(*((volatile unsigned int *)0x139D000C))
#define rTCMPB0			(*((volatile unsigned int *)0x139D0010))
#define rTCNTO0			(*((volatile unsigned int *)0x139D0014))
#define rTCNTB1			(*((volatile unsigned int *)0x139D0018))
#define rTCMPB1			(*((volatile unsigned int *)0x139D001C))
#define rTCNTO1			(*((volatile unsigned int *)0x139D0020))
#define rTCNTB2			(*((volatile unsigned int *)0x139D0024))
#define rTCMPB2			(*((volatile unsigned int *)0x139D0028))
#define rTCNTO2			(*((volatile unsigned int *)0x139D002C))
#define rTCNTB3			(*((volatile unsigned int *)0x139D0030))
#define rTCNTO3			(*((volatile unsigned int *)0x139D0038))
#define rTCNTB4			(*((volatile unsigned int *)0x139D003C))
#define rTCNTO4			(*((volatile unsigned int *)0x139D0040))
#define rTINT_CSTAT		(*((volatile unsigned int *)0x139D0044)) //Timer Interrupt Control and Status Register 0x0000_0000
//-----------------------------------------------------------------------------

#endif
