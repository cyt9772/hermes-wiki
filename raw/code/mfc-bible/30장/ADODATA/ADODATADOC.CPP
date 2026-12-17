// AdoDataDoc.cpp : implementation of the CAdoDataDoc class
//

#include "stdafx.h"
#include "AdoData.h"

#include "AdoDataDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAdoDataDoc

IMPLEMENT_DYNCREATE(CAdoDataDoc, CDocument)

BEGIN_MESSAGE_MAP(CAdoDataDoc, CDocument)
	//{{AFX_MSG_MAP(CAdoDataDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAdoDataDoc construction/destruction

CAdoDataDoc::CAdoDataDoc()
{
	// TODO: add one-time construction code here

}

CAdoDataDoc::~CAdoDataDoc()
{
}

BOOL CAdoDataDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CAdoDataDoc serialization

void CAdoDataDoc::Serialize(CArchive& ar)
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
// CAdoDataDoc diagnostics

#ifdef _DEBUG
void CAdoDataDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CAdoDataDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CAdoDataDoc commands
