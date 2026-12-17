// MoviePlayerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MoviePlayer.h"
#include "MoviePlayerDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMoviePlayerDlg dialog

CMoviePlayerDlg::CMoviePlayerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMoviePlayerDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMoviePlayerDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMoviePlayerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMoviePlayerDlg)
	DDX_Control(pDX, IDC_ACTIVEMOVIECONTROL1, m_ctrlMovie);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMoviePlayerDlg, CDialog)
	//{{AFX_MSG_MAP(CMoviePlayerDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_OPEN, OnOpen)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMoviePlayerDlg message handlers

BOOL CMoviePlayerDlg::OnInitDialog()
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

void CMoviePlayerDlg::OnPaint() 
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
HCURSOR CMoviePlayerDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMoviePlayerDlg::OnOpen() 
{
	char szFilter[] = "Video Files(*.mpeg; *.mpg; *.avi)|*.MPEG; *.MPG; *.AVI|All Files(*.*)|*.*||";

	CFileDialog fileDlg(TRUE, NULL, NULL, OFN_HIDEREADONLY, szFilter);
	if(IDOK == fileDlg.DoModal())
	{
		m_ctrlMovie.SetFileName(fileDlg.GetPathName());
	}
}

BEGIN_EVENTSINK_MAP(CMoviePlayerDlg, CDialog)
    //{{AFX_EVENTSINK_MAP(CMoviePlayerDlg)
	ON_EVENT(CMoviePlayerDlg, IDC_ACTIVEMOVIECONTROL1, 50 /* OpenComplete */, OnOpenCompleteActivemoviecontrol1, VTS_NONE)
	ON_EVENT(CMoviePlayerDlg, IDC_ACTIVEMOVIECONTROL1, 3 /* Timer */, OnTimerActivemoviecontrol1, VTS_NONE)
	//}}AFX_EVENTSINK_MAP
END_EVENTSINK_MAP()

void CMoviePlayerDlg::OnOpenCompleteActivemoviecontrol1() 
{
	CRect rc;
	GetClientRect(rc);
	m_ctrlMovie.MoveWindow(10, 10, rc.Width()-20, rc.Height()-50);
}

void CMoviePlayerDlg::OnTimerActivemoviecontrol1() 
{
	double dPosition = m_ctrlMovie.GetCurrentPosition();

	CString str;
	str.Format("%5.2f sec", dPosition);
	SetWindowText(str);
}
