// VideoShop1Doc.cpp : implementation of the CVideoShop1Doc class
//

#include "stdafx.h"
#include "VideoShop1.h"

#include "GetCustomer.h"
#include "VideoShop1Doc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1Doc

IMPLEMENT_DYNCREATE(CVideoShop1Doc, CDocument)

BEGIN_MESSAGE_MAP(CVideoShop1Doc, CDocument)
	//{{AFX_MSG_MAP(CVideoShop1Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1Doc construction/destruction

CVideoShop1Doc::CVideoShop1Doc()
{
	// TODO: add one-time construction code here

}

CVideoShop1Doc::~CVideoShop1Doc()
{
}

BOOL CVideoShop1Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CVideoShop1Doc serialization

void CVideoShop1Doc::Serialize(CArchive& ar)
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
// CVideoShop1Doc diagnostics

#ifdef _DEBUG
void CVideoShop1Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CVideoShop1Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1Doc commands
