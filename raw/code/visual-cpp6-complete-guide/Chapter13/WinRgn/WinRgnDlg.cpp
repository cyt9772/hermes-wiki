// WinRgnDlg.cpp : implementation file
//

#include "stdafx.h"
#include "WinRgn.h"
#include "WinRgnDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWinRgnDlg dialog

CWinRgnDlg::CWinRgnDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CWinRgnDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CWinRgnDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CWinRgnDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CWinRgnDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CWinRgnDlg, CDialog)
	//{{AFX_MSG_MAP(CWinRgnDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_NCHITTEST()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWinRgnDlg message handlers

BOOL CWinRgnDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	CRect rect;
	GetWindowRect(&rect);

	// 오각형의 영역 생성
	CPoint point[6];
	point[0] = CPoint(0, 0);
	point[1] = CPoint(rect.Width(), 0);
	point[2] = CPoint(rect.Width(), rect.Height()-50);
	point[3] = CPoint(rect.Width()/2, rect.Height());
	point[4] = CPoint(0, rect.Height()-50);
	point[5] = point[0];
	
	// 다각형의 점으로부터 영역 생성
	m_Rgn.CreatePolygonRgn(point, 6, WINDING);

	// 원형 영역 생성
	CRgn rgn;
	rgn.CreateEllipticRgn(rect.Width()/2-50, rect.Height()/2-50,
		rect.Width()/2+50, rect.Height()/2+50);

	// 오각형 영역에서 원형 영역을 빼줌
	m_Rgn.CombineRgn(&m_Rgn, &rgn, RGN_DIFF);

	// 윈도우의 영역 설정
	SetWindowRgn(m_Rgn, TRUE);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CWinRgnDlg::OnPaint() 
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
HCURSOR CWinRgnDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

UINT CWinRgnDlg::OnNcHitTest(CPoint point) 
{
	UINT hit = CDialog::OnNcHitTest(point);
	if(hit == HTCLIENT) return HTCAPTION;
	else return hit;
}
