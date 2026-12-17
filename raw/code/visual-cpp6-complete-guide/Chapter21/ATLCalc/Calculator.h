// Calculator.h : Declaration of the CCalculator

#ifndef __CALCULATOR_H_
#define __CALCULATOR_H_

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CCalculator
class ATL_NO_VTABLE CCalculator : 
	public CComObjectRootEx<CComSingleThreadModel>,
	public CComCoClass<CCalculator, &CLSID_Calculator>,
	public IDispatchImpl<ICalculator, &IID_ICalculator, &LIBID_ATLCALCLib>
{
public:
	CCalculator()
	{
	}

DECLARE_REGISTRY_RESOURCEID(IDR_CALCULATOR)

DECLARE_PROTECT_FINAL_CONSTRUCT()

BEGIN_COM_MAP(CCalculator)
	COM_INTERFACE_ENTRY(ICalculator)
	COM_INTERFACE_ENTRY(IDispatch)
END_COM_MAP()

// ICalculator
public:
	STDMETHOD(Sub)(/*[in]*/ long a, /*[in]*/ long b, /*[out, retval]*/ long *c);
	STDMETHOD(Add)(/*[in]*/ long a, /*[in]*/ long b, /*[out, retval]*/ long *c);
};

#endif //__CALCULATOR_H_
