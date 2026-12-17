// Othello.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "Othello.h"
#include "OthelloDlg.h"
#include "TipDlg.h"
#include "AboutDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// COthelloApp

BEGIN_MESSAGE_MAP(COthelloApp, CWinApp)
	ON_COMMAND(ID_TIP, OnTip)
	ON_COMMAND(IDM_ABOUT, OnAbout)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COthelloApp construction

COthelloApp::COthelloApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only COthelloApp object

COthelloApp theApp;

/////////////////////////////////////////////////////////////////////////////
// COthelloApp initialization

BOOL COthelloApp::InitInstance()
{
	CWinApp::InitInstance();
	if (!AfxSocketInit())
	{
		AfxMessageBox(_T("소켓 초기화 실패"));
		return FALSE;
	}

	ShowTipAtStartup();

	COthelloDlg dlg;
	m_pMainWnd = &dlg;
	int nResponse = dlg.DoModal();
	if (nResponse == IDOK)
	{
		// TODO: Place code here to handle when the dialog is
		//  dismissed with OK
	}
	else if (nResponse == IDCANCEL)
	{
		// TODO: Place code here to handle when the dialog is
		//  dismissed with Cancel
	}

	// Since the dialog has been closed, return FALSE so that we exit the
	//  application, rather than start the application's message pump.
	return FALSE;
}

void COthelloApp::ShowTipAtStartup(void)
{
	// CG: This function added by 'Tip of the Day' component.

	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);
	if (cmdInfo.m_bShowSplash)
	{
		CTipDlg dlg;
		if (dlg.m_bStartup)
			dlg.DoModal();
	}

}

void COthelloApp::OnTip() 
{
	CTipDlg dlg;
	dlg.DoModal();
}

void COthelloApp::OnAbout() 
{
	CAboutDlg dlg;
	dlg.DoModal();
}
