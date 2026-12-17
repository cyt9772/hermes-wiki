// MDI2SDIDoc.cpp : implementation of the CMDI2SDIDoc class
//

#include "stdafx.h"
#include "MDI2SDI.h"

#include "MDI2SDIDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIDoc

IMPLEMENT_DYNCREATE(CMDI2SDIDoc, CDocument)

BEGIN_MESSAGE_MAP(CMDI2SDIDoc, CDocument)
	//{{AFX_MSG_MAP(CMDI2SDIDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIDoc construction/destruction

CMDI2SDIDoc::CMDI2SDIDoc()
{
	// TODO: add one-time construction code here

}

CMDI2SDIDoc::~CMDI2SDIDoc()
{
}

BOOL CMDI2SDIDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIDoc serialization

void CMDI2SDIDoc::Serialize(CArchive& ar)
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
// CMDI2SDIDoc diagnostics

#ifdef _DEBUG
void CMDI2SDIDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CMDI2SDIDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMDI2SDIDoc commands
