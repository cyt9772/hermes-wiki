// BitBltDoc.cpp : implementation of the CBitBltDoc class
//

#include "stdafx.h"
#include "BitBlt.h"

#include "BitBltDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBitBltDoc

IMPLEMENT_DYNCREATE(CBitBltDoc, CDocument)

BEGIN_MESSAGE_MAP(CBitBltDoc, CDocument)
	//{{AFX_MSG_MAP(CBitBltDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBitBltDoc construction/destruction

CBitBltDoc::CBitBltDoc()
{
	// TODO: add one-time construction code here

}

CBitBltDoc::~CBitBltDoc()
{
}

BOOL CBitBltDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CBitBltDoc serialization

void CBitBltDoc::Serialize(CArchive& ar)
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
// CBitBltDoc diagnostics

#ifdef _DEBUG
void CBitBltDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CBitBltDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CBitBltDoc commands
