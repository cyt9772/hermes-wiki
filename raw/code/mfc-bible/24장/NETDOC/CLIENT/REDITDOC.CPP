// REditDoc.cpp : implementation file
// 공동 문서 도큐먼트 부분.
#include "stdafx.h"
#include "Client.h"
#include "REditDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CREditDoc

IMPLEMENT_DYNCREATE(CREditDoc, CDocument)

CREditDoc::CREditDoc()
{
}

BOOL CREditDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;
	return TRUE;
}

CREditDoc::~CREditDoc()
{
}

BEGIN_MESSAGE_MAP(CREditDoc, CDocument)
	//{{AFX_MSG_MAP(CREditDoc)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CREditDoc diagnostics

#ifdef _DEBUG
void CREditDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CREditDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CREditDoc serialization

void CREditDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
	}
	else
	{
	}
}

/////////////////////////////////////////////////////////////////////////////
// CREditDoc commands
