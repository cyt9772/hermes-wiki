// WinMetaDoc.cpp : implementation of the CWinMetaDoc class
//

#include "stdafx.h"
#include "WinMeta.h"

#include "WinMetaDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWinMetaDoc

IMPLEMENT_DYNCREATE(CWinMetaDoc, CDocument)

BEGIN_MESSAGE_MAP(CWinMetaDoc, CDocument)
	//{{AFX_MSG_MAP(CWinMetaDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWinMetaDoc construction/destruction

CWinMetaDoc::CWinMetaDoc()
{
	// TODO: add one-time construction code here

}

CWinMetaDoc::~CWinMetaDoc()
{
}

BOOL CWinMetaDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CWinMetaDoc serialization

void CWinMetaDoc::Serialize(CArchive& ar)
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
// CWinMetaDoc diagnostics

#ifdef _DEBUG
void CWinMetaDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWinMetaDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWinMetaDoc commands
