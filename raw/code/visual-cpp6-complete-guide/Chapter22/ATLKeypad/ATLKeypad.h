
#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the definitions for the interfaces */


 /* File created by MIDL compiler version 6.00.0347 */
/* at Wed Dec 03 21:43:02 2003
 */
/* Compiler settings for F:\Document\완벽가이드-1201\코드\Chapter22\ATLKeypad\ATLKeypad.idl:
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

#ifndef __ATLKeypad_h__
#define __ATLKeypad_h__

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
#pragma once
#endif

/* Forward Declarations */ 

#ifndef __IKeypadCtrl_FWD_DEFINED__
#define __IKeypadCtrl_FWD_DEFINED__
typedef interface IKeypadCtrl IKeypadCtrl;
#endif 	/* __IKeypadCtrl_FWD_DEFINED__ */


#ifndef __KeypadCtrl_FWD_DEFINED__
#define __KeypadCtrl_FWD_DEFINED__

#ifdef __cplusplus
typedef class KeypadCtrl KeypadCtrl;
#else
typedef struct KeypadCtrl KeypadCtrl;
#endif /* __cplusplus */

#endif 	/* __KeypadCtrl_FWD_DEFINED__ */


/* header files for imported files */
#include "oaidl.h"
#include "ocidl.h"

#ifdef __cplusplus
extern "C"{
#endif 

void * __RPC_USER MIDL_user_allocate(size_t);
void __RPC_USER MIDL_user_free( void * ); 

#ifndef __IKeypadCtrl_INTERFACE_DEFINED__
#define __IKeypadCtrl_INTERFACE_DEFINED__

/* interface IKeypadCtrl */
/* [unique][helpstring][dual][uuid][object] */ 


EXTERN_C const IID IID_IKeypadCtrl;

#if defined(__cplusplus) && !defined(CINTERFACE)
    
    MIDL_INTERFACE("9B65DECD-A31E-4C62-8005-D0CF30530F43")
    IKeypadCtrl : public IDispatch
    {
    public:
    };
    
#else 	/* C style interface */

    typedef struct IKeypadCtrlVtbl
    {
        BEGIN_INTERFACE
        
        HRESULT ( STDMETHODCALLTYPE *QueryInterface )( 
            IKeypadCtrl * This,
            /* [in] */ REFIID riid,
            /* [iid_is][out] */ void **ppvObject);
        
        ULONG ( STDMETHODCALLTYPE *AddRef )( 
            IKeypadCtrl * This);
        
        ULONG ( STDMETHODCALLTYPE *Release )( 
            IKeypadCtrl * This);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfoCount )( 
            IKeypadCtrl * This,
            /* [out] */ UINT *pctinfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfo )( 
            IKeypadCtrl * This,
            /* [in] */ UINT iTInfo,
            /* [in] */ LCID lcid,
            /* [out] */ ITypeInfo **ppTInfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetIDsOfNames )( 
            IKeypadCtrl * This,
            /* [in] */ REFIID riid,
            /* [size_is][in] */ LPOLESTR *rgszNames,
            /* [in] */ UINT cNames,
            /* [in] */ LCID lcid,
            /* [size_is][out] */ DISPID *rgDispId);
        
        /* [local] */ HRESULT ( STDMETHODCALLTYPE *Invoke )( 
            IKeypadCtrl * This,
            /* [in] */ DISPID dispIdMember,
            /* [in] */ REFIID riid,
            /* [in] */ LCID lcid,
            /* [in] */ WORD wFlags,
            /* [out][in] */ DISPPARAMS *pDispParams,
            /* [out] */ VARIANT *pVarResult,
            /* [out] */ EXCEPINFO *pExcepInfo,
            /* [out] */ UINT *puArgErr);
        
        END_INTERFACE
    } IKeypadCtrlVtbl;

    interface IKeypadCtrl
    {
        CONST_VTBL struct IKeypadCtrlVtbl *lpVtbl;
    };

    

#ifdef COBJMACROS


#define IKeypadCtrl_QueryInterface(This,riid,ppvObject)	\
    (This)->lpVtbl -> QueryInterface(This,riid,ppvObject)

#define IKeypadCtrl_AddRef(This)	\
    (This)->lpVtbl -> AddRef(This)

#define IKeypadCtrl_Release(This)	\
    (This)->lpVtbl -> Release(This)


#define IKeypadCtrl_GetTypeInfoCount(This,pctinfo)	\
    (This)->lpVtbl -> GetTypeInfoCount(This,pctinfo)

#define IKeypadCtrl_GetTypeInfo(This,iTInfo,lcid,ppTInfo)	\
    (This)->lpVtbl -> GetTypeInfo(This,iTInfo,lcid,ppTInfo)

#define IKeypadCtrl_GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)	\
    (This)->lpVtbl -> GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)

#define IKeypadCtrl_Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)	\
    (This)->lpVtbl -> Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)


#endif /* COBJMACROS */


#endif 	/* C style interface */




#endif 	/* __IKeypadCtrl_INTERFACE_DEFINED__ */



#ifndef __ATLKEYPADLib_LIBRARY_DEFINED__
#define __ATLKEYPADLib_LIBRARY_DEFINED__

/* library ATLKEYPADLib */
/* [helpstring][version][uuid] */ 


EXTERN_C const IID LIBID_ATLKEYPADLib;

EXTERN_C const CLSID CLSID_KeypadCtrl;

#ifdef __cplusplus

class DECLSPEC_UUID("58675318-475D-46DF-962C-03766B37DD7A")
KeypadCtrl;
#endif
#endif /* __ATLKEYPADLib_LIBRARY_DEFINED__ */

/* Additional Prototypes for ALL interfaces */

/* end of Additional Prototypes */

#ifdef __cplusplus
}
#endif

#endif


