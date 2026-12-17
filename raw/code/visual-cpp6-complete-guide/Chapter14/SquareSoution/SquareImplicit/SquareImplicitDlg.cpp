// SquareImplicitDlg.cpp : implementation file
//

#include "stdafx.h"
#include "SquareImplicit.h"
#include "SquareImplicitDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSquareImplicitDlg dialog

CSquareImplicitDlg::CSquareImplicitDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSquareImplicitDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSquareImplicitDlg)
	m_dInput = 0.0;
	m_dOutput = 0.0;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CSquareImplicitDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSquareImplicitDlg)
	DDX_Text(pDX, IDC_EDIT1, m_dInput);
	DDX_Text(pDX, IDC_EDIT2, m_dOutput);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CSquareImplicitDlg, CDialog)
	//{{AFX_MSG_MAP(CSquareImplicitDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_EN_CHANGE(IDC_EDIT1, OnChangeEdit1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSquareImplicitDlg message handlers

BOOL CSquareImplicitDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CSquareImplicitDlg::OnPaint() 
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
HCURSOR CSquareImplicitDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

extern "C" __declspec(dllimport) double Square(double input);

void CSquareImplicitDlg::OnChangeEdit1() 
{
	UpdateData(TRUE);
	m_dOutput = Square(m_dInput);
	UpdateData(FALSE);
}
