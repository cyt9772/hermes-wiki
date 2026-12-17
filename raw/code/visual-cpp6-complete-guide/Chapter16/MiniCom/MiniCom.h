// MiniCom.h : main header file for the MINICOM DLL
//

#if !defined(AFX_MINICOM_H__7B7F43E8_46BC_44BF_BD7D_E56B76F36B1D__INCLUDED_)
#define AFX_MINICOM_H__7B7F43E8_46BC_44BF_BD7D_E56B76F36B1D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CMiniComApp
// See MiniCom.cpp for the implementation of this class
//

class CMiniComApp : public CWinApp
{
public:
	CMiniComApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMiniComApp)
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CMiniComApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


// ICalculator Interface
struct ICalculator : public IUnknown
{
	virtual HRESULT __stdcall Add(int a, int b, int *result) = 0;
	virtual HRESULT __stdcall Sub(int a, int b, int *result) = 0;
};


// ICalculator Implementaion Class
class CCalculatorImpl : public ICalculator
{
public:
	CCalculatorImpl();
	virtual ~CCalculatorImpl();
	
	// IUnknown
	ULONG __stdcall AddRef();
	ULONG __stdcall Release();
	HRESULT __stdcall QueryInterface(REFIID riid, void** ppv);

	// ICalculator
	HRESULT __stdcall Add(int a, int b, int *result);
	HRESULT __stdcall Sub(int a, int b, int *result);

protected:
	ULONG m_uRefCount;	// Reference counter
};


// ClassFactory for the ICalculator 
class CCalculatorClassFactory : public IClassFactory
{
public:
    CCalculatorClassFactory();
    virtual ~CCalculatorClassFactory();

	// IUnknown
	ULONG __stdcall AddRef();
	ULONG __stdcall Release();
	HRESULT __stdcall QueryInterface(REFIID riid, void** ppv);

	// IClassFactory
	HRESULT __stdcall CreateInstance(IUnknown* pUnkOuter, REFIID riid, void** ppv);
	HRESULT __stdcall LockServer(BOOL fLock);

protected:
	ULONG m_uRefCount;	// Reference counter
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MINICOM_H__7B7F43E8_46BC_44BF_BD7D_E56B76F36B1D__INCLUDED_)
