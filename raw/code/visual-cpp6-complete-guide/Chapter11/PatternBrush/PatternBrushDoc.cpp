// PatternBrushDoc.cpp : implementation of the CPatternBrushDoc class
//

#include "stdafx.h"
#include "PatternBrush.h"

#include "PatternBrushDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushDoc

IMPLEMENT_DYNCREATE(CPatternBrushDoc, CDocument)

BEGIN_MESSAGE_MAP(CPatternBrushDoc, CDocument)
	//{{AFX_MSG_MAP(CPatternBrushDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushDoc construction/destruction

CPatternBrushDoc::CPatternBrushDoc()
{
	// TODO: add one-time construction code here

}

CPatternBrushDoc::~CPatternBrushDoc()
{
}

BOOL CPatternBrushDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CPatternBrushDoc serialization

void CPatternBrushDoc::Serialize(CArchive& ar)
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
// CPatternBrushDoc diagnostics

#ifdef _DEBUG
void CPatternBrushDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CPatternBrushDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPatternBrushDoc commands
