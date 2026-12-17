// HelpDlg.cpp : implementation file
//

#include "stdafx.h"
#include "HelpTest.h"
#include "HelpDlg.h"
//
#include <afxpriv.h>
//

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHelpDlg dialog


CHelpDlg::CHelpDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CHelpDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CHelpDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CHelpDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CHelpDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CHelpDlg, CDialog)
	//{{AFX_MSG_MAP(CHelpDlg)
	ON_BN_CLICKED(IDC_BUTTON_HELP, OnButtonHelp)
	ON_MESSAGE(WM_COMMANDHELP, OnCommandHelp)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHelpDlg message handlers

void CHelpDlg::OnButtonHelp() 
{
	// TODO: Add your control notification handler code here
	::AfxGetApp()->WinHelp(HID_BASE_RESOURCE + IDD_DIALOG_HELP);
}

LRESULT CHelpDlg::OnCommandHelp(WPARAM wParam, LPARAM /*lParam*/)
{
	return	CDialog::OnCommandHelp(wParam, HID_BASE_RESOURCE + IDD_DIALOG_HELP);
}
