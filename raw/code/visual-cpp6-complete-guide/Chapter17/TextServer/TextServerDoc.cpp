// TextServerDoc.cpp : implementation of the CTextServerDoc class
//

#include "stdafx.h"
#include "TextServer.h"

#include "TextServerDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextServerDoc

IMPLEMENT_DYNCREATE(CTextServerDoc, CDocument)

BEGIN_MESSAGE_MAP(CTextServerDoc, CDocument)
	//{{AFX_MSG_MAP(CTextServerDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

BEGIN_DISPATCH_MAP(CTextServerDoc, CDocument)
	//{{AFX_DISPATCH_MAP(CTextServerDoc)
	DISP_PROPERTY_NOTIFY(CTextServerDoc, "AutoText", m_autoText, OnAutoTextChanged, VT_BSTR)
	DISP_PROPERTY_EX(CTextServerDoc, "X", GetX, SetX, VT_I4)
	DISP_PROPERTY_EX(CTextServerDoc, "Y", GetY, SetY, VT_I4)
	DISP_FUNCTION(CTextServerDoc, "ShowWindow", ShowWindow, VT_EMPTY, VTS_NONE)
	//}}AFX_DISPATCH_MAP
END_DISPATCH_MAP()

// Note: we add support for IID_ITextServer to support typesafe binding
//  from VBA.  This IID must match the GUID that is attached to the 
//  dispinterface in the .ODL file.

// {C3EA01EF-6D5C-4D5F-8D94-8255CE7CF002}
static const IID IID_ITextServer =
{ 0xc3ea01ef, 0x6d5c, 0x4d5f, { 0x8d, 0x94, 0x82, 0x55, 0xce, 0x7c, 0xf0, 0x2 } };

BEGIN_INTERFACE_MAP(CTextServerDoc, CDocument)
	INTERFACE_PART(CTextServerDoc, IID_ITextServer, Dispatch)
END_INTERFACE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextServerDoc construction/destruction

CTextServerDoc::CTextServerDoc()
{
	m_nX = m_nY = 0;
	m_strText = _T("This is a automation test");

	EnableAutomation();
	AfxOleLockApp();
}

CTextServerDoc::~CTextServerDoc()
{
	AfxOleUnlockApp();
}

BOOL CTextServerDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CTextServerDoc serialization

void CTextServerDoc::Serialize(CArchive& ar)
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
// CTextServerDoc diagnostics

#ifdef _DEBUG
void CTextServerDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CTextServerDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextServerDoc commands

void CTextServerDoc::ShowWindow() 
{
	AfxGetMainWnd()->ShowWindow(SW_SHOW);	
}

void CTextServerDoc::OnAutoTextChanged() 
{
	m_strText = m_autoText;
	UpdateAllViews(NULL);

	SetModifiedFlag();
}

long CTextServerDoc::GetX() 
{
	return m_nX;
}

void CTextServerDoc::SetX(long nNewValue) 
{
	if(nNewValue >= 0)
	{
		m_nX = nNewValue;
		UpdateAllViews(NULL);
		
		SetModifiedFlag();
	}
	else
		AfxMessageBox(_T("0보다 크거나 같은 값을 입력하세요"));
}

long CTextServerDoc::GetY() 
{
	return m_nY;
}

void CTextServerDoc::SetY(long nNewValue) 
{
	if(nNewValue >= 0)
	{
		m_nY = nNewValue;
		UpdateAllViews(NULL);
		
		SetModifiedFlag();
	}
	else
		AfxMessageBox(_T("0보다 크거나 같은 값을 입력하세요"));
}
