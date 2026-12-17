// ProfileDoc.cpp : implementation of the CProfileDoc class
//

#include "stdafx.h"
#include "Profile.h"

#include "ProfileDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CProfileDoc

IMPLEMENT_DYNCREATE(CProfileDoc, CDocument)

BEGIN_MESSAGE_MAP(CProfileDoc, CDocument)
	//{{AFX_MSG_MAP(CProfileDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CProfileDoc construction/destruction

CProfileDoc::CProfileDoc()
{
	// TODO: add one-time construction code here

}

CProfileDoc::~CProfileDoc()
{
}

BOOL CProfileDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CProfileDoc serialization

void CProfileDoc::Serialize(CArchive& ar)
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
// CProfileDoc diagnostics

#ifdef _DEBUG
void CProfileDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CProfileDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CProfileDoc commands
