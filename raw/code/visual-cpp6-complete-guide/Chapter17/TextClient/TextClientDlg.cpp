// TextClientDlg.cpp : implementation file
//

#include "stdafx.h"
#include "TextClient.h"
#include "TextClientDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextClientDlg dialog

CTextClientDlg::CTextClientDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CTextClientDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CTextClientDlg)
	m_X = 0;
	m_Y = 0;
	m_strText = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTextClientDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CTextClientDlg)
	DDX_Text(pDX, IDC_EDIT1, m_X);
	DDX_Text(pDX, IDC_EDIT2, m_Y);
	DDX_Text(pDX, IDC_EDIT3, m_strText);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CTextClientDlg, CDialog)
	//{{AFX_MSG_MAP(CTextClientDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_SET, OnSet)
	ON_BN_CLICKED(IDC_GET, OnGet)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextClientDlg message handlers

BOOL CTextClientDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	if(!m_TextServer.CreateDispatch("TextServer.Document"))
		AfxMessageBox(_T("서버 접속에 실패하였습니다"));
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CTextClientDlg::OnPaint() 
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
HCURSOR CTextClientDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CTextClientDlg::OnSet() 
{
	UpdateData(TRUE);

	m_TextServer.SetX(m_X);					// 프로퍼티 설정
	m_TextServer.SetY(m_Y);					// 프로퍼티 설정
	m_TextServer.SetAutoText(m_strText);	// 프로퍼티 설정

	m_TextServer.ShowWindow();				// 메서드 호출
}

void CTextClientDlg::OnGet() 
{
	m_TextServer.ShowWindow();				// 메서드 호출

	m_X = m_TextServer.GetX();				// 프로퍼티 참조
	m_Y = m_TextServer.GetY();				// 프로퍼티 참조
	m_strText = m_TextServer.GetAutoText();	// 프로퍼티 참조

	UpdateData(FALSE);
}
