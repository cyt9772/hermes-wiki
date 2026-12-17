// DashPatternDoc.cpp : implementation of the CDashPatternDoc class
//

#include "stdafx.h"
#include "DashPattern.h"

#include "DashPatternDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDashPatternDoc

IMPLEMENT_DYNCREATE(CDashPatternDoc, CDocument)

BEGIN_MESSAGE_MAP(CDashPatternDoc, CDocument)
	//{{AFX_MSG_MAP(CDashPatternDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDashPatternDoc construction/destruction

CDashPatternDoc::CDashPatternDoc()
{
	// TODO: add one-time construction code here

}

CDashPatternDoc::~CDashPatternDoc()
{
}

BOOL CDashPatternDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDashPatternDoc serialization

void CDashPatternDoc::Serialize(CArchive& ar)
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
// CDashPatternDoc diagnostics

#ifdef _DEBUG
void CDashPatternDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDashPatternDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDashPatternDoc commands
