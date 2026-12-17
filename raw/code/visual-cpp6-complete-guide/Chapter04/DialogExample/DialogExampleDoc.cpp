// DialogExampleDoc.cpp : implementation of the CDialogExampleDoc class
//

#include "stdafx.h"
#include "DialogExample.h"

#include "DialogExampleDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDialogExampleDoc

IMPLEMENT_DYNCREATE(CDialogExampleDoc, CDocument)

BEGIN_MESSAGE_MAP(CDialogExampleDoc, CDocument)
	//{{AFX_MSG_MAP(CDialogExampleDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDialogExampleDoc construction/destruction

CDialogExampleDoc::CDialogExampleDoc()
{
	// TODO: add one-time construction code here

}

CDialogExampleDoc::~CDialogExampleDoc()
{
}

BOOL CDialogExampleDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDialogExampleDoc serialization

void CDialogExampleDoc::Serialize(CArchive& ar)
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
// CDialogExampleDoc diagnostics

#ifdef _DEBUG
void CDialogExampleDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDialogExampleDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDialogExampleDoc commands
