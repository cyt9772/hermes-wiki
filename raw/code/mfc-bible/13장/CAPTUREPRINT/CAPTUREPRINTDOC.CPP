// CapturePrintDoc.cpp : implementation of the CCapturePrintDoc class
//

#include "stdafx.h"
#include "CapturePrint.h"

#include "CapturePrintDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintDoc

IMPLEMENT_DYNCREATE(CCapturePrintDoc, CDocument)

BEGIN_MESSAGE_MAP(CCapturePrintDoc, CDocument)
	//{{AFX_MSG_MAP(CCapturePrintDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintDoc construction/destruction

CCapturePrintDoc::CCapturePrintDoc()
{
	// TODO: add one-time construction code here

}

CCapturePrintDoc::~CCapturePrintDoc()
{
}

BOOL CCapturePrintDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CCapturePrintDoc serialization

void CCapturePrintDoc::Serialize(CArchive& ar)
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
// CCapturePrintDoc diagnostics

#ifdef _DEBUG
void CCapturePrintDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CCapturePrintDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCapturePrintDoc commands
