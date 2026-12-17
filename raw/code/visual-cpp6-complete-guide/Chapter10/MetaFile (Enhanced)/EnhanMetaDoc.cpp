// EnhanMetaDoc.cpp : implementation of the CEnhanMetaDoc class
//

#include "stdafx.h"
#include "EnhanMeta.h"

#include "EnhanMetaDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaDoc

IMPLEMENT_DYNCREATE(CEnhanMetaDoc, CDocument)

BEGIN_MESSAGE_MAP(CEnhanMetaDoc, CDocument)
	//{{AFX_MSG_MAP(CEnhanMetaDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaDoc construction/destruction

CEnhanMetaDoc::CEnhanMetaDoc()
{
	// TODO: add one-time construction code here

}

CEnhanMetaDoc::~CEnhanMetaDoc()
{
}

BOOL CEnhanMetaDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaDoc serialization

void CEnhanMetaDoc::Serialize(CArchive& ar)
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
// CEnhanMetaDoc diagnostics

#ifdef _DEBUG
void CEnhanMetaDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CEnhanMetaDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CEnhanMetaDoc commands
