// ListDlg.cpp : implementation file
//

#include "stdafx.h"
#include "List.h"
#include "ListDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CListDlg dialog

CListDlg::CListDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CListDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CListDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CListDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CListDlg)
	DDX_Control(pDX, IDC_COMBO1, m_ctrlCombo);
	DDX_Control(pDX, IDC_LIST1, m_ctrlList);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CListDlg, CDialog)
	//{{AFX_MSG_MAP(CListDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_CBN_SELCHANGE(IDC_COMBO1, OnSelchangeCombo1)
	ON_BN_CLICKED(IDC_DELETE, OnDelete)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CListDlg message handlers

static CString strName[] = {_T("김종갑"), _T("최성호"), _T("백우석"), _T("이찬영"), 
	_T("김용대"), _T("김재령"), _T("송인호")};
static CString strMode[] = {_T("Icon"), _T("Small Icon"), _T("List"), _T("Report")};

BOOL CListDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// 큰 아이콘 설정
	m_LargeImage.Create(IDB_LARGE, 32, 1, RGB(0, 128, 128));
	m_ctrlList.SetImageList(&m_LargeImage, LVSIL_NORMAL);

	// 작은 아이콘 설정
	m_SmallImage.Create(IDB_SMALL, 16, 1, RGB(0, 128, 128));
	m_ctrlList.SetImageList(&m_SmallImage, LVSIL_SMALL);

	// 컬럼 생성
	CRect rect;
	m_ctrlList.GetClientRect(&rect);
	m_ctrlList.InsertColumn(0, _T("이름"), LVCFMT_LEFT, 100);
	m_ctrlList.InsertColumn(1, _T("나이"), LVCFMT_RIGHT, 60);
	m_ctrlList.InsertColumn(2, _T("성별"), LVCFMT_CENTER, 60);
	m_ctrlList.InsertColumn(3, _T("전화번호"), LVCFMT_LEFT, rect.Width()-220);
	
	// 아이템 추가
	CString str;
	for(int i=0 ; i<7 ; i++)
	{
		// 이름
		m_ctrlList.InsertItem(i, strName[i], rand()%5);

		// 나이
		str.Format("%d", rand()%100);
		m_ctrlList.SetItemText(i, 1, str);

		// 성별
		if(rand()%2 == 0) str = _T("남자");
		else str = _T("여자");
		m_ctrlList.SetItemText(i, 2, str);

		// 전화번호
		str.Format("%03d - %04d", rand()%1000, rand()%10000);
		m_ctrlList.SetItemText(i, 3, str);
	}

	m_ctrlList.SetExtendedStyle(LVS_EX_FULLROWSELECT|LVS_EX_GRIDLINES);

	for(i=0 ; i<4 ; i++)
		m_ctrlCombo.AddString(strMode[i]);
	m_ctrlCombo.SetCurSel(3);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CListDlg::OnPaint() 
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
HCURSOR CListDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CListDlg::OnSelchangeCombo1() 
{
	switch(m_ctrlCombo.GetCurSel())
	{
	case 0: m_ctrlList.ModifyStyle(LVS_TYPEMASK, LVS_ICON); break;
	case 1: m_ctrlList.ModifyStyle(LVS_TYPEMASK, LVS_SMALLICON); break;
	case 2: m_ctrlList.ModifyStyle(LVS_TYPEMASK, LVS_LIST); break;
	case 3: m_ctrlList.ModifyStyle(LVS_TYPEMASK, LVS_REPORT); break;
	}
}

void CListDlg::OnDelete() 
{
	POSITION pos;
	while(pos = m_ctrlList.GetFirstSelectedItemPosition())
	{
		int nSelItem= m_ctrlList.GetNextSelectedItem(pos);
		m_ctrlList.DeleteItem(nSelItem);
	}
}
