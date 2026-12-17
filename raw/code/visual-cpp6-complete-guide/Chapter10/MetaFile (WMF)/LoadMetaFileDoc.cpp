// LoadMetaFileDoc.cpp : implementation of the CLoadMetaFileDoc class
//

#include "stdafx.h"
#include "LoadMetaFile.h"

#include "LoadMetaFileDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileDoc

IMPLEMENT_DYNCREATE(CLoadMetaFileDoc, CDocument)

BEGIN_MESSAGE_MAP(CLoadMetaFileDoc, CDocument)
	//{{AFX_MSG_MAP(CLoadMetaFileDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileDoc construction/destruction

CLoadMetaFileDoc::CLoadMetaFileDoc()
{
	// TODO: add one-time construction code here

}

CLoadMetaFileDoc::~CLoadMetaFileDoc()
{
}

BOOL CLoadMetaFileDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileDoc serialization

void CLoadMetaFileDoc::Serialize(CArchive& ar)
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
// CLoadMetaFileDoc diagnostics

#ifdef _DEBUG
void CLoadMetaFileDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CLoadMetaFileDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLoadMetaFileDoc commands

BOOL CLoadMetaFileDoc::OnOpenDocument(LPCTSTR lpszPathName) 
{
	if (!CDocument::OnOpenDocument(lpszPathName))
		return FALSE;
	
	m_meta.Read(lpszPathName);
	
	return TRUE;
}

void CLoadMetaFileDoc::DeleteContents() 
{
	m_meta.Clear();	
	CDocument::DeleteContents();
}
