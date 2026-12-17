// ExpendDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Expend.h"
#include "ExpendDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CExpendDlg dialog

CExpendDlg::CExpendDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CExpendDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CExpendDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_bExpend = FALSE;
}

void CExpendDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CExpendDlg)
	DDX_Control(pDX, IDC_VAR, m_ctrlButton);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CExpendDlg, CDialog)
	//{{AFX_MSG_MAP(CExpendDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_VAR, OnVar)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CExpendDlg message handlers

BOOL CExpendDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	Shrink();	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CExpendDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CExpendDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CExpendDlg::Shrink()
{
	SetWindowPos(NULL, 0, 0, 390, 120, SWP_NOMOVE|SWP_NOZORDER);
	m_ctrlButton.SetWindowText(_T("Expand >>"));
}

void CExpendDlg::Expend()
{
	SetWindowPos(NULL, 0, 0, 390, 160, SWP_NOMOVE|SWP_NOZORDER);
	m_ctrlButton.SetWindowText(_T("<< Shrink"));
}

void CExpendDlg::OnVar() 
{
	if(m_bExpend) Shrink();	
	else Expend();
	m_bExpend = ! m_bExpend;
}
