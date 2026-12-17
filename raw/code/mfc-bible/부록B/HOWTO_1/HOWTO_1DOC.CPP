// HowTo_1Doc.cpp : implementation of the CHowTo_1Doc class
//

#include "stdafx.h"
#include "HowTo_1.h"

#include "HowTo_1Doc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1Doc

IMPLEMENT_DYNCREATE(CHowTo_1Doc, CDocument)

BEGIN_MESSAGE_MAP(CHowTo_1Doc, CDocument)
	//{{AFX_MSG_MAP(CHowTo_1Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1Doc construction/destruction

CHowTo_1Doc::CHowTo_1Doc()
{
	// TODO: add one-time construction code here

}

CHowTo_1Doc::~CHowTo_1Doc()
{
}

BOOL CHowTo_1Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CHowTo_1Doc serialization

void CHowTo_1Doc::Serialize(CArchive& ar)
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
// CHowTo_1Doc diagnostics

#ifdef _DEBUG
void CHowTo_1Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CHowTo_1Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1Doc commands
