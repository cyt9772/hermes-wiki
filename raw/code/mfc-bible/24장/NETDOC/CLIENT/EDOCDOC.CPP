// EDocDoc.cpp : implementation file
// 전자결재 문서 도큐먼트
#include "stdafx.h"
#include "Client.h"
#include "EDocDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEDocDoc

IMPLEMENT_DYNCREATE(CEDocDoc, CDocument)

CEDocDoc::CEDocDoc()
{
}

BOOL CEDocDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;
	return TRUE;
}

CEDocDoc::~CEDocDoc()
{
}

BEGIN_MESSAGE_MAP(CEDocDoc, CDocument)
	//{{AFX_MSG_MAP(CEDocDoc)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEDocDoc diagnostics

#ifdef _DEBUG
void CEDocDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CEDocDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CEDocDoc serialization

void CEDocDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
	}
	else
	{
	}
}

/////////////////////////////////////////////////////////////////////////////
// CEDocDoc commands
