// ToolBarExDoc.cpp : implementation of the CToolBarExDoc class
//

#include "stdafx.h"
#include "ToolBarEx.h"

#include "ToolBarExDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CToolBarExDoc

IMPLEMENT_DYNCREATE(CToolBarExDoc, CDocument)

BEGIN_MESSAGE_MAP(CToolBarExDoc, CDocument)
	//{{AFX_MSG_MAP(CToolBarExDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CToolBarExDoc construction/destruction

CToolBarExDoc::CToolBarExDoc()
{
	// TODO: add one-time construction code here

}

CToolBarExDoc::~CToolBarExDoc()
{
}

BOOL CToolBarExDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CToolBarExDoc serialization

void CToolBarExDoc::Serialize(CArchive& ar)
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
// CToolBarExDoc diagnostics

#ifdef _DEBUG
void CToolBarExDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CToolBarExDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CToolBarExDoc commands
