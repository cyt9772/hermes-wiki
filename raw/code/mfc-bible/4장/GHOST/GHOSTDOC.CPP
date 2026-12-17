// GhostDoc.cpp : implementation of the CGhostDoc class
//

#include "stdafx.h"
#include "Ghost.h"

#include "GhostDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGhostDoc

IMPLEMENT_DYNCREATE(CGhostDoc, CDocument)

BEGIN_MESSAGE_MAP(CGhostDoc, CDocument)
	//{{AFX_MSG_MAP(CGhostDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGhostDoc construction/destruction

CGhostDoc::CGhostDoc()
{
	// TODO: add one-time construction code here

}

CGhostDoc::~CGhostDoc()
{
}

BOOL CGhostDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGhostDoc serialization

void CGhostDoc::Serialize(CArchive& ar)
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
// CGhostDoc diagnostics

#ifdef _DEBUG
void CGhostDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGhostDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGhostDoc commands
