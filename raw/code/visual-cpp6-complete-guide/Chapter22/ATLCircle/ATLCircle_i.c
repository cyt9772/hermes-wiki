
#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the IIDs and CLSIDs */

/* link this file in with the server and any clients */


 /* File created by MIDL compiler version 6.00.0347 */
/* at Fri Nov 21 23:46:42 2003
 */
/* Compiler settings for D:\완벽가이드\Chapter22\ATLCircle\ATLCircle.idl:
    Oicf, W1, Zp8, env=Win32 (32b run)
    protocol : dce , ms_ext, c_ext
    error checks: allocation ref bounds_check enum stub_data 
    VC __declspec() decoration level: 
         __declspec(uuid()), __declspec(selectany), __declspec(novtable)
         DECLSPEC_UUID(), MIDL_INTERFACE()
*/
//@@MIDL_FILE_HEADING(  )

#if !defined(_M_IA64) && !defined(_M_AMD64)

#ifdef __cplusplus
extern "C"{
#endif 


#include <rpc.h>
#include <rpcndr.h>

#ifdef _MIDL_USE_GUIDDEF_

#ifndef INITGUID
#define INITGUID
#include <guiddef.h>
#undef INITGUID
#else
#include <guiddef.h>
#endif

#define MIDL_DEFINE_GUID(type,name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8) \
        DEFINE_GUID(name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8)

#else // !_MIDL_USE_GUIDDEF_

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

#define MIDL_DEFINE_GUID(type,name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8) \
        const type name = {l,w1,w2,{b1,b2,b3,b4,b5,b6,b7,b8}}

#endif !_MIDL_USE_GUIDDEF_

MIDL_DEFINE_GUID(IID, IID_ICircleCtrl,0xC5CECADB,0xB27C,0x447E,0xA0,0x42,0xC7,0x36,0x8C,0x69,0x4A,0xE0);


MIDL_DEFINE_GUID(IID, LIBID_ATLCIRCLELib,0x7A0471FB,0xD556,0x4882,0x9A,0x1E,0xBD,0xB4,0x32,0xCB,0x6A,0x3C);


MIDL_DEFINE_GUID(IID, DIID__ICircleCtrlEvents,0xC8ED01D9,0x111D,0x4FD5,0xBE,0xAF,0x13,0x31,0x0B,0x31,0xF1,0x65);


MIDL_DEFINE_GUID(CLSID, CLSID_CircleCtrl,0x39A78918,0x14AE,0x4862,0xB1,0x0D,0x5C,0x8F,0xE6,0x7A,0x79,0xC1);


MIDL_DEFINE_GUID(CLSID, CLSID_CircleProp,0x658B83C2,0xD056,0x46B4,0x95,0x27,0xB3,0x7A,0x6F,0xCB,0x29,0xCA);

#undef MIDL_DEFINE_GUID

#ifdef __cplusplus
}
#endif



#endif /* !defined(_M_IA64) && !defined(_M_AMD64)*/


#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the IIDs and CLSIDs */

/* link this file in with the server and any clients */


 /* File created by MIDL compiler version 6.00.0347 */
/* at Fri Nov 21 23:46:42 2003
 */
/* Compiler settings for D:\완벽가이드\Chapter22\ATLCircle\ATLCircle.idl:
    Oicf, W1, Zp8, env=Win64 (32b run,appending)
    protocol : dce , ms_ext, c_ext, robust
    error checks: allocation ref bounds_check enum stub_data 
    VC __declspec() decoration level: 
         __declspec(uuid()), __declspec(selectany), __declspec(novtable)
         DECLSPEC_UUID(), MIDL_INTERFACE()
*/
//@@MIDL_FILE_HEADING(  )

#if defined(_M_IA64) || defined(_M_AMD64)

#ifdef __cplusplus
extern "C"{
#endif 


#include <rpc.h>
#include <rpcndr.h>

#ifdef _MIDL_USE_GUIDDEF_

#ifndef INITGUID
#define INITGUID
#include <guiddef.h>
#undef INITGUID
#else
#include <guiddef.h>
#endif

#define MIDL_DEFINE_GUID(type,name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8) \
        DEFINE_GUID(name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8)

#else // !_MIDL_USE_GUIDDEF_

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

#define MIDL_DEFINE_GUID(type,name,l,w1,w2,b1,b2,b3,b4,b5,b6,b7,b8) \
        const type name = {l,w1,w2,{b1,b2,b3,b4,b5,b6,b7,b8}}

#endif !_MIDL_USE_GUIDDEF_

MIDL_DEFINE_GUID(IID, IID_ICircleCtrl,0xC5CECADB,0xB27C,0x447E,0xA0,0x42,0xC7,0x36,0x8C,0x69,0x4A,0xE0);


MIDL_DEFINE_GUID(IID, LIBID_ATLCIRCLELib,0x7A0471FB,0xD556,0x4882,0x9A,0x1E,0xBD,0xB4,0x32,0xCB,0x6A,0x3C);


MIDL_DEFINE_GUID(IID, DIID__ICircleCtrlEvents,0xC8ED01D9,0x111D,0x4FD5,0xBE,0xAF,0x13,0x31,0x0B,0x31,0xF1,0x65);


MIDL_DEFINE_GUID(CLSID, CLSID_CircleCtrl,0x39A78918,0x14AE,0x4862,0xB1,0x0D,0x5C,0x8F,0xE6,0x7A,0x79,0xC1);


MIDL_DEFINE_GUID(CLSID, CLSID_CircleProp,0x658B83C2,0xD056,0x46B4,0x95,0x27,0xB3,0x7A,0x6F,0xCB,0x29,0xCA);

#undef MIDL_DEFINE_GUID

#ifdef __cplusplus
}
#endif



#endif /* defined(_M_IA64) || defined(_M_AMD64)*/

