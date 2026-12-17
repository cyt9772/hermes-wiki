// MsgBoxDoc.cpp : implementation of the CMsgBoxDoc class
//

#include "stdafx.h"
#include "MsgBox.h"

#include "MsgBoxDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxDoc

IMPLEMENT_DYNCREATE(CMsgBoxDoc, CDocument)

BEGIN_MESSAGE_MAP(CMsgBoxDoc, CDocument)
	//{{AFX_MSG_MAP(CMsgBoxDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxDoc construction/destruction

CMsgBoxDoc::CMsgBoxDoc()
{
	// TODO: add one-time construction code here

}

CMsgBoxDoc::~CMsgBoxDoc()
{
}

BOOL CMsgBoxDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CMsgBoxDoc serialization

void CMsgBoxDoc::Serialize(CArchive& ar)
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
// CMsgBoxDoc diagnostics

#ifdef _DEBUG
void CMsgBoxDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CMsgBoxDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMsgBoxDoc commands
