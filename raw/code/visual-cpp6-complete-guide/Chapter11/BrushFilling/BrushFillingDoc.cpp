// BrushFillingDoc.cpp : implementation of the CBrushFillingDoc class
//

#include "stdafx.h"
#include "BrushFilling.h"

#include "BrushFillingDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingDoc

IMPLEMENT_DYNCREATE(CBrushFillingDoc, CDocument)

BEGIN_MESSAGE_MAP(CBrushFillingDoc, CDocument)
	//{{AFX_MSG_MAP(CBrushFillingDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingDoc construction/destruction

CBrushFillingDoc::CBrushFillingDoc()
{
	// TODO: add one-time construction code here

}

CBrushFillingDoc::~CBrushFillingDoc()
{
}

BOOL CBrushFillingDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CBrushFillingDoc serialization

void CBrushFillingDoc::Serialize(CArchive& ar)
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
// CBrushFillingDoc diagnostics

#ifdef _DEBUG
void CBrushFillingDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CBrushFillingDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBrushFillingDoc commands
