// Samp2Doc.cpp : implementation of the CSamp2Doc class
//

#include "stdafx.h"
#include "Samp2.h"

#include "Samp2Doc.h"
#include "Samp2View.h"
#include "SpListView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSamp2Doc

IMPLEMENT_DYNCREATE(CSamp2Doc, CDocument)

BEGIN_MESSAGE_MAP(CSamp2Doc, CDocument)
	//{{AFX_MSG_MAP(CSamp2Doc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSamp2Doc construction/destruction

CSamp2Doc::CSamp2Doc()
{
	// TODO: add one-time construction code here
	m_pDB = NULL;
	m_pTreeView= NULL;
	m_pListView = NULL;

}

CSamp2Doc::~CSamp2Doc()
{
	if(m_pDB)
	{
		if(m_pDB->IsOpen())
			m_pDB->Close();

		delete m_pDB;
	}
}

BOOL CSamp2Doc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CSamp2Doc serialization

void CSamp2Doc::Serialize(CArchive& ar)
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
// CSamp2Doc diagnostics

#ifdef _DEBUG
void CSamp2Doc::AssertValid() const
{
	CDocument::AssertValid();
}

void CSamp2Doc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CSamp2Doc commands

BOOL CSamp2Doc::OnOpenDocument(LPCTSTR lpszPathName) 
{
	if (!CDocument::OnOpenDocument(lpszPathName))
		return FALSE;
	
	// TODO: Add your specialized creation code here
	CDaoDatabase* tmpDB = new CDaoDatabase;

	try
	{
		tmpDB->Open(lpszPathName);
	}
	catch(CDaoException* e)
	{
		delete tmpDB;
		AfxMessageBox(e->m_pErrorInfo->m_strDescription);
		e->Delete();
		return FALSE;
	}

	if(m_pDB)
	{
		if(m_pDB->IsOpen())
			m_pDB->Close();
		delete m_pDB;
	}

	m_pDB = tmpDB;
	m_pTreeView->m_pDB = m_pDB;
	m_pListView->m_pDB = m_pDB;

	RefreshViews();

	
	return TRUE;
}

void CSamp2Doc::RefreshViews()
{
	if(m_pDB)
	{
		if(m_pTreeView)
			m_pTreeView->FillTree();
		if(m_pListView)
			m_pListView->EraseList();
	}
}
