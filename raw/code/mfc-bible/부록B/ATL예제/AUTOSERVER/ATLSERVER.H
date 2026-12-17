// AtlServer.h : Declaration of the CAtlServer

#ifndef __ATLSERVER_H_
#define __ATLSERVER_H_

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CAtlServer
class ATL_NO_VTABLE CAtlServer : 
	public CComObjectRootEx<CComSingleThreadModel>,
	public CComCoClass<CAtlServer, &CLSID_AtlServer>,
	public ISupportErrorInfo,
	public IDispatchImpl<IAtlServer, &IID_IAtlServer, &LIBID_AUTOSERVERLib>
{
public:
	CComBSTR m_UserID;

	CAtlServer()
	{
	}

DECLARE_REGISTRY_RESOURCEID(IDR_ATLSERVER)

DECLARE_PROTECT_FINAL_CONSTRUCT()

BEGIN_COM_MAP(CAtlServer)
	COM_INTERFACE_ENTRY(IAtlServer)
	COM_INTERFACE_ENTRY(IDispatch)
	COM_INTERFACE_ENTRY(ISupportErrorInfo)
END_COM_MAP()

// ISupportsErrorInfo
	STDMETHOD(InterfaceSupportsErrorInfo)(REFIID riid);

// IAtlServer
public:
	STDMETHOD(get_UserCheck)(/*[out, retval]*/ BSTR *pVal);
	STDMETHOD(put_UserCheck)(/*[in]*/ BSTR newVal);
};

#endif //__ATLSERVER_H_
