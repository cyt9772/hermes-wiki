// WaveInDoc.cpp : implementation of the CWaveInDoc class
//

#include "stdafx.h"
#include "WaveIn.h"

#include "WaveInDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWaveInDoc

IMPLEMENT_DYNCREATE(CWaveInDoc, CDocument)

BEGIN_MESSAGE_MAP(CWaveInDoc, CDocument)
	//{{AFX_MSG_MAP(CWaveInDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWaveInDoc construction/destruction

CWaveInDoc::CWaveInDoc()
{
	// TODO: add one-time construction code here

}

CWaveInDoc::~CWaveInDoc()
{
}

BOOL CWaveInDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CWaveInDoc serialization

void CWaveInDoc::Serialize(CArchive& ar)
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
// CWaveInDoc diagnostics

#ifdef _DEBUG
void CWaveInDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWaveInDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWaveInDoc commands
