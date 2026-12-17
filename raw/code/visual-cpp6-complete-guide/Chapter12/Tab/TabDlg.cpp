// TabDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Tab.h"
#include "TabDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTabDlg dialog

CTabDlg::CTabDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CTabDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CTabDlg)
	m_strEdit = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTabDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CTabDlg)
	DDX_Control(pDX, IDC_TAB1, m_ctrlTab);
	DDX_Text(pDX, IDC_EDIT1, m_strEdit);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CTabDlg, CDialog)
	//{{AFX_MSG_MAP(CTabDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_NOTIFY(TCN_SELCHANGING, IDC_TAB1, OnSelchangingTab1)
	ON_NOTIFY(TCN_SELCHANGE, IDC_TAB1, OnSelchangeTab1)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTabDlg message handlers

// 탭 버튼에 추가될 텍스트
static CString strDay[] = {_T("Sun"), _T("Mon"), _T("Tue"), _T("Wed"), _T("Thu"), _T("Fri"), _T("Sat")};

BOOL CTabDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// 이미지 리스트 생성
	m_ImageList.Create(IDB_BITMAP1, 20, 1, RGB(255, 255, 255));
	// Tab 컨트롤에 이미지 리스트 설정
	m_ctrlTab.SetImageList(&m_ImageList);
	
	for(int i=0 ; i<7 ; i++)
	{
		m_ctrlTab.InsertItem(i, strDay[i], i);
	}

	for(i=0 ; i<7 ; i++)
	{
		// 레지스트리에 저장되어 있는 주간 계획을 읽어옴
		m_strPlan[i] = AfxGetApp()->GetProfileString("Plan", strDay[i]);
	}

	// 현재 시간을 얻음
	CTime tm = CTime::GetCurrentTime();
	// 지역 시간으로 변환
	tm.GetLocalTm();
	// 오늘 요일에 맞추어 탭 버튼을 선택
	m_ctrlTab.SetCurSel(tm.GetDayOfWeek()-1);
	// 오늘의 날짜를 표시
	SetWindowText(tm.Format( "%A, %B %d, %Y" ));
	
	m_strEdit = m_strPlan[tm.GetDayOfWeek()-1];
	UpdateData(FALSE);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CTabDlg::OnPaint() 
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
HCURSOR CTabDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CTabDlg::OnSelchangingTab1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	int num = m_ctrlTab.GetCurSel();
	UpdateData();
	m_strPlan[num] = m_strEdit;
	
	*pResult = 0;
}

void CTabDlg::OnSelchangeTab1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	int num = m_ctrlTab.GetCurSel();
	m_strEdit = m_strPlan[num];
	UpdateData(FALSE);
	
	*pResult = 0;
}

void CTabDlg::OnDestroy() 
{
	CDialog::OnDestroy();
	
	// 현재 탭의 내용을 배열에 저장
	int num = m_ctrlTab.GetCurSel();
	UpdateData();
	m_strPlan[num] = m_strEdit;

	// 배열에 저장된 내용을 레지스트리에 저장
	for(int i=0 ; i<7 ; i++)
		AfxGetApp()->WriteProfileString("Plan", strDay[i], m_strPlan[i]);
}
