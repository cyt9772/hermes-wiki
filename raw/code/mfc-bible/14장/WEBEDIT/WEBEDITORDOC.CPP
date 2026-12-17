// WebEditorDoc.cpp : implementation of the CWebEditorDoc class
//

#include "stdafx.h"
#include "WebEditor.h"

#include "WebEditorDoc.h"
#include "WebEditorView.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWebEditorDoc

IMPLEMENT_DYNCREATE(CWebEditorDoc, CDocument)

BEGIN_MESSAGE_MAP(CWebEditorDoc, CDocument)
	//{{AFX_MSG_MAP(CWebEditorDoc)
	ON_COMMAND(ID_FILE_NEW, OnFileNew)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWebEditorDoc construction/destruction

CWebEditorDoc::CWebEditorDoc()
{
	// TODO: add one-time construction code here

}

CWebEditorDoc::~CWebEditorDoc()
{
}

BOOL CWebEditorDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)
	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CWebEditorDoc serialization

void CWebEditorDoc::Serialize(CArchive& ar)
{
	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	CWebEditorView* pView = (CWebEditorView*)(pFrame->GetActiveView());

	ASSERT_VALID(pView);
	ASSERT_KINDOF(CWebEditorView, pView);


	CString str;

	//Write/Read raw data from file to/from RichEditControl
	if (ar.IsStoring())	{
		//저장하기
		pView->m_ctlRich.GetWindowText(str);
		ar.Write((LPVOID)(LPCTSTR)str, str.GetLength()*sizeof(TCHAR));
	} else {
		//읽기
		CFile* pFile = ar.GetFile();
		ASSERT(pFile->GetPosition() == 0);
		DWORD nFileSize = pFile->GetLength();
		ar.Read((LPVOID)str.GetBuffer(nFileSize), nFileSize/sizeof(TCHAR));
		pFrame->m_strRich=str;//리치 컨트롤에 쓰기
	}

	//ASSERT_VALID(this);
}

/////////////////////////////////////////////////////////////////////////////
// CWebEditorDoc diagnostics

#ifdef _DEBUG
void CWebEditorDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CWebEditorDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWebEditorDoc commands

BOOL CWebEditorDoc::OnOpenDocument(LPCTSTR lpszPathName) 
{
	if (!CDocument::OnOpenDocument(lpszPathName))
		return FALSE;
	
	
	return TRUE;
}

void CWebEditorDoc::OnFileNew() 
{
	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	CWebEditorView* pView = (CWebEditorView*)(pFrame->GetActiveView());

	CString str;
	str="<html>\n<head>\n<title></title>\n</head>\n<body>\n\n\n\n</body>\n</html>";
	pView->m_ctlRich.SetWindowText(str);
	CPoint chPos=pView->m_ctlRich.GetCharPos(45);
	pView->m_ctlRich.SetCaretPos(chPos);


}
