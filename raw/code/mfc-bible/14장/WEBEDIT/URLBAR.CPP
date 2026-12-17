// UrlBar.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "UrlBar.h"
#include "MainFrm.h"
#include "WebEditorDoc.h"
#include "WebView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CUrlBar

CUrlBar::CUrlBar()
{
}

CUrlBar::~CUrlBar()
{
}


BEGIN_MESSAGE_MAP(CUrlBar, CDialogBar)
	//{{AFX_MSG_MAP(CUrlBar)
	ON_CBN_SELCHANGE(IDC_CBURL, OnSelchangeCombourl)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CUrlBar message handlers

CComboBox* CUrlBar::GetCombo()
{
	return (CComboBox*)GetDlgItem(IDC_CBURL);
}

void CUrlBar::OnSelchangeCombourl() 
{
	CString str;
	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	CWebView* pView=(CWebView*)(pFrame->GetActiveView());
	int nIndex=GetCombo()->GetCurSel();
	GetCombo()->GetLBText(nIndex,str);
	pView->m_web.Navigate(str,NULL,NULL,NULL,NULL);
}
