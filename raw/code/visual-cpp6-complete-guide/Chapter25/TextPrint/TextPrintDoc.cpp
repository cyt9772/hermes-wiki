// TextPrintDoc.cpp : implementation of the CTextPrintDoc class
//

#include "stdafx.h"
#include "TextPrint.h"

#include "TextPrintDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextPrintDoc

IMPLEMENT_DYNCREATE(CTextPrintDoc, CDocument)

BEGIN_MESSAGE_MAP(CTextPrintDoc, CDocument)
	//{{AFX_MSG_MAP(CTextPrintDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextPrintDoc construction/destruction

CTextPrintDoc::CTextPrintDoc()
{
	// TODO: add one-time construction code here

}

CTextPrintDoc::~CTextPrintDoc()
{
}

BOOL CTextPrintDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CTextPrintDoc serialization

void CTextPrintDoc::Serialize(CArchive& ar)
{
	UINT dwSize = (UINT)ar.GetFile()->GetLength();

	if (ar.IsStoring())
	{
		ar.WriteString(m_strData);
	}
	else
	{
		ar.Read(m_strData.GetBufferSetLength(dwSize), dwSize);
	}
}

/////////////////////////////////////////////////////////////////////////////
// CTextPrintDoc diagnostics

#ifdef _DEBUG
void CTextPrintDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CTextPrintDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTextPrintDoc commands
