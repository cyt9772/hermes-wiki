// CheckDoc.cpp : implementation of the CCheckDoc class
//

#include "stdafx.h"
#include "Check.h"

#include "CheckDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCheckDoc

IMPLEMENT_DYNCREATE(CCheckDoc, CDocument)

BEGIN_MESSAGE_MAP(CCheckDoc, CDocument)
	//{{AFX_MSG_MAP(CCheckDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCheckDoc construction/destruction

CCheckDoc::CCheckDoc()
{
	// TODO: add one-time construction code here

}

CCheckDoc::~CCheckDoc()
{
}

BOOL CCheckDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CCheckDoc serialization

void CCheckDoc::Serialize(CArchive& ar)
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
// CCheckDoc diagnostics

#ifdef _DEBUG
void CCheckDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CCheckDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCheckDoc commands
