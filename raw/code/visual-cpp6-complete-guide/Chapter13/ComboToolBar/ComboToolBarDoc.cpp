// ComboToolBarDoc.cpp : implementation of the CComboToolBarDoc class
//

#include "stdafx.h"
#include "ComboToolBar.h"

#include "ComboToolBarDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarDoc

IMPLEMENT_DYNCREATE(CComboToolBarDoc, CDocument)

BEGIN_MESSAGE_MAP(CComboToolBarDoc, CDocument)
	//{{AFX_MSG_MAP(CComboToolBarDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarDoc construction/destruction

CComboToolBarDoc::CComboToolBarDoc()
{
	// TODO: add one-time construction code here

}

CComboToolBarDoc::~CComboToolBarDoc()
{
}

BOOL CComboToolBarDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CComboToolBarDoc serialization

void CComboToolBarDoc::Serialize(CArchive& ar)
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
// CComboToolBarDoc diagnostics

#ifdef _DEBUG
void CComboToolBarDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CComboToolBarDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CComboToolBarDoc commands
