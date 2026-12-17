// OldBlasterDoc.cpp : implementation of the COldBlasterDoc class
//

#include "stdafx.h"
#include "OldBlaster.h"

#include "OldBlasterDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COldBlasterDoc

IMPLEMENT_DYNCREATE(COldBlasterDoc, CDocument)

BEGIN_MESSAGE_MAP(COldBlasterDoc, CDocument)
	//{{AFX_MSG_MAP(COldBlasterDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COldBlasterDoc construction/destruction

COldBlasterDoc::COldBlasterDoc()
{
	// TODO: add one-time construction code here

}

COldBlasterDoc::~COldBlasterDoc()
{
}

BOOL COldBlasterDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// COldBlasterDoc serialization

void COldBlasterDoc::Serialize(CArchive& ar)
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
// COldBlasterDoc diagnostics

#ifdef _DEBUG
void COldBlasterDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void COldBlasterDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// COldBlasterDoc commands
