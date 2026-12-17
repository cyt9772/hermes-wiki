// NamecardDoc.cpp : implementation of the CNamecardDoc class
//

#include "stdafx.h"
#include "Namecard.h"

#include "NamecardSet.h"
#include "NamecardDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNamecardDoc

IMPLEMENT_DYNCREATE(CNamecardDoc, CDocument)

BEGIN_MESSAGE_MAP(CNamecardDoc, CDocument)
	//{{AFX_MSG_MAP(CNamecardDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNamecardDoc construction/destruction

CNamecardDoc::CNamecardDoc()
{
	// TODO: add one-time construction code here

}

CNamecardDoc::~CNamecardDoc()
{
}

BOOL CNamecardDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CNamecardDoc diagnostics

#ifdef _DEBUG
void CNamecardDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CNamecardDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CNamecardDoc commands
