// AviLookDoc.cpp : implementation of the CAviLookDoc class
//

#include "stdafx.h"
#include "AviLook.h"

#include "AviLookDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAviLookDoc

IMPLEMENT_DYNCREATE(CAviLookDoc, CDocument)

BEGIN_MESSAGE_MAP(CAviLookDoc, CDocument)
	//{{AFX_MSG_MAP(CAviLookDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAviLookDoc construction/destruction

CAviLookDoc::CAviLookDoc()
{
	// TODO: add one-time construction code here

}

CAviLookDoc::~CAviLookDoc()
{
}

BOOL CAviLookDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CAviLookDoc serialization

void CAviLookDoc::Serialize(CArchive& ar)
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
// CAviLookDoc diagnostics

#ifdef _DEBUG
void CAviLookDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CAviLookDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CAviLookDoc commands
