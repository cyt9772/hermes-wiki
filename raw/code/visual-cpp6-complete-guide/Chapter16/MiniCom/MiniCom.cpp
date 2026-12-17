// MiniCom.cpp : Defines the initialization routines for the DLL.
//

#include "stdafx.h"
#include "MiniCom.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

// {6F207623-605E-447c-A93D-C21F942A934A}
static const CLSID CLSID_ICalculator = 
{ 0x6f207623, 0x605e, 0x447c, { 0xa9, 0x3d, 0xc2, 0x1f, 0x94, 0x2a, 0x93, 0x4a } };

// {D4A98FAB-41A8-48a0-89A8-5E73A60956BD}
static const IID IID_ICalculator = 
{ 0xd4a98fab, 0x41a8, 0x48a0, { 0x89, 0xa8, 0x5e, 0x73, 0xa6, 0x9, 0x56, 0xbd } };


UINT      g_uDllLockCount = 0; 	// # of COM objects in existence

/////////////////////////////////////////////////////////////////////////////
// CMiniComApp

BEGIN_MESSAGE_MAP(CMiniComApp, CWinApp)
	//{{AFX_MSG_MAP(CMiniComApp)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMiniComApp construction

CMiniComApp::CMiniComApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CMiniComApp object

CMiniComApp theApp;


STDAPI DllRegisterServer()
{
	HKEY  hCLSIDKey = NULL, hInProcSvrKey = NULL;
	LONG  lRet;
	TCHAR szModulePath [MAX_PATH];
	TCHAR szClassDescription[] = _T("MiniCom Server");
	TCHAR szThreadingModel[]   = _T("Apartment");

	__try
	{
		// Create a key under CLSID for our COM server.
		lRet = RegCreateKeyEx ( HKEY_CLASSES_ROOT, 
			_T("CLSID\\{6F207623-605E-447c-A93D-C21F942A934A}"),
			0, NULL, REG_OPTION_NON_VOLATILE, KEY_SET_VALUE | 
			KEY_CREATE_SUB_KEY, NULL, &hCLSIDKey, NULL );

		if ( ERROR_SUCCESS != lRet ) 
			return HRESULT_FROM_WIN32(lRet);

		lRet = RegSetValueEx ( hCLSIDKey, NULL, 0, REG_SZ, 
			(const BYTE*)szClassDescription, sizeof(szClassDescription) );

		if ( ERROR_SUCCESS != lRet )
			return HRESULT_FROM_WIN32(lRet);

		lRet = RegCreateKeyEx ( hCLSIDKey, _T("InProcServer32"), 0, NULL, 
			REG_OPTION_NON_VOLATILE, KEY_SET_VALUE, NULL, 
			&hInProcSvrKey, NULL );

		if ( ERROR_SUCCESS != lRet )
			return HRESULT_FROM_WIN32(lRet);

		GetModuleFileName ( theApp.m_hInstance, szModulePath, MAX_PATH );

		lRet = RegSetValueEx ( hInProcSvrKey, NULL, 0, REG_SZ, 
			(const BYTE*) szModulePath, 
			sizeof(TCHAR) * (lstrlen(szModulePath)+1) );

		if ( ERROR_SUCCESS != lRet )
			return HRESULT_FROM_WIN32(lRet);

		lRet = RegSetValueEx ( hInProcSvrKey, _T("ThreadingModel"), 0, REG_SZ,
			(const BYTE*) szThreadingModel, 
			sizeof(szThreadingModel) );

		if ( ERROR_SUCCESS != lRet )
			return HRESULT_FROM_WIN32(lRet);
	}   
	__finally
	{
		if ( NULL != hCLSIDKey )
			RegCloseKey ( hCLSIDKey );

		if ( NULL != hInProcSvrKey )
			RegCloseKey ( hInProcSvrKey );
	}

	return S_OK;
}


STDAPI DllUnregisterServer()
{
	RegDeleteKey ( HKEY_CLASSES_ROOT, 
		_T("CLSID\\{6F207623-605E-447c-A93D-C21F942A934A}\\InProcServer32") );
	RegDeleteKey ( HKEY_CLASSES_ROOT, 
		_T("CLSID\\{6F207623-605E-447c-A93D-C21F942A934A}") );

	return S_OK;
}


STDAPI DllGetClassObject ( REFCLSID rclsid, REFIID riid, void** ppv )
{
	HRESULT hrRet;
	CCalculatorClassFactory* pFactory;

	if ( !InlineIsEqualGUID ( rclsid, CLSID_ICalculator ))
		return CLASS_E_CLASSNOTAVAILABLE;

	*ppv = NULL;
	pFactory = new CCalculatorClassFactory;
	if ( NULL == pFactory )
		return E_OUTOFMEMORY;

	pFactory->AddRef();
	hrRet = pFactory->QueryInterface ( riid, ppv );
	pFactory->Release();

	return hrRet;
}


STDAPI DllCanUnloadNow()
{
	return g_uDllLockCount > 0 ? S_FALSE : S_OK;
}


CCalculatorImpl::CCalculatorImpl()
{
    m_uRefCount = 0;
    g_uDllLockCount++;
}

CCalculatorImpl::~CCalculatorImpl()
{
    g_uDllLockCount--;
}


ULONG CCalculatorImpl::AddRef()
{
    return ++m_uRefCount;		// 레퍼런스 카운터 증가
}

ULONG CCalculatorImpl::Release()
{
	ULONG uRet = --m_uRefCount;	// 레퍼런스 카운터 감소
    if (m_uRefCount == 0)		// 레퍼런스 카운터가 0이면 메모리에서 해제
        delete this;

    return uRet;
}


HRESULT CCalculatorImpl::QueryInterface(REFIID riid, void** ppv)
{
	HRESULT hrRet = S_OK;
	*ppv = NULL;

	if ( InlineIsEqualGUID ( riid, IID_IUnknown ))
	{
		*ppv = (IUnknown*) this;
	}
	else if ( InlineIsEqualGUID ( riid, IID_ICalculator ))
	{
		*ppv = (ICalculator*) this;
	}
	else
	{
		hrRet = E_NOINTERFACE;
	}

	if ( S_OK == hrRet )
	{
		((IUnknown*) *ppv)->AddRef();
	}
	return hrRet;
}


HRESULT CCalculatorImpl::Add(int a, int b, int *result)
{
	*result = a + b;
	return S_OK;
}

HRESULT CCalculatorImpl::Sub(int a, int b, int *result)
{
	*result = a - b;
	return S_OK;
}


CCalculatorClassFactory::CCalculatorClassFactory()
{
    m_uRefCount = 0;
    g_uDllLockCount++;
}

CCalculatorClassFactory::~CCalculatorClassFactory()
{
    g_uDllLockCount--;
}

ULONG CCalculatorClassFactory::AddRef()
{
    return ++m_uRefCount;			// Increment this object's reference count.
}

ULONG CCalculatorClassFactory::Release()
{
	ULONG uRet = --m_uRefCount;		// Decrement this object's reference count.
    if (m_uRefCount == 0)			// Releasing last reference?
        delete this;

    return uRet;
}
 
HRESULT CCalculatorClassFactory::QueryInterface(REFIID riid, void** ppv)
{
	HRESULT hrRet = S_OK;
	*ppv = NULL;

	if ( InlineIsEqualGUID ( riid, IID_IUnknown ))
	{
		*ppv = (IUnknown*) this;
	}
	else if ( InlineIsEqualGUID ( riid, IID_IClassFactory ))
	{
		*ppv = (IClassFactory*) this;
	}
	else
	{
		hrRet = E_NOINTERFACE;
	}

	if ( S_OK == hrRet )
	{
		((IUnknown*) *ppv)->AddRef();
	}
	return hrRet;
}


HRESULT CCalculatorClassFactory::CreateInstance(IUnknown* pUnkOuter, REFIID riid, 
	void** ppv)
{
	HRESULT hrRet;
	CCalculatorImpl* pCalculator;

	*ppv = NULL;
	pCalculator = new CCalculatorImpl;

	if (pCalculator == NULL)
		return E_OUTOFMEMORY;

	hrRet = pCalculator->QueryInterface ( riid, ppv );

	if ( FAILED(hrRet) )
		delete pCalculator;

	return hrRet;
}


HRESULT CCalculatorClassFactory::LockServer(BOOL fLock)
{
	fLock ? g_uDllLockCount++ : g_uDllLockCount--;
	return S_OK;
}
