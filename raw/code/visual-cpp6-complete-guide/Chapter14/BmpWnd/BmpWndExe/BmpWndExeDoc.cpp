// BmpWndExeDoc.cpp : implementation of the CBmpWndExeDoc class
//

#include "stdafx.h"
#include "BmpWndExe.h"

#include "BmpWndExeDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeDoc

IMPLEMENT_DYNCREATE(CBmpWndExeDoc, CDocument)

BEGIN_MESSAGE_MAP(CBmpWndExeDoc, CDocument)
	//{{AFX_MSG_MAP(CBmpWndExeDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeDoc construction/destruction

CBmpWndExeDoc::CBmpWndExeDoc()
{
	// TODO: add one-time construction code here

}

CBmpWndExeDoc::~CBmpWndExeDoc()
{
}

BOOL CBmpWndExeDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeDoc serialization

void CBmpWndExeDoc::Serialize(CArchive& ar)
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
// CBmpWndExeDoc diagnostics

#ifdef _DEBUG
void CBmpWndExeDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CBmpWndExeDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBmpWndExeDoc commands
