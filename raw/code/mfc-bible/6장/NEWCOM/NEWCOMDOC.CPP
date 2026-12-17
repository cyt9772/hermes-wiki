// NewComDoc.cpp : implementation of the CNewComDoc class
//

#include "stdafx.h"
#include "NewCom.h"

#include "NewComDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNewComDoc

IMPLEMENT_DYNCREATE(CNewComDoc, CDocument)

BEGIN_MESSAGE_MAP(CNewComDoc, CDocument)
	//{{AFX_MSG_MAP(CNewComDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNewComDoc construction/destruction

CNewComDoc::CNewComDoc()
{
	// TODO: add one-time construction code here

}

CNewComDoc::~CNewComDoc()
{
}

BOOL CNewComDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CNewComDoc serialization

void CNewComDoc::Serialize(CArchive& ar)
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
// CNewComDoc diagnostics

#ifdef _DEBUG
void CNewComDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CNewComDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CNewComDoc commands
