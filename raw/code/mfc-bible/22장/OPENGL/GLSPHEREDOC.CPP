// GlSphereDoc.cpp : implementation of the CGlSphereDoc class
//

#include "stdafx.h"
#include "GlSphere.h"

#include "GlSphereDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGlSphereDoc

IMPLEMENT_DYNCREATE(CGlSphereDoc, CDocument)

BEGIN_MESSAGE_MAP(CGlSphereDoc, CDocument)
	//{{AFX_MSG_MAP(CGlSphereDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGlSphereDoc construction/destruction

CGlSphereDoc::CGlSphereDoc()
{
	// TODO: add one-time construction code here

}

CGlSphereDoc::~CGlSphereDoc()
{
}

BOOL CGlSphereDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGlSphereDoc serialization

void CGlSphereDoc::Serialize(CArchive& ar)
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
// CGlSphereDoc diagnostics

#ifdef _DEBUG
void CGlSphereDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGlSphereDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGlSphereDoc commands
