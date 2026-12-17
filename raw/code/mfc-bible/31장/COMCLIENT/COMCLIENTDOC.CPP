// ComClientDoc.cpp : implementation of the CComClientDoc class
//

#include "stdafx.h"
#include "ComClient.h"

#include "ComClientDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CComClientDoc

IMPLEMENT_DYNCREATE(CComClientDoc, CDocument)

BEGIN_MESSAGE_MAP(CComClientDoc, CDocument)
	//{{AFX_MSG_MAP(CComClientDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CComClientDoc construction/destruction

CComClientDoc::CComClientDoc()
{
	// TODO: add one-time construction code here

}

CComClientDoc::~CComClientDoc()
{
}

BOOL CComClientDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CComClientDoc serialization

void CComClientDoc::Serialize(CArchive& ar)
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
// CComClientDoc diagnostics

#ifdef _DEBUG
void CComClientDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CComClientDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CComClientDoc commands
