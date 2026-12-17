// SelfDrawingDlg.cpp : implementation file
//

#include "stdafx.h"
#include "SelfDrawing.h"
#include "SelfDrawingDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSelfDrawingDlg dialog

CSelfDrawingDlg::CSelfDrawingDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSelfDrawingDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSelfDrawingDlg)
	m_nRed = 0;
	m_nGreen = 0;
	m_nBlue = 0;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CSelfDrawingDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSelfDrawingDlg)
	DDX_Control(pDX, IDC_COLOR, m_ctrlColorPicker);
	DDX_Text(pDX, IDC_EDIT1, m_nRed);
	DDV_MinMaxInt(pDX, m_nRed, 0, 255);
	DDX_Text(pDX, IDC_EDIT2, m_nGreen);
	DDV_MinMaxInt(pDX, m_nGreen, 0, 255);
	DDX_Text(pDX, IDC_EDIT3, m_nBlue);
	DDV_MinMaxInt(pDX, m_nBlue, 0, 255);
	//}}AFX_DATA_MAP
	DDX_ColorPicker(pDX, IDC_COLOR, m_crColor);
}

BEGIN_MESSAGE_MAP(CSelfDrawingDlg, CDialog)
	//{{AFX_MSG_MAP(CSelfDrawingDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_EN_CHANGE(IDC_EDIT1, OnChangeEdit)
	ON_EN_CHANGE(IDC_EDIT2, OnChangeEdit)
	ON_EN_CHANGE(IDC_EDIT3, OnChangeEdit)
	//}}AFX_MSG_MAP
	ON_MESSAGE(CPN_SELENDOK, OnSelChange)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSelfDrawingDlg message handlers

BOOL CSelfDrawingDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	m_ctrlColorPicker.SetDefaultText(_T("자동"));
	m_ctrlColorPicker.SetCustomText(_T("다른 색"));
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CSelfDrawingDlg::OnPaint() 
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
		CPaintDC dc(this); // 그리기를 위한 디바이스 컨텍스트		

		// IDC_FRAME의 사각형 영역 구함
		CRect rect;
		GetDlgItem(IDC_FRAME)->GetWindowRect(&rect);
		ScreenToClient(&rect);

		// 선택된 컬러로 브러시를 만듦
		CBrush brush;
		brush.CreateSolidBrush(m_crColor);

		// 사각형 영역 칠함
		dc.FillRect(&rect, &brush);
		CDialog::OnPaint();
	}
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CSelfDrawingDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

LRESULT CSelfDrawingDlg::OnSelChange(WPARAM wParam, LPARAM lParam) 
{
	// 컬러 선택 컨트롤에 설정된 값 얻기
	UpdateData();
	m_nRed = GetRValue(m_crColor);
	m_nGreen = GetGValue(m_crColor);
	m_nBlue = GetBValue(m_crColor);

	// 화면 갱신
	UpdateData(FALSE);
	UpdateSelColor();
	return 0L;
}

void CSelfDrawingDlg::OnChangeEdit() 
{
	// Edit 컨트롤에 설정된 값 얻기
	if(UpdateData())
	{
		// 컬러 선택 컨트롤에 값 설정
		m_crColor = RGB(m_nRed, m_nGreen, m_nBlue);

		// 화면 갱신
		UpdateData(FALSE);
		UpdateSelColor();
	}
}

void CSelfDrawingDlg::UpdateSelColor()
{
	CRect rect;
	GetDlgItem(IDC_FRAME)->GetWindowRect(&rect);
	ScreenToClient(&rect);
	InvalidateRect(rect, FALSE);
}
