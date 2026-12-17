// PropertyDoc.cpp : implementation of the CPropertyDoc class
//

#include "stdafx.h"
#include "Property.h"

#include "PropertyDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPropertyDoc

IMPLEMENT_DYNCREATE(CPropertyDoc, CDocument)

BEGIN_MESSAGE_MAP(CPropertyDoc, CDocument)
	//{{AFX_MSG_MAP(CPropertyDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPropertyDoc construction/destruction

CPropertyDoc::CPropertyDoc()
{
	// TODO: add one-time construction code here

}

CPropertyDoc::~CPropertyDoc()
{
}

BOOL CPropertyDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CPropertyDoc serialization

void CPropertyDoc::Serialize(CArchive& ar)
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
// CPropertyDoc diagnostics

#ifdef _DEBUG
void CPropertyDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CPropertyDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPropertyDoc commands
