// StretchBltDoc.cpp : implementation of the CStretchBltDoc class
//

#include "stdafx.h"
#include "StretchBlt.h"

#include "StretchBltDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CStretchBltDoc

IMPLEMENT_DYNCREATE(CStretchBltDoc, CDocument)

BEGIN_MESSAGE_MAP(CStretchBltDoc, CDocument)
	//{{AFX_MSG_MAP(CStretchBltDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CStretchBltDoc construction/destruction

CStretchBltDoc::CStretchBltDoc()
{
	// TODO: add one-time construction code here

}

CStretchBltDoc::~CStretchBltDoc()
{
}

BOOL CStretchBltDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CStretchBltDoc serialization

void CStretchBltDoc::Serialize(CArchive& ar)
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
// CStretchBltDoc diagnostics

#ifdef _DEBUG
void CStretchBltDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CStretchBltDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CStretchBltDoc commands
