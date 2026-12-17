// ContextMenuDoc.cpp : implementation of the CContextMenuDoc class
//

#include "stdafx.h"
#include "ContextMenu.h"

#include "ContextMenuDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CContextMenuDoc

IMPLEMENT_DYNCREATE(CContextMenuDoc, CDocument)

BEGIN_MESSAGE_MAP(CContextMenuDoc, CDocument)
	//{{AFX_MSG_MAP(CContextMenuDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CContextMenuDoc construction/destruction

CContextMenuDoc::CContextMenuDoc()
{
	// TODO: add one-time construction code here

}

CContextMenuDoc::~CContextMenuDoc()
{
}

BOOL CContextMenuDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CContextMenuDoc serialization

void CContextMenuDoc::Serialize(CArchive& ar)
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
// CContextMenuDoc diagnostics

#ifdef _DEBUG
void CContextMenuDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CContextMenuDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CContextMenuDoc commands
