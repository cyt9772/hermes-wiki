// ClockServerDoc.cpp : implementation of the CClockServerDoc class
//

#include "stdafx.h"
#include "ClockServer.h"

#include "ClockServerDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClockServerDoc

extern CLSID clsid;

IMPLEMENT_DYNCREATE(CClockServerDoc, CDocument)

BEGIN_MESSAGE_MAP(CClockServerDoc, CDocument)
	//{{AFX_MSG_MAP(CClockServerDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

BEGIN_DISPATCH_MAP(CClockServerDoc, CDocument)
	//{{AFX_DISPATCH_MAP(CClockServerDoc)
	DISP_PROPERTY_EX(CClockServerDoc, "Appearance", GetAppearance, SetAppearance, VT_DISPATCH)
	DISP_PROPERTY_EX(CClockServerDoc, "TimeZone", GetTimeZone, SetTimeZone, VT_DISPATCH)
	DISP_FUNCTION(CClockServerDoc, "ShowWindow", ShowWindow, VT_EMPTY, VTS_NONE)
	DISP_FUNCTION(CClockServerDoc, "UpdateWindow", UpdateWindow, VT_EMPTY, VTS_NONE)
	//}}AFX_DISPATCH_MAP
END_DISPATCH_MAP()

// Note: we add support for IID_IClockServer to support typesafe binding
//  from VBA.  This IID must match the GUID that is attached to the 
//  dispinterface in the .ODL file.

// {3C5BEC8A-47CE-48B0-A6D8-BD6812E46E9F}
static const IID IID_IClockServer =
{ 0x3c5bec8a, 0x47ce, 0x48b0, { 0xa6, 0xd8, 0xbd, 0x68, 0x12, 0xe4, 0x6e, 0x9f } };

BEGIN_INTERFACE_MAP(CClockServerDoc, CDocument)
	INTERFACE_PART(CClockServerDoc, IID_IClockServer, Dispatch)
END_INTERFACE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CClockServerDoc construction/destruction

CClockServerDoc::CClockServerDoc()
{
	EnableAutomation();
	AfxOleLockApp();

	IUnknown *pUnknown;
	GetIDispatch(FALSE)->QueryInterface(IID_IUnknown, (void **)&pUnknown);
	GetIDispatch(FALSE)->Release();

	::RegisterActiveObject(pUnknown, clsid, ACTIVEOBJECT_WEAK, &m_dwID);
}

CClockServerDoc::~CClockServerDoc()
{
	AfxOleUnlockApp();
}

BOOL CClockServerDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CClockServerDoc serialization

void CClockServerDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CClockServerDoc diagnostics

#ifdef _DEBUG
void CClockServerDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CClockServerDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CClockServerDoc commands

LPDISPATCH CClockServerDoc::GetAppearance() 
{
	return m_Appearance.GetIDispatch(TRUE);
}

void CClockServerDoc::SetAppearance(LPDISPATCH newValue) 
{
	SetNotSupported();
}


LPDISPATCH CClockServerDoc::GetTimeZone() 
{
	return m_TimeZone.GetIDispatch(TRUE);
}

void CClockServerDoc::SetTimeZone(LPDISPATCH newValue) 
{
	SetNotSupported();
}

void CClockServerDoc::ShowWindow() 
{
	AfxGetMainWnd()->ShowWindow(SW_SHOW);
}

void CClockServerDoc::UpdateWindow() 
{
	UpdateAllViews(NULL);
}

void CClockServerDoc::OnFinalRelease() 
{
	::RevokeActiveObject(m_dwID, NULL);	
	CDocument::OnFinalRelease();
}
