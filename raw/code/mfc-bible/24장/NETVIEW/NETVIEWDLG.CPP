// NetViewDlg.cpp : implementation file
//

#include "stdafx.h"
#include "NetView.h"
#include "NetViewDlg.h"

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
// CNetViewDlg dialog

CNetViewDlg::CNetViewDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CNetViewDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CNetViewDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CNetViewDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CNetViewDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CNetViewDlg, CDialog)
	//{{AFX_MSG_MAP(CNetViewDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_DISPLAY, OnDisplay)
	ON_BN_CLICKED(IDC_CONNECTDLG, OnConnectdlg)
	ON_BN_CLICKED(IDC_DISCONNECTDLG, OnDisconnectdlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNetViewDlg message handlers

BOOL CNetViewDlg::OnInitDialog()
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
	char strUserName[128];
	DWORD cbLength = 128;
	WNetGetUser(NULL, strUserName, &cbLength); // 현재 사용자 이름
	CString strInfo = "현재 사용자 이름은 : " ;
	strInfo  += strUserName;
	SetDlgItemText(IDC_USER, strInfo);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CNetViewDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CNetViewDlg::OnPaint() 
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
HCURSOR CNetViewDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CNetViewDlg::OnDisplay() 
{
	CTreeCtrl* pTree = (CTreeCtrl*)GetDlgItem(IDC_TREE1);
	CImageList imageList;
	imageList.Create(IDB_TREE, 16, 1, (COLORREF)-1);
	pTree->SetImageList(&imageList, TVSIL_NORMAL);
	imageList.Detach();

	CString strLocalName;
	char strRemoteName[128];
	DWORD cbLength = 128;
	CString strInfo;
	for(int i = 0; i < 10; i++)
	{
		strLocalName.Format("%c:", 65+i);
		WNetGetConnection(strLocalName, strRemoteName, &cbLength); 
		strInfo = strLocalName + "-->" + strRemoteName;
		pTree->InsertItem(strInfo, 0, 1);
	}

}

void CNetViewDlg::OnConnectdlg() 
{
	WNetConnectionDialog(m_hWnd, RESOURCETYPE_DISK);	
}

void CNetViewDlg::OnDisconnectdlg() 
{
	WNetDisconnectDialog(m_hWnd, RESOURCETYPE_DISK);	
}


