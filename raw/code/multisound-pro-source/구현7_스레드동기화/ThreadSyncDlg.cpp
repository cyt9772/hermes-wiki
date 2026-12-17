// ThreadSyncDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ThreadSync.h"
#include "ThreadSyncDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

//±Û·Î¹ú º¯¼ö

BOOL Flag = FALSE;

UINT MyThreadEventRead(LPVOID pParam);
UINT MyThreadEventWrite(LPVOID pParam);

int g_Data[10];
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
// CThreadSyncDlg dialog

CThreadSyncDlg::CThreadSyncDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CThreadSyncDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CThreadSyncDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CThreadSyncDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CThreadSyncDlg)
	DDX_Control(pDX, IDC_LIST1, m_list1);
	DDX_Control(pDX, IDC_LIST2, m_list2);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CThreadSyncDlg, CDialog)
	//{{AFX_MSG_MAP(CThreadSyncDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_TIMER()
	ON_BN_CLICKED(IDC_BUTTON_EVENT, OnButtonEvent)
	ON_BN_CLICKED(IDC_BUTTON_STOP, OnButtonStop)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CThreadSyncDlg message handlers

BOOL CThreadSyncDlg::OnInitDialog()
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
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CThreadSyncDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CThreadSyncDlg::OnPaint() 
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
HCURSOR CThreadSyncDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

HANDLE HEventRead, HEventWrite;


void CThreadSyncDlg::OnTimer(UINT nIDEvent) 
{
    switch(nIDEvent)
	{
	case 0:
		::SetEvent(HEventWrite);
		break;
	}
	CDialog::OnTimer(nIDEvent);
}

void CThreadSyncDlg::OnButtonEvent() 
{
	if(HEventRead) CloseHandle(HEventRead);
    if(HEventWrite) CloseHandle(HEventWrite);

	m_list1.ResetContent();
	m_list2.ResetContent();

    HEventRead = ::CreateEvent(NULL, FALSE, FALSE, NULL);	
    HEventWrite = ::CreateEvent(NULL, FALSE, FALSE, NULL);	

	Flag = FALSE;

	AfxBeginThread(MyThreadEventWrite, this);
	AfxBeginThread(MyThreadEventRead, this);

	SetTimer(0, 1000, NULL);
}

UINT MyThreadEventRead(LPVOID pParam)
{

  	CString temp;
	CThreadSyncDlg* pDlg = (CThreadSyncDlg *)pParam; 

    while(!Flag){
		::WaitForSingleObject(HEventRead, INFINITE);
    	pDlg->m_list2.ResetContent();
		for(int i = 0; i < 10; i++){
          temp.Format("%d", g_Data[i]);
          pDlg->m_list2.AddString(temp);
		}
	}

	return 0;
}

UINT MyThreadEventWrite(LPVOID pParam)
{
  	CString temp;
	CThreadSyncDlg* pDlg = (CThreadSyncDlg *)pParam; 

	while(!Flag){
	  ::WaitForSingleObject(HEventWrite, INFINITE);
	  pDlg->m_list1.ResetContent();
	  for(int i = 0; i < 10; i++){
		g_Data[i] = rand()%100;
        temp.Format("%d", g_Data[i]);
	    pDlg->m_list1.AddString(temp);
	  }
	  ::SetEvent(HEventRead);
	}
	return 0;
}



void CThreadSyncDlg::OnOK() 
{
	// TODO: Add extra validation here
	
	CDialog::OnOK();
}

void CThreadSyncDlg::OnButtonStop() 
{
	// TODO: Add your control notification handler code here
	Flag = TRUE;
	KillTimer(0);
}
