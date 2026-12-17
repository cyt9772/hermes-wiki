// GradientBrushDoc.cpp : implementation of the CGradientBrushDoc class
//

#include "stdafx.h"
#include "GradientBrush.h"

#include "GradientBrushDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushDoc

IMPLEMENT_DYNCREATE(CGradientBrushDoc, CDocument)

BEGIN_MESSAGE_MAP(CGradientBrushDoc, CDocument)
	//{{AFX_MSG_MAP(CGradientBrushDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushDoc construction/destruction

CGradientBrushDoc::CGradientBrushDoc()
{
	// TODO: add one-time construction code here

}

CGradientBrushDoc::~CGradientBrushDoc()
{
}

BOOL CGradientBrushDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGradientBrushDoc serialization

void CGradientBrushDoc::Serialize(CArchive& ar)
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
// CGradientBrushDoc diagnostics

#ifdef _DEBUG
void CGradientBrushDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGradientBrushDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGradientBrushDoc commands
