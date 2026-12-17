// ODBCViewerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ODBCViewer.h"
#include "ODBCViewerDlg.h"

#include "Namecard.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CODBCViewerDlg dialog

CODBCViewerDlg::CODBCViewerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CODBCViewerDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CODBCViewerDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CODBCViewerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CODBCViewerDlg)
	DDX_Control(pDX, IDC_LIST1, m_ctrlList);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CODBCViewerDlg, CDialog)
	//{{AFX_MSG_MAP(CODBCViewerDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CODBCViewerDlg message handlers

BOOL CODBCViewerDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	m_ctrlList.InsertColumn(0, _T("이름"), LVCFMT_LEFT, 80);
	m_ctrlList.InsertColumn(1, _T("전화번호"), LVCFMT_LEFT, 120);
	m_ctrlList.InsertColumn(2, _T("주소"), LVCFMT_LEFT, 120);
	m_ctrlList.InsertColumn(3, _T("성별"), LVCFMT_LEFT, 50);
	m_ctrlList.InsertColumn(4, _T("생년월일"), LVCFMT_LEFT, 80);
	
	CNamecard namecard;
	if(!namecard.Open())	// 레코드셋 열기
	{
		AfxMessageBox(_T("데이터 소스와 연결하지 못했습니다."));
	}

	// 마지막 레코드까지…
	int i=0;
	CString str;
	while(!namecard.IsEOF())
	{
		// 새로운 행 등록
		m_ctrlList.InsertItem(i, namecard.m_strName); 

		// 각 컬럼의 텍스트 설정
		m_ctrlList.SetItemText(i, 1, namecard.m_strPhone);
		m_ctrlList.SetItemText(i, 2, namecard.m_strAddress);

		if(namecard.m_bSex) str = _T("남");
		else str = _T("여");
		m_ctrlList.SetItemText(i, 3, str);
	
		str = CTime(namecard.m_dateBirth).Format("%y/%m/%d");
		m_ctrlList.SetItemText(i, 4, str);

		// 다음 레코드로 이동
		namecard.MoveNext();
		i++;
	}

	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CODBCViewerDlg::OnPaint() 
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
HCURSOR CODBCViewerDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}
