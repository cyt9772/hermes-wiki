// Bacteria.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "Bacteria.h"
#include "BacteriaDlg.h"	// Added by ClassView
#include "AboutDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CBacteriaApp

BEGIN_MESSAGE_MAP(CBacteriaApp, CWinApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_HELP, CWinApp::OnHelp)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBacteriaApp construction

CBacteriaApp::CBacteriaApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CBacteriaApp object

CBacteriaApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CBacteriaApp initialization

BOOL CBacteriaApp::InitInstance()
{
	if (!AfxSocketInit())
	{
		AfxMessageBox(_T("소켓 초기화 실패"));
		return FALSE;
	}

	CBacteriaDlg dlg;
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

void CBacteriaApp::OnAppAbout() 
{
	CAboutDlg dlg;
	dlg.DoModal();
	
}
