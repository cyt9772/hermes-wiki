
#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the definitions for the interfaces */


 /* File created by MIDL compiler version 6.00.0347 */
/* at Sat Nov 22 21:57:29 2003
 */
/* Compiler settings for D:\완벽가이드\Chapter22\ATLNumEdit\ATLNumEdit.idl:
    Oicf, W1, Zp8, env=Win32 (32b run)
    protocol : dce , ms_ext, c_ext
    error checks: allocation ref bounds_check enum stub_data 
    VC __declspec() decoration level: 
         __declspec(uuid()), __declspec(selectany), __declspec(novtable)
         DECLSPEC_UUID(), MIDL_INTERFACE()
*/
//@@MIDL_FILE_HEADING(  )


/* verify that the <rpcndr.h> version is high enough to compile this file*/
#ifndef __REQUIRED_RPCNDR_H_VERSION__
#define __REQUIRED_RPCNDR_H_VERSION__ 440
#endif

#include "rpc.h"
#include "rpcndr.h"

#ifndef __RPCNDR_H_VERSION__
#error this stub requires an updated version of <rpcndr.h>
#endif // __RPCNDR_H_VERSION__

#ifndef COM_NO_WINDOWS_H
#include "windows.h"
#include "ole2.h"
#endif /*COM_NO_WINDOWS_H*/

#ifndef __ATLNumEdit_h__
#define __ATLNumEdit_h__

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
#pragma once
#endif

/* Forward Declarations */ 

#ifndef __IAtlEditCtrl_FWD_DEFINED__
#define __IAtlEditCtrl_FWD_DEFINED__
typedef interface IAtlEditCtrl IAtlEditCtrl;
#endif 	/* __IAtlEditCtrl_FWD_DEFINED__ */


#ifndef __AtlEditCtrl_FWD_DEFINED__
#define __AtlEditCtrl_FWD_DEFINED__

#ifdef __cplusplus
typedef class AtlEditCtrl AtlEditCtrl;
#else
typedef struct AtlEditCtrl AtlEditCtrl;
#endif /* __cplusplus */

#endif 	/* __AtlEditCtrl_FWD_DEFINED__ */


/* header files for imported files */
#include "oaidl.h"
#include "ocidl.h"

#ifdef __cplusplus
extern "C"{
#endif 

void * __RPC_USER MIDL_user_allocate(size_t);
void __RPC_USER MIDL_user_free( void * ); 

#ifndef __IAtlEditCtrl_INTERFACE_DEFINED__
#define __IAtlEditCtrl_INTERFACE_DEFINED__

/* interface IAtlEditCtrl */
/* [unique][helpstring][dual][uuid][object] */ 


EXTERN_C const IID IID_IAtlEditCtrl;

#if defined(__cplusplus) && !defined(CINTERFACE)
    
    MIDL_INTERFACE("8FC8C516-854B-4AEA-8C2A-03AAA985B1CC")
    IAtlEditCtrl : public IDispatch
    {
    public:
    };
    
#else 	/* C style interface */

    typedef struct IAtlEditCtrlVtbl
    {
        BEGIN_INTERFACE
        
        HRESULT ( STDMETHODCALLTYPE *QueryInterface )( 
            IAtlEditCtrl * This,
            /* [in] */ REFIID riid,
            /* [iid_is][out] */ void **ppvObject);
        
        ULONG ( STDMETHODCALLTYPE *AddRef )( 
            IAtlEditCtrl * This);
        
        ULONG ( STDMETHODCALLTYPE *Release )( 
            IAtlEditCtrl * This);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfoCount )( 
            IAtlEditCtrl * This,
            /* [out] */ UINT *pctinfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfo )( 
            IAtlEditCtrl * This,
            /* [in] */ UINT iTInfo,
            /* [in] */ LCID lcid,
            /* [out] */ ITypeInfo **ppTInfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetIDsOfNames )( 
            IAtlEditCtrl * This,
            /* [in] */ REFIID riid,
            /* [size_is][in] */ LPOLESTR *rgszNames,
            /* [in] */ UINT cNames,
            /* [in] */ LCID lcid,
            /* [size_is][out] */ DISPID *rgDispId);
        
        /* [local] */ HRESULT ( STDMETHODCALLTYPE *Invoke )( 
            IAtlEditCtrl * This,
            /* [in] */ DISPID dispIdMember,
            /* [in] */ REFIID riid,
            /* [in] */ LCID lcid,
            /* [in] */ WORD wFlags,
            /* [out][in] */ DISPPARAMS *pDispParams,
            /* [out] */ VARIANT *pVarResult,
            /* [out] */ EXCEPINFO *pExcepInfo,
            /* [out] */ UINT *puArgErr);
        
        END_INTERFACE
    } IAtlEditCtrlVtbl;

    interface IAtlEditCtrl
    {
        CONST_VTBL struct IAtlEditCtrlVtbl *lpVtbl;
    };

    

#ifdef COBJMACROS


#define IAtlEditCtrl_QueryInterface(This,riid,ppvObject)	\
    (This)->lpVtbl -> QueryInterface(This,riid,ppvObject)

#define IAtlEditCtrl_AddRef(This)	\
    (This)->lpVtbl -> AddRef(This)

#define IAtlEditCtrl_Release(This)	\
    (This)->lpVtbl -> Release(This)


#define IAtlEditCtrl_GetTypeInfoCount(This,pctinfo)	\
    (This)->lpVtbl -> GetTypeInfoCount(This,pctinfo)

#define IAtlEditCtrl_GetTypeInfo(This,iTInfo,lcid,ppTInfo)	\
    (This)->lpVtbl -> GetTypeInfo(This,iTInfo,lcid,ppTInfo)

#define IAtlEditCtrl_GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)	\
    (This)->lpVtbl -> GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)

#define IAtlEditCtrl_Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)	\
    (This)->lpVtbl -> Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)


#endif /* COBJMACROS */


#endif 	/* C style interface */




#endif 	/* __IAtlEditCtrl_INTERFACE_DEFINED__ */



#ifndef __ATLNUMEDITLib_LIBRARY_DEFINED__
#define __ATLNUMEDITLib_LIBRARY_DEFINED__

/* library ATLNUMEDITLib */
/* [helpstring][version][uuid] */ 


EXTERN_C const IID LIBID_ATLNUMEDITLib;

EXTERN_C const CLSID CLSID_AtlEditCtrl;

#ifdef __cplusplus

class DECLSPEC_UUID("3503A90A-F937-46AC-B409-F20B5B6DA708")
AtlEditCtrl;
#endif
#endif /* __ATLNUMEDITLib_LIBRARY_DEFINED__ */

/* Additional Prototypes for ALL interfaces */

/* end of Additional Prototypes */

#ifdef __cplusplus
}
#endif

#endif


