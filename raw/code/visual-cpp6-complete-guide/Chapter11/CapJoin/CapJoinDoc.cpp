// CapJoinDoc.cpp : implementation of the CCapJoinDoc class
//

#include "stdafx.h"
#include "CapJoin.h"

#include "CapJoinDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCapJoinDoc

IMPLEMENT_DYNCREATE(CCapJoinDoc, CDocument)

BEGIN_MESSAGE_MAP(CCapJoinDoc, CDocument)
	//{{AFX_MSG_MAP(CCapJoinDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCapJoinDoc construction/destruction

CCapJoinDoc::CCapJoinDoc()
{
	// TODO: add one-time construction code here

}

CCapJoinDoc::~CCapJoinDoc()
{
}

BOOL CCapJoinDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CCapJoinDoc serialization

void CCapJoinDoc::Serialize(CArchive& ar)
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
// CCapJoinDoc diagnostics

#ifdef _DEBUG
void CCapJoinDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CCapJoinDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCapJoinDoc commands
