// TextToolBarDoc.cpp : implementation of the CTextToolBarDoc class
//

#include "stdafx.h"
#include "TextToolBar.h"

#include "TextToolBarDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarDoc

IMPLEMENT_DYNCREATE(CTextToolBarDoc, CDocument)

BEGIN_MESSAGE_MAP(CTextToolBarDoc, CDocument)
	//{{AFX_MSG_MAP(CTextToolBarDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarDoc construction/destruction

CTextToolBarDoc::CTextToolBarDoc()
{
	// TODO: add one-time construction code here

}

CTextToolBarDoc::~CTextToolBarDoc()
{
}

BOOL CTextToolBarDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CTextToolBarDoc serialization

void CTextToolBarDoc::Serialize(CArchive& ar)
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
// CTextToolBarDoc diagnostics

#ifdef _DEBUG
void CTextToolBarDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CTextToolBarDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextToolBarDoc commands
