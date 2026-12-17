// D3DCubicDoc.cpp : implementation of the CD3DCubicDoc class
//

#include "stdafx.h"
#include "D3DCubic.h"

#include "D3DCubicDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CD3DCubicDoc

IMPLEMENT_DYNCREATE(CD3DCubicDoc, CDocument)

BEGIN_MESSAGE_MAP(CD3DCubicDoc, CDocument)
	//{{AFX_MSG_MAP(CD3DCubicDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CD3DCubicDoc construction/destruction

CD3DCubicDoc::CD3DCubicDoc()
{
	// TODO: add one-time construction code here

}

CD3DCubicDoc::~CD3DCubicDoc()
{
}

BOOL CD3DCubicDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CD3DCubicDoc serialization

void CD3DCubicDoc::Serialize(CArchive& ar)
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
// CD3DCubicDoc diagnostics

#ifdef _DEBUG
void CD3DCubicDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CD3DCubicDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CD3DCubicDoc commands
