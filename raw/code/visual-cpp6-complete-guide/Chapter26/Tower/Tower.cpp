// Tower.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "Tower.h"
#include "TowerDlg.h"
#include "TipDlg.h"
#include "AboutDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CTowerApp

BEGIN_MESSAGE_MAP(CTowerApp, CWinApp)
	ON_COMMAND(ID_TIP, OnTip)
	ON_COMMAND(IDM_ABOUT, OnAbout)
	ON_COMMAND(ID_HELP, CWinApp::OnHelp)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTowerApp construction

CTowerApp::CTowerApp()
{
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CTowerApp object

CTowerApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CTowerApp initialization

BOOL CTowerApp::InitInstance()
{
	ShowTipAtStartup();

	CTowerDlg dlg;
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

void CTowerApp::OnTip() 
{
	CTipDlg dlg;
	dlg.DoModal();
	
}

void CTowerApp::ShowTipAtStartup(void)
{
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);
	if (cmdInfo.m_bShowSplash)
	{
		CTipDlg dlg;
		if (dlg.m_bStartup)
			dlg.DoModal();
	}

}

void CTowerApp::ShowTipOfTheDay(void)
{
	CTipDlg dlg;
	dlg.DoModal();

}

void CTowerApp::OnAbout() 
{
	CAboutDlg dlg;
	dlg.DoModal();
}
