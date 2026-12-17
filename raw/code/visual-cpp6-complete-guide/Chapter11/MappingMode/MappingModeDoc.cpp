// MappingModeDoc.cpp : implementation of the CMappingModeDoc class
//

#include "stdafx.h"
#include "MappingMode.h"

#include "MappingModeDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMappingModeDoc

IMPLEMENT_DYNCREATE(CMappingModeDoc, CDocument)

BEGIN_MESSAGE_MAP(CMappingModeDoc, CDocument)
	//{{AFX_MSG_MAP(CMappingModeDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMappingModeDoc construction/destruction

CMappingModeDoc::CMappingModeDoc()
{
	// TODO: add one-time construction code here

}

CMappingModeDoc::~CMappingModeDoc()
{
}

BOOL CMappingModeDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CMappingModeDoc serialization

void CMappingModeDoc::Serialize(CArchive& ar)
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
// CMappingModeDoc diagnostics

#ifdef _DEBUG
void CMappingModeDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CMappingModeDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMappingModeDoc commands
