// RegionTextDoc.cpp : implementation of the CRegionTextDoc class
//

#include "stdafx.h"
#include "RegionText.h"

#include "RegionTextDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRegionTextDoc

IMPLEMENT_DYNCREATE(CRegionTextDoc, CDocument)

BEGIN_MESSAGE_MAP(CRegionTextDoc, CDocument)
	//{{AFX_MSG_MAP(CRegionTextDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRegionTextDoc construction/destruction

CRegionTextDoc::CRegionTextDoc()
{
	// TODO: add one-time construction code here

}

CRegionTextDoc::~CRegionTextDoc()
{
}

BOOL CRegionTextDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CRegionTextDoc serialization

void CRegionTextDoc::Serialize(CArchive& ar)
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
// CRegionTextDoc diagnostics

#ifdef _DEBUG
void CRegionTextDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CRegionTextDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRegionTextDoc commands
