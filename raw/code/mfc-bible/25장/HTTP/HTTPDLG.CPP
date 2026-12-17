// HttpDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Http.h"
#include "HttpDlg.h"
#include <afxinet.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHttpDlg dialog

CHttpDlg::CHttpDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CHttpDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CHttpDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CHttpDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CHttpDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CHttpDlg, CDialog)
	//{{AFX_MSG_MAP(CHttpDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_CBN_SELCHANGE(IDC_URL, OnSelchangeUrl)
	ON_WM_CTLCOLOR()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHttpDlg message handlers

BOOL CHttpDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	CComboBoxEx* pCombo = (CComboBoxEx*)GetDlgItem(IDC_URL);
	CImageList imgList;
	imgList.Create(IDB_COMBO, 16, 0, (COLORREF)-1);
	pCombo->SetImageList(&imgList);
	imgList.Detach();

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CHttpDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CHttpDlg::OnPaint() 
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
HCURSOR CHttpDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

//========================================================
// 새로 추가된 코드
BOOL CHttpDlg::PreTranslateMessage(MSG* pMsg) 
{
	CComboBoxEx* pCombo = (CComboBoxEx*)GetDlgItem(IDC_URL);
	CEdit* pEdit = pCombo->GetEditCtrl();
	if(pMsg->message==WM_KEYDOWN &&	pMsg->wParam==VK_RETURN)
	{		
		//if(GetFocus() == pEdit)
		{
			CString strUrl;
			pEdit->GetWindowText(strUrl);
			// 서버스 타입에 따른 URL 분석
			DWORD dwServiceType = AFX_INET_SERVICE_HTTP;
			CString strServer;
			CString strObject;
			INTERNET_PORT nPort;
			if(!AfxParseURL(strUrl, dwServiceType, 
				strServer, strObject, nPort))
					strUrl = "http://" + strUrl;

			DisplayData(strUrl);
			SetUrlCombo(strUrl); // 콤보 박스에 URL 추가
			return TRUE;
		}
	}
	return CDialog::PreTranslateMessage(pMsg);
}


void CHttpDlg::SetUrlCombo(CString strUrl)
{
	CComboBoxEx* pCombo = (CComboBoxEx*)GetDlgItem(IDC_URL);
	static UINT idx = 0;
	COMBOBOXEXITEM  test;
	test.mask = CBEIF_TEXT | CBEIF_IMAGE | CBEIF_INDENT |
					 CBEIF_SELECTEDIMAGE;
	test.iItem = idx;  // 항목 인덱스
	test.pszText = (LPSTR)(LPCSTR)strUrl; // 항목에 출력될 문자열
	test.iImage = 1; // 항목의 이미지 인덱스
	test.iIndent = 1; // 들여쓰기 위치 설정(1은 10픽셀)
	test.iSelectedImage = 0; // 선택된 항목의 이미지 인덱스
	pCombo->InsertItem(&test); // 확장된 콤보 박스에 항목 추가
	pCombo->SetCurSel(idx++);
}

void CHttpDlg::OnSelchangeUrl() 
{
	CComboBoxEx* pCombo = (CComboBoxEx*)GetDlgItem(IDC_URL);
	int nIndex = pCombo->GetCurSel(); // 선택한 항목의 인덱스
	CString  str;
	pCombo->GetLBText(nIndex, str); // 인덱스로부터 문자열을 얻음
	DisplayData(str); // 이동...
}

void CHttpDlg::DisplayData(CString strUrl)
{

	// 초기화 작업
	BeginWaitCursor();
	CInternetSession session;
	CInternetFile* pFile = (CInternetFile*)session.OpenURL(strUrl);

	if(pFile)
	{
		CString strData;
		CString totalData;
	    pFile->SetReadBufferSize(4096);  // Add this line
		while (pFile->ReadString(strData))
		{
			totalData = totalData + strData + "\r\n";
		}
		EndWaitCursor();
		SetDlgItemText(IDC_DATA, totalData);
   }
}


HBRUSH CHttpDlg::OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor) 
{
	HBRUSH hbr = CDialog::OnCtlColor(pDC, pWnd, nCtlColor);
	
	if(pWnd->GetDlgCtrlID() == IDC_DATA)
	{
		pDC->SetBkColor(RGB(255, 255, 0));
		pDC->SetTextColor(RGB(0, 0, 255));
	}
	// TODO: Return a different brush if the default is not desired
	return hbr;
}
