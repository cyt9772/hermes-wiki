// FontDoc.cpp : implementation of the CFontDoc class
//

#include "stdafx.h"
#include "Font.h"

#include "FontDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFontDoc

IMPLEMENT_DYNCREATE(CFontDoc, CDocument)

BEGIN_MESSAGE_MAP(CFontDoc, CDocument)
	//{{AFX_MSG_MAP(CFontDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFontDoc construction/destruction

CFontDoc::CFontDoc()
{
	// TODO: add one-time construction code here

}

CFontDoc::~CFontDoc()
{
}

BOOL CFontDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CFontDoc serialization

void CFontDoc::Serialize(CArchive& ar)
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
// CFontDoc diagnostics

#ifdef _DEBUG
void CFontDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CFontDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CFontDoc commands
