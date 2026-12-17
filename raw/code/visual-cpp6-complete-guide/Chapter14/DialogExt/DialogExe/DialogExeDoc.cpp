// DialogExeDoc.cpp : implementation of the CDialogExeDoc class
//

#include "stdafx.h"
#include "DialogExe.h"

#include "DialogExeDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDialogExeDoc

IMPLEMENT_DYNCREATE(CDialogExeDoc, CDocument)

BEGIN_MESSAGE_MAP(CDialogExeDoc, CDocument)
	//{{AFX_MSG_MAP(CDialogExeDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDialogExeDoc construction/destruction

CDialogExeDoc::CDialogExeDoc()
{
	// TODO: add one-time construction code here

}

CDialogExeDoc::~CDialogExeDoc()
{
}

BOOL CDialogExeDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDialogExeDoc serialization

void CDialogExeDoc::Serialize(CArchive& ar)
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
// CDialogExeDoc diagnostics

#ifdef _DEBUG
void CDialogExeDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDialogExeDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDialogExeDoc commands
