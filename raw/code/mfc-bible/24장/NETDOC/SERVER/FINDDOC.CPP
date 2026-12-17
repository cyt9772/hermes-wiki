// FindDoc.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "FindDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFindDoc

IMPLEMENT_DYNCREATE(CFindDoc, CDocument)

CFindDoc::CFindDoc()
{
}

BOOL CFindDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;
	return TRUE;
}

CFindDoc::~CFindDoc()
{
}


BEGIN_MESSAGE_MAP(CFindDoc, CDocument)
	//{{AFX_MSG_MAP(CFindDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFindDoc diagnostics

#ifdef _DEBUG
void CFindDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CFindDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CFindDoc serialization

void CFindDoc::Serialize(CArchive& ar)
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
// CFindDoc commands
