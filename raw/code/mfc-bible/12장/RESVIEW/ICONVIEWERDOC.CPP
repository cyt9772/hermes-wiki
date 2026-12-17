// IconViewerDoc.cpp : implementation of the CIconViewerDoc class
//

#include "stdafx.h"
#include "IconViewer.h"

#include "IconViewerDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconViewerDoc

IMPLEMENT_DYNCREATE(CIconViewerDoc, CDocument)

BEGIN_MESSAGE_MAP(CIconViewerDoc, CDocument)
	//{{AFX_MSG_MAP(CIconViewerDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconViewerDoc construction/destruction

CIconViewerDoc::CIconViewerDoc()
{
	// TODO: add one-time construction code here

}

CIconViewerDoc::~CIconViewerDoc()
{
}

BOOL CIconViewerDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CIconViewerDoc serialization

void CIconViewerDoc::Serialize(CArchive& ar)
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
// CIconViewerDoc diagnostics

#ifdef _DEBUG
void CIconViewerDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CIconViewerDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CIconViewerDoc commands
