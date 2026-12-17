// DibLookDoc.cpp : implementation of the CDibLookDoc class
//

#include "stdafx.h"
#include "DibLook.h"

#include "DibLookDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDibLookDoc

IMPLEMENT_DYNCREATE(CDibLookDoc, CDocument)

BEGIN_MESSAGE_MAP(CDibLookDoc, CDocument)
	//{{AFX_MSG_MAP(CDibLookDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDibLookDoc construction/destruction

CDibLookDoc::CDibLookDoc()
{
	// TODO: add one-time construction code here

}

CDibLookDoc::~CDibLookDoc()
{
}

BOOL CDibLookDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDibLookDoc serialization

void CDibLookDoc::Serialize(CArchive& ar)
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
// CDibLookDoc diagnostics

#ifdef _DEBUG
void CDibLookDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDibLookDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDibLookDoc commands
