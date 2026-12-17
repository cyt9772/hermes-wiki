// PenAlignDoc.cpp : implementation of the CPenAlignDoc class
//

#include "stdafx.h"
#include "PenAlign.h"

#include "PenAlignDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPenAlignDoc

IMPLEMENT_DYNCREATE(CPenAlignDoc, CDocument)

BEGIN_MESSAGE_MAP(CPenAlignDoc, CDocument)
	//{{AFX_MSG_MAP(CPenAlignDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPenAlignDoc construction/destruction

CPenAlignDoc::CPenAlignDoc()
{
	// TODO: add one-time construction code here

}

CPenAlignDoc::~CPenAlignDoc()
{
}

BOOL CPenAlignDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CPenAlignDoc serialization

void CPenAlignDoc::Serialize(CArchive& ar)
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
// CPenAlignDoc diagnostics

#ifdef _DEBUG
void CPenAlignDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CPenAlignDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CPenAlignDoc commands
