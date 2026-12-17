// LookDoc.cpp : implementation of the CLookDoc class
//

#include "stdafx.h"
#include "Look.h"

#include "LookDoc.h"
#include "PageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLookDoc

IMPLEMENT_DYNCREATE(CLookDoc, CDocument)

BEGIN_MESSAGE_MAP(CLookDoc, CDocument)
	//{{AFX_MSG_MAP(CLookDoc)
	ON_COMMAND(ID_WINDOW_NEW, OnWindowNew)
	ON_COMMAND(ID_WINDOW_CLOSEALL, OnWindowCloseall)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLookDoc construction/destruction

CLookDoc::CLookDoc()
{
	// TODO: add one-time construction code here
	m_PageFrame = NULL;
}

CLookDoc::~CLookDoc()
{
}

BOOL CLookDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CLookDoc serialization

void CLookDoc::Serialize(CArchive& ar)
{
	// CEditView contains an edit control which handles all serialization
	((CEditView*)m_viewList.GetHead())->SerializeRaw(ar);
}

/////////////////////////////////////////////////////////////////////////////
// CLookDoc diagnostics

#ifdef _DEBUG
void CLookDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CLookDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLookDoc commands

void CLookDoc::OnWindowNew() 
{
	if(!m_PageFrame)
	{		
		CLookApp* pApp = (CLookApp*)AfxGetApp();
		CMultiDocTemplate* pTemplate = pApp->m_pPageTemplate;
		m_PageFrame = (CMDIChildWnd*)pTemplate->CreateNewFrame(this, NULL);
		pTemplate->InitialUpdateFrame(m_PageFrame, this);
		
		CPageView*  pView = (CPageView*)m_PageFrame->GetActiveView();
		pView->Navigate2(GetPathName()); 
		m_PageFrame->SetWindowText(GetTitle());
	}
	else
	{
		AfxMessageBox("차일드 윈도우가 있습니다.");
		m_PageFrame->MDIActivate(); // 기존의 차일드 윈도우 활성화 
		if(m_PageFrame->IsIconic()) 
			m_PageFrame->ShowWindow(SW_RESTORE); // 아이콘화된 차일드 윈도우 복원
	}
}

void CLookDoc::OnWindowCloseall() 
{
	AfxGetApp()->CloseAllDocuments(TRUE);	
}
