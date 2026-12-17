// RegionDoc.cpp : implementation of the CRegionDoc class
//

#include "stdafx.h"
#include "Region.h"

#include "RegionDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRegionDoc

IMPLEMENT_DYNCREATE(CRegionDoc, CDocument)

BEGIN_MESSAGE_MAP(CRegionDoc, CDocument)
	//{{AFX_MSG_MAP(CRegionDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRegionDoc construction/destruction

CRegionDoc::CRegionDoc()
{
	// TODO: add one-time construction code here

}

CRegionDoc::~CRegionDoc()
{
}

BOOL CRegionDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CRegionDoc serialization

void CRegionDoc::Serialize(CArchive& ar)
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
// CRegionDoc diagnostics

#ifdef _DEBUG
void CRegionDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CRegionDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRegionDoc commands
