// ShapeExDoc.cpp : implementation of the CShapeExDoc class
//

#include "stdafx.h"
#include "ShapeEx.h"

#include "ShapeExDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CShapeExDoc

IMPLEMENT_DYNCREATE(CShapeExDoc, CDocument)

BEGIN_MESSAGE_MAP(CShapeExDoc, CDocument)
	//{{AFX_MSG_MAP(CShapeExDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CShapeExDoc construction/destruction

CShapeExDoc::CShapeExDoc()
{
	// TODO: add one-time construction code here

}

CShapeExDoc::~CShapeExDoc()
{
}

BOOL CShapeExDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CShapeExDoc serialization

void CShapeExDoc::Serialize(CArchive& ar)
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
// CShapeExDoc diagnostics

#ifdef _DEBUG
void CShapeExDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CShapeExDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CShapeExDoc commands
