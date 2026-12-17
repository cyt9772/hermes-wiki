
#pragma warning( disable: 4049 )  /* more than 64k source lines */

/* this ALWAYS GENERATED file contains the definitions for the interfaces */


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

#ifndef __ATLCircle_h__
#define __ATLCircle_h__

#if defined(_MSC_VER) && (_MSC_VER >= 1020)
#pragma once
#endif

/* Forward Declarations */ 

#ifndef __ICircleCtrl_FWD_DEFINED__
#define __ICircleCtrl_FWD_DEFINED__
typedef interface ICircleCtrl ICircleCtrl;
#endif 	/* __ICircleCtrl_FWD_DEFINED__ */


#ifndef ___ICircleCtrlEvents_FWD_DEFINED__
#define ___ICircleCtrlEvents_FWD_DEFINED__
typedef interface _ICircleCtrlEvents _ICircleCtrlEvents;
#endif 	/* ___ICircleCtrlEvents_FWD_DEFINED__ */


#ifndef __CircleCtrl_FWD_DEFINED__
#define __CircleCtrl_FWD_DEFINED__

#ifdef __cplusplus
typedef class CircleCtrl CircleCtrl;
#else
typedef struct CircleCtrl CircleCtrl;
#endif /* __cplusplus */

#endif 	/* __CircleCtrl_FWD_DEFINED__ */


#ifndef __CircleProp_FWD_DEFINED__
#define __CircleProp_FWD_DEFINED__

#ifdef __cplusplus
typedef class CircleProp CircleProp;
#else
typedef struct CircleProp CircleProp;
#endif /* __cplusplus */

#endif 	/* __CircleProp_FWD_DEFINED__ */


/* header files for imported files */
#include "oaidl.h"
#include "ocidl.h"

#ifdef __cplusplus
extern "C"{
#endif 

void * __RPC_USER MIDL_user_allocate(size_t);
void __RPC_USER MIDL_user_free( void * ); 

#ifndef __ICircleCtrl_INTERFACE_DEFINED__
#define __ICircleCtrl_INTERFACE_DEFINED__

/* interface ICircleCtrl */
/* [unique][helpstring][dual][uuid][object] */ 


EXTERN_C const IID IID_ICircleCtrl;

#if defined(__cplusplus) && !defined(CINTERFACE)
    
    MIDL_INTERFACE("C5CECADB-B27C-447E-A042-C7368C694AE0")
    ICircleCtrl : public IDispatch
    {
    public:
        virtual /* [id][propput] */ HRESULT STDMETHODCALLTYPE put_BackColor( 
            /* [in] */ OLE_COLOR clr) = 0;
        
        virtual /* [id][propget] */ HRESULT STDMETHODCALLTYPE get_BackColor( 
            /* [retval][out] */ OLE_COLOR *pclr) = 0;
        
        virtual /* [id][propputref] */ HRESULT STDMETHODCALLTYPE putref_Font( 
            /* [in] */ IFontDisp *pFont) = 0;
        
        virtual /* [id][propput] */ HRESULT STDMETHODCALLTYPE put_Font( 
            /* [in] */ IFontDisp *pFont) = 0;
        
        virtual /* [id][propget] */ HRESULT STDMETHODCALLTYPE get_Font( 
            /* [retval][out] */ IFontDisp **ppFont) = 0;
        
        virtual /* [id][propput] */ HRESULT STDMETHODCALLTYPE put_ForeColor( 
            /* [in] */ OLE_COLOR clr) = 0;
        
        virtual /* [id][propget] */ HRESULT STDMETHODCALLTYPE get_ForeColor( 
            /* [retval][out] */ OLE_COLOR *pclr) = 0;
        
        virtual /* [id][propput] */ HRESULT STDMETHODCALLTYPE put_Caption( 
            /* [in] */ BSTR strCaption) = 0;
        
        virtual /* [id][propget] */ HRESULT STDMETHODCALLTYPE get_Caption( 
            /* [retval][out] */ BSTR *pstrCaption) = 0;
        
        virtual /* [helpstring][id][propget] */ HRESULT STDMETHODCALLTYPE get_FlashColor( 
            /* [retval][out] */ OLE_COLOR *pVal) = 0;
        
        virtual /* [helpstring][id][propput] */ HRESULT STDMETHODCALLTYPE put_FlashColor( 
            /* [in] */ OLE_COLOR newVal) = 0;
        
        virtual /* [helpstring][id] */ HRESULT STDMETHODCALLTYPE Flash( void) = 0;
        
    };
    
#else 	/* C style interface */

    typedef struct ICircleCtrlVtbl
    {
        BEGIN_INTERFACE
        
        HRESULT ( STDMETHODCALLTYPE *QueryInterface )( 
            ICircleCtrl * This,
            /* [in] */ REFIID riid,
            /* [iid_is][out] */ void **ppvObject);
        
        ULONG ( STDMETHODCALLTYPE *AddRef )( 
            ICircleCtrl * This);
        
        ULONG ( STDMETHODCALLTYPE *Release )( 
            ICircleCtrl * This);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfoCount )( 
            ICircleCtrl * This,
            /* [out] */ UINT *pctinfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfo )( 
            ICircleCtrl * This,
            /* [in] */ UINT iTInfo,
            /* [in] */ LCID lcid,
            /* [out] */ ITypeInfo **ppTInfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetIDsOfNames )( 
            ICircleCtrl * This,
            /* [in] */ REFIID riid,
            /* [size_is][in] */ LPOLESTR *rgszNames,
            /* [in] */ UINT cNames,
            /* [in] */ LCID lcid,
            /* [size_is][out] */ DISPID *rgDispId);
        
        /* [local] */ HRESULT ( STDMETHODCALLTYPE *Invoke )( 
            ICircleCtrl * This,
            /* [in] */ DISPID dispIdMember,
            /* [in] */ REFIID riid,
            /* [in] */ LCID lcid,
            /* [in] */ WORD wFlags,
            /* [out][in] */ DISPPARAMS *pDispParams,
            /* [out] */ VARIANT *pVarResult,
            /* [out] */ EXCEPINFO *pExcepInfo,
            /* [out] */ UINT *puArgErr);
        
        /* [id][propput] */ HRESULT ( STDMETHODCALLTYPE *put_BackColor )( 
            ICircleCtrl * This,
            /* [in] */ OLE_COLOR clr);
        
        /* [id][propget] */ HRESULT ( STDMETHODCALLTYPE *get_BackColor )( 
            ICircleCtrl * This,
            /* [retval][out] */ OLE_COLOR *pclr);
        
        /* [id][propputref] */ HRESULT ( STDMETHODCALLTYPE *putref_Font )( 
            ICircleCtrl * This,
            /* [in] */ IFontDisp *pFont);
        
        /* [id][propput] */ HRESULT ( STDMETHODCALLTYPE *put_Font )( 
            ICircleCtrl * This,
            /* [in] */ IFontDisp *pFont);
        
        /* [id][propget] */ HRESULT ( STDMETHODCALLTYPE *get_Font )( 
            ICircleCtrl * This,
            /* [retval][out] */ IFontDisp **ppFont);
        
        /* [id][propput] */ HRESULT ( STDMETHODCALLTYPE *put_ForeColor )( 
            ICircleCtrl * This,
            /* [in] */ OLE_COLOR clr);
        
        /* [id][propget] */ HRESULT ( STDMETHODCALLTYPE *get_ForeColor )( 
            ICircleCtrl * This,
            /* [retval][out] */ OLE_COLOR *pclr);
        
        /* [id][propput] */ HRESULT ( STDMETHODCALLTYPE *put_Caption )( 
            ICircleCtrl * This,
            /* [in] */ BSTR strCaption);
        
        /* [id][propget] */ HRESULT ( STDMETHODCALLTYPE *get_Caption )( 
            ICircleCtrl * This,
            /* [retval][out] */ BSTR *pstrCaption);
        
        /* [helpstring][id][propget] */ HRESULT ( STDMETHODCALLTYPE *get_FlashColor )( 
            ICircleCtrl * This,
            /* [retval][out] */ OLE_COLOR *pVal);
        
        /* [helpstring][id][propput] */ HRESULT ( STDMETHODCALLTYPE *put_FlashColor )( 
            ICircleCtrl * This,
            /* [in] */ OLE_COLOR newVal);
        
        /* [helpstring][id] */ HRESULT ( STDMETHODCALLTYPE *Flash )( 
            ICircleCtrl * This);
        
        END_INTERFACE
    } ICircleCtrlVtbl;

    interface ICircleCtrl
    {
        CONST_VTBL struct ICircleCtrlVtbl *lpVtbl;
    };

    

#ifdef COBJMACROS


#define ICircleCtrl_QueryInterface(This,riid,ppvObject)	\
    (This)->lpVtbl -> QueryInterface(This,riid,ppvObject)

#define ICircleCtrl_AddRef(This)	\
    (This)->lpVtbl -> AddRef(This)

#define ICircleCtrl_Release(This)	\
    (This)->lpVtbl -> Release(This)


#define ICircleCtrl_GetTypeInfoCount(This,pctinfo)	\
    (This)->lpVtbl -> GetTypeInfoCount(This,pctinfo)

#define ICircleCtrl_GetTypeInfo(This,iTInfo,lcid,ppTInfo)	\
    (This)->lpVtbl -> GetTypeInfo(This,iTInfo,lcid,ppTInfo)

#define ICircleCtrl_GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)	\
    (This)->lpVtbl -> GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)

#define ICircleCtrl_Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)	\
    (This)->lpVtbl -> Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)


#define ICircleCtrl_put_BackColor(This,clr)	\
    (This)->lpVtbl -> put_BackColor(This,clr)

#define ICircleCtrl_get_BackColor(This,pclr)	\
    (This)->lpVtbl -> get_BackColor(This,pclr)

#define ICircleCtrl_putref_Font(This,pFont)	\
    (This)->lpVtbl -> putref_Font(This,pFont)

#define ICircleCtrl_put_Font(This,pFont)	\
    (This)->lpVtbl -> put_Font(This,pFont)

#define ICircleCtrl_get_Font(This,ppFont)	\
    (This)->lpVtbl -> get_Font(This,ppFont)

#define ICircleCtrl_put_ForeColor(This,clr)	\
    (This)->lpVtbl -> put_ForeColor(This,clr)

#define ICircleCtrl_get_ForeColor(This,pclr)	\
    (This)->lpVtbl -> get_ForeColor(This,pclr)

#define ICircleCtrl_put_Caption(This,strCaption)	\
    (This)->lpVtbl -> put_Caption(This,strCaption)

#define ICircleCtrl_get_Caption(This,pstrCaption)	\
    (This)->lpVtbl -> get_Caption(This,pstrCaption)

#define ICircleCtrl_get_FlashColor(This,pVal)	\
    (This)->lpVtbl -> get_FlashColor(This,pVal)

#define ICircleCtrl_put_FlashColor(This,newVal)	\
    (This)->lpVtbl -> put_FlashColor(This,newVal)

#define ICircleCtrl_Flash(This)	\
    (This)->lpVtbl -> Flash(This)

#endif /* COBJMACROS */


#endif 	/* C style interface */



/* [id][propput] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_put_BackColor_Proxy( 
    ICircleCtrl * This,
    /* [in] */ OLE_COLOR clr);


void __RPC_STUB ICircleCtrl_put_BackColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propget] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_get_BackColor_Proxy( 
    ICircleCtrl * This,
    /* [retval][out] */ OLE_COLOR *pclr);


void __RPC_STUB ICircleCtrl_get_BackColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propputref] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_putref_Font_Proxy( 
    ICircleCtrl * This,
    /* [in] */ IFontDisp *pFont);


void __RPC_STUB ICircleCtrl_putref_Font_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propput] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_put_Font_Proxy( 
    ICircleCtrl * This,
    /* [in] */ IFontDisp *pFont);


void __RPC_STUB ICircleCtrl_put_Font_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propget] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_get_Font_Proxy( 
    ICircleCtrl * This,
    /* [retval][out] */ IFontDisp **ppFont);


void __RPC_STUB ICircleCtrl_get_Font_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propput] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_put_ForeColor_Proxy( 
    ICircleCtrl * This,
    /* [in] */ OLE_COLOR clr);


void __RPC_STUB ICircleCtrl_put_ForeColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propget] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_get_ForeColor_Proxy( 
    ICircleCtrl * This,
    /* [retval][out] */ OLE_COLOR *pclr);


void __RPC_STUB ICircleCtrl_get_ForeColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propput] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_put_Caption_Proxy( 
    ICircleCtrl * This,
    /* [in] */ BSTR strCaption);


void __RPC_STUB ICircleCtrl_put_Caption_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [id][propget] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_get_Caption_Proxy( 
    ICircleCtrl * This,
    /* [retval][out] */ BSTR *pstrCaption);


void __RPC_STUB ICircleCtrl_get_Caption_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [helpstring][id][propget] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_get_FlashColor_Proxy( 
    ICircleCtrl * This,
    /* [retval][out] */ OLE_COLOR *pVal);


void __RPC_STUB ICircleCtrl_get_FlashColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [helpstring][id][propput] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_put_FlashColor_Proxy( 
    ICircleCtrl * This,
    /* [in] */ OLE_COLOR newVal);


void __RPC_STUB ICircleCtrl_put_FlashColor_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);


/* [helpstring][id] */ HRESULT STDMETHODCALLTYPE ICircleCtrl_Flash_Proxy( 
    ICircleCtrl * This);


void __RPC_STUB ICircleCtrl_Flash_Stub(
    IRpcStubBuffer *This,
    IRpcChannelBuffer *_pRpcChannelBuffer,
    PRPC_MESSAGE _pRpcMessage,
    DWORD *_pdwStubPhase);



#endif 	/* __ICircleCtrl_INTERFACE_DEFINED__ */



#ifndef __ATLCIRCLELib_LIBRARY_DEFINED__
#define __ATLCIRCLELib_LIBRARY_DEFINED__

/* library ATLCIRCLELib */
/* [helpstring][version][uuid] */ 


EXTERN_C const IID LIBID_ATLCIRCLELib;

#ifndef ___ICircleCtrlEvents_DISPINTERFACE_DEFINED__
#define ___ICircleCtrlEvents_DISPINTERFACE_DEFINED__

/* dispinterface _ICircleCtrlEvents */
/* [helpstring][uuid] */ 


EXTERN_C const IID DIID__ICircleCtrlEvents;

#if defined(__cplusplus) && !defined(CINTERFACE)

    MIDL_INTERFACE("C8ED01D9-111D-4FD5-BEAF-13310B31F165")
    _ICircleCtrlEvents : public IDispatch
    {
    };
    
#else 	/* C style interface */

    typedef struct _ICircleCtrlEventsVtbl
    {
        BEGIN_INTERFACE
        
        HRESULT ( STDMETHODCALLTYPE *QueryInterface )( 
            _ICircleCtrlEvents * This,
            /* [in] */ REFIID riid,
            /* [iid_is][out] */ void **ppvObject);
        
        ULONG ( STDMETHODCALLTYPE *AddRef )( 
            _ICircleCtrlEvents * This);
        
        ULONG ( STDMETHODCALLTYPE *Release )( 
            _ICircleCtrlEvents * This);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfoCount )( 
            _ICircleCtrlEvents * This,
            /* [out] */ UINT *pctinfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetTypeInfo )( 
            _ICircleCtrlEvents * This,
            /* [in] */ UINT iTInfo,
            /* [in] */ LCID lcid,
            /* [out] */ ITypeInfo **ppTInfo);
        
        HRESULT ( STDMETHODCALLTYPE *GetIDsOfNames )( 
            _ICircleCtrlEvents * This,
            /* [in] */ REFIID riid,
            /* [size_is][in] */ LPOLESTR *rgszNames,
            /* [in] */ UINT cNames,
            /* [in] */ LCID lcid,
            /* [size_is][out] */ DISPID *rgDispId);
        
        /* [local] */ HRESULT ( STDMETHODCALLTYPE *Invoke )( 
            _ICircleCtrlEvents * This,
            /* [in] */ DISPID dispIdMember,
            /* [in] */ REFIID riid,
            /* [in] */ LCID lcid,
            /* [in] */ WORD wFlags,
            /* [out][in] */ DISPPARAMS *pDispParams,
            /* [out] */ VARIANT *pVarResult,
            /* [out] */ EXCEPINFO *pExcepInfo,
            /* [out] */ UINT *puArgErr);
        
        END_INTERFACE
    } _ICircleCtrlEventsVtbl;

    interface _ICircleCtrlEvents
    {
        CONST_VTBL struct _ICircleCtrlEventsVtbl *lpVtbl;
    };

    

#ifdef COBJMACROS


#define _ICircleCtrlEvents_QueryInterface(This,riid,ppvObject)	\
    (This)->lpVtbl -> QueryInterface(This,riid,ppvObject)

#define _ICircleCtrlEvents_AddRef(This)	\
    (This)->lpVtbl -> AddRef(This)

#define _ICircleCtrlEvents_Release(This)	\
    (This)->lpVtbl -> Release(This)


#define _ICircleCtrlEvents_GetTypeInfoCount(This,pctinfo)	\
    (This)->lpVtbl -> GetTypeInfoCount(This,pctinfo)

#define _ICircleCtrlEvents_GetTypeInfo(This,iTInfo,lcid,ppTInfo)	\
    (This)->lpVtbl -> GetTypeInfo(This,iTInfo,lcid,ppTInfo)

#define _ICircleCtrlEvents_GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)	\
    (This)->lpVtbl -> GetIDsOfNames(This,riid,rgszNames,cNames,lcid,rgDispId)

#define _ICircleCtrlEvents_Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)	\
    (This)->lpVtbl -> Invoke(This,dispIdMember,riid,lcid,wFlags,pDispParams,pVarResult,pExcepInfo,puArgErr)

#endif /* COBJMACROS */


#endif 	/* C style interface */


#endif 	/* ___ICircleCtrlEvents_DISPINTERFACE_DEFINED__ */


EXTERN_C const CLSID CLSID_CircleCtrl;

#ifdef __cplusplus

class DECLSPEC_UUID("39A78918-14AE-4862-B10D-5C8FE67A79C1")
CircleCtrl;
#endif

EXTERN_C const CLSID CLSID_CircleProp;

#ifdef __cplusplus

class DECLSPEC_UUID("658B83C2-D056-46B4-9527-B37A6FCB29CA")
CircleProp;
#endif
#endif /* __ATLCIRCLELib_LIBRARY_DEFINED__ */

/* Additional Prototypes for ALL interfaces */

unsigned long             __RPC_USER  BSTR_UserSize(     unsigned long *, unsigned long            , BSTR * ); 
unsigned char * __RPC_USER  BSTR_UserMarshal(  unsigned long *, unsigned char *, BSTR * ); 
unsigned char * __RPC_USER  BSTR_UserUnmarshal(unsigned long *, unsigned char *, BSTR * ); 
void                      __RPC_USER  BSTR_UserFree(     unsigned long *, BSTR * ); 

/* end of Additional Prototypes */

#ifdef __cplusplus
}
#endif

#endif


