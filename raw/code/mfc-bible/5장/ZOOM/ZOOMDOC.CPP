// ZoomDoc.cpp : implementation of the CZoomDoc class
//

#include "stdafx.h"
#include "Zoom.h"

#include "ZoomDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CZoomDoc

IMPLEMENT_DYNCREATE(CZoomDoc, CDocument)

BEGIN_MESSAGE_MAP(CZoomDoc, CDocument)
	//{{AFX_MSG_MAP(CZoomDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CZoomDoc construction/destruction

CZoomDoc::CZoomDoc()
{
	// TODO: add one-time construction code here

}

CZoomDoc::~CZoomDoc()
{
}

BOOL CZoomDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CZoomDoc serialization

void CZoomDoc::Serialize(CArchive& ar)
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
// CZoomDoc diagnostics

#ifdef _DEBUG
void CZoomDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CZoomDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CZoomDoc commands
