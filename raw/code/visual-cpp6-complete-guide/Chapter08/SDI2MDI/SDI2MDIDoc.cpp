// SDI2MDIDoc.cpp : implementation of the CSDI2MDIDoc class
//

#include "stdafx.h"
#include "SDI2MDI.h"

#include "SDI2MDIDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIDoc

IMPLEMENT_DYNCREATE(CSDI2MDIDoc, CDocument)

BEGIN_MESSAGE_MAP(CSDI2MDIDoc, CDocument)
	//{{AFX_MSG_MAP(CSDI2MDIDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIDoc construction/destruction

CSDI2MDIDoc::CSDI2MDIDoc()
{
	// TODO: add one-time construction code here

}

CSDI2MDIDoc::~CSDI2MDIDoc()
{
}

BOOL CSDI2MDIDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIDoc serialization

void CSDI2MDIDoc::Serialize(CArchive& ar)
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
// CSDI2MDIDoc diagnostics

#ifdef _DEBUG
void CSDI2MDIDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CSDI2MDIDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CSDI2MDIDoc commands
