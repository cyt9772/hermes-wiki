// ResourceExeDoc.cpp : implementation of the CResourceExeDoc class
//

#include "stdafx.h"
#include "ResourceExe.h"

#include "ResourceExeDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CResourceExeDoc

IMPLEMENT_DYNCREATE(CResourceExeDoc, CDocument)

BEGIN_MESSAGE_MAP(CResourceExeDoc, CDocument)
	//{{AFX_MSG_MAP(CResourceExeDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CResourceExeDoc construction/destruction

CResourceExeDoc::CResourceExeDoc()
{
	// TODO: add one-time construction code here

}

CResourceExeDoc::~CResourceExeDoc()
{
}

BOOL CResourceExeDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CResourceExeDoc serialization

void CResourceExeDoc::Serialize(CArchive& ar)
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
// CResourceExeDoc diagnostics

#ifdef _DEBUG
void CResourceExeDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CResourceExeDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CResourceExeDoc commands
