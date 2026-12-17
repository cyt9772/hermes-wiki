// DateTimeDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DateTime.h"
#include "DateTimeDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDateTimeDlg dialog

CDateTimeDlg::CDateTimeDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDateTimeDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDateTimeDlg)
	m_Date1 = COleDateTime::GetCurrentTime();
	m_Date2 = COleDateTime::GetCurrentTime();
	m_Date3 = COleDateTime::GetCurrentTime();
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CDateTimeDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDateTimeDlg)
	DDX_DateTimeCtrl(pDX, IDC_DATETIMEPICKER1, m_Date1);
	DDX_DateTimeCtrl(pDX, IDC_DATETIMEPICKER2, m_Date2);
	DDX_MonthCalCtrl(pDX, IDC_MONTHCALENDAR1, m_Date3);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDateTimeDlg, CDialog)
	//{{AFX_MSG_MAP(CDateTimeDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_NOTIFY(DTN_DATETIMECHANGE, IDC_DATETIMEPICKER1, OnDatetimechangeDatetimepicker1)
	ON_NOTIFY(DTN_DATETIMECHANGE, IDC_DATETIMEPICKER2, OnDatetimechangeDatetimepicker2)
	ON_NOTIFY(MCN_SELCHANGE, IDC_MONTHCALENDAR1, OnSelchangeMonthcalendar1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDateTimeDlg message handlers

BOOL CDateTimeDlg::OnInitDialog()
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

void CDateTimeDlg::OnPaint() 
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
HCURSOR CDateTimeDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CDateTimeDlg::OnDatetimechangeDatetimepicker1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	UpdateData(TRUE);
	CString str = m_Date1.Format(_T("%A, %B %d, %Y"));
	SetWindowText(str);
	
	*pResult = 0;
}

void CDateTimeDlg::OnDatetimechangeDatetimepicker2(NMHDR* pNMHDR, LRESULT* pResult) 
{
	UpdateData(TRUE);
	CString str = m_Date2.Format(_T("%p %I:%M:%S"));
	SetWindowText(str);
	
	*pResult = 0;
}

void CDateTimeDlg::OnSelchangeMonthcalendar1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	UpdateData(TRUE);
	CString str = m_Date3.Format(VAR_DATEVALUEONLY);
	SetWindowText(str);
	
	*pResult = 0;
}
