// ProgressStatusBarDoc.cpp : implementation of the CProgressStatusBarDoc class
//

#include "stdafx.h"
#include "ProgressStatusBar.h"

#include "ProgressStatusBarDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarDoc

IMPLEMENT_DYNCREATE(CProgressStatusBarDoc, CDocument)

BEGIN_MESSAGE_MAP(CProgressStatusBarDoc, CDocument)
	//{{AFX_MSG_MAP(CProgressStatusBarDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarDoc construction/destruction

CProgressStatusBarDoc::CProgressStatusBarDoc()
{
	// TODO: add one-time construction code here

}

CProgressStatusBarDoc::~CProgressStatusBarDoc()
{
}

BOOL CProgressStatusBarDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarDoc serialization

void CProgressStatusBarDoc::Serialize(CArchive& ar)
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
// CProgressStatusBarDoc diagnostics

#ifdef _DEBUG
void CProgressStatusBarDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CProgressStatusBarDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CProgressStatusBarDoc commands
