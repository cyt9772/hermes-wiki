/* this file contains the actual definitions of */
/* the IIDs and CLSIDs */

/* link this file in with the server and any clients */


/* File created by MIDL compiler version 5.01.0158 */
/* at Wed Nov 04 02:19:33 1998
 */
/* Compiler settings for D:\Mfc¿¹Á¦\AutoServer\AutoServer.idl:
    Oicf (OptLev=i2), W1, Zp8, env=Win32, ms_ext, c_ext
    error checks: allocation ref bounds_check enum stub_data 
*/
//@@MIDL_FILE_HEADING(  )
#ifdef __cplusplus
extern "C"{
#endif 


#ifndef __IID_DEFINED__
#define __IID_DEFINED__

typedef struct _IID
{
    unsigned long x;
    unsigned short s1;
    unsigned short s2;
    unsigned char  c[8];
} IID;

#endif // __IID_DEFINED__

#ifndef CLSID_DEFINED
#define CLSID_DEFINED
typedef IID CLSID;
#endif // CLSID_DEFINED

const IID IID_IAtlServer = {0x82569C91,0x735E,0x11D2,{0x93,0xC8,0x8F,0x14,0xB0,0x0D,0xFE,0x3A}};


const IID LIBID_AUTOSERVERLib = {0x82569C82,0x735E,0x11D2,{0x93,0xC8,0x8F,0x14,0xB0,0x0D,0xFE,0x3A}};


const CLSID CLSID_AtlServer = {0x82569C92,0x735E,0x11D2,{0x93,0xC8,0x8F,0x14,0xB0,0x0D,0xFE,0x3A}};


#ifdef __cplusplus
}
#endif

