// LineDrawingDoc.cpp : implementation of the CLineDrawingDoc class
//

#include "stdafx.h"
#include "LineDrawing.h"

#include "LineDrawingDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingDoc

IMPLEMENT_DYNCREATE(CLineDrawingDoc, CDocument)

BEGIN_MESSAGE_MAP(CLineDrawingDoc, CDocument)
	//{{AFX_MSG_MAP(CLineDrawingDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingDoc construction/destruction

CLineDrawingDoc::CLineDrawingDoc()
{
	// TODO: add one-time construction code here

}

CLineDrawingDoc::~CLineDrawingDoc()
{
}

BOOL CLineDrawingDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CLineDrawingDoc serialization

void CLineDrawingDoc::Serialize(CArchive& ar)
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
// CLineDrawingDoc diagnostics

#ifdef _DEBUG
void CLineDrawingDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CLineDrawingDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLineDrawingDoc commands
