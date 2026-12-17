// OutDoc.cpp : implementation of the COutDoc class
//

#include "stdafx.h"
#include "Out.h"

#include "OutDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COutDoc

IMPLEMENT_DYNCREATE(COutDoc, CDocument)

BEGIN_MESSAGE_MAP(COutDoc, CDocument)
	//{{AFX_MSG_MAP(COutDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COutDoc construction/destruction

COutDoc::COutDoc()
{
	// TODO: add one-time construction code here

}

COutDoc::~COutDoc()
{
}

BOOL COutDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// COutDoc serialization

void COutDoc::Serialize(CArchive& ar)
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
// COutDoc diagnostics

#ifdef _DEBUG
void COutDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void COutDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// COutDoc commands
