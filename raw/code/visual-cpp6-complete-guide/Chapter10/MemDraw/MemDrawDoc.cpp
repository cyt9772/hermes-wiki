// MemDrawDoc.cpp : implementation of the CMemDrawDoc class
//

#include "stdafx.h"
#include "MemDraw.h"

#include "MemDrawDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMemDrawDoc

IMPLEMENT_DYNCREATE(CMemDrawDoc, CDocument)

BEGIN_MESSAGE_MAP(CMemDrawDoc, CDocument)
	//{{AFX_MSG_MAP(CMemDrawDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMemDrawDoc construction/destruction

CMemDrawDoc::CMemDrawDoc()
{
	// TODO: add one-time construction code here

}

CMemDrawDoc::~CMemDrawDoc()
{
}

BOOL CMemDrawDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CMemDrawDoc serialization

void CMemDrawDoc::Serialize(CArchive& ar)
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
// CMemDrawDoc diagnostics

#ifdef _DEBUG
void CMemDrawDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CMemDrawDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMemDrawDoc commands
