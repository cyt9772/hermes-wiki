// HelpTestDoc.cpp : implementation of the CHelpTestDoc class
//

#include "stdafx.h"
#include "HelpTest.h"

#include "HelpTestDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHelpTestDoc

IMPLEMENT_DYNCREATE(CHelpTestDoc, CDocument)

BEGIN_MESSAGE_MAP(CHelpTestDoc, CDocument)
	//{{AFX_MSG_MAP(CHelpTestDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHelpTestDoc construction/destruction

CHelpTestDoc::CHelpTestDoc()
{
	// TODO: add one-time construction code here

}

CHelpTestDoc::~CHelpTestDoc()
{
}

BOOL CHelpTestDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CHelpTestDoc serialization

void CHelpTestDoc::Serialize(CArchive& ar)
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
// CHelpTestDoc diagnostics

#ifdef _DEBUG
void CHelpTestDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CHelpTestDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CHelpTestDoc commands
