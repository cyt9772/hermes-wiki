// ElecDoc.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "ElecDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CElecDoc

IMPLEMENT_DYNCREATE(CElecDoc, CDocument)

CElecDoc::CElecDoc()
{
}

BOOL CElecDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;
	return TRUE;
}

CElecDoc::~CElecDoc()
{
}

BEGIN_MESSAGE_MAP(CElecDoc, CDocument)
	//{{AFX_MSG_MAP(CElecDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CElecDoc diagnostics

#ifdef _DEBUG
void CElecDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CElecDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CElecDoc serialization

void CElecDoc::Serialize(CArchive& ar)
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
// CElecDoc commands
