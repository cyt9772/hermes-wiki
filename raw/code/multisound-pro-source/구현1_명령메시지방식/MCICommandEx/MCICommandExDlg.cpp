// MCICommandExDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MCICommandEx.h"
#include "MCICommandExDlg.h"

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
// CMCICommandExDlg dialog

CMCICommandExDlg::CMCICommandExDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMCICommandExDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMCICommandExDlg)
	m_filename = _T("");
	m_status = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMCICommandExDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMCICommandExDlg)
	DDX_Text(pDX, IDC_STATIC_FILENAME, m_filename);
	DDX_Text(pDX, IDC_STATIC_STATUS, m_status);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMCICommandExDlg, CDialog)
	//{{AFX_MSG_MAP(CMCICommandExDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON_OPEN, OnButtonOpen)
	ON_BN_CLICKED(IDC_BUTTON_PAUSE, OnButtonPause)
	ON_BN_CLICKED(IDC_BUTTON_PLAY, OnButtonPlay)
	ON_BN_CLICKED(IDC_BUTTON_RECORD, OnButtonRecord)
	ON_BN_CLICKED(IDC_BUTTON_STARTPOINT, OnButtonStartpoint)
	ON_BN_CLICKED(IDC_BUTTON_STOP, OnButtonStop)
	ON_BN_CLICKED(IDC_BUTTON_ENDPOINT, OnButtonEndpoint)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMCICommandExDlg message handlers

BOOL CMCICommandExDlg::OnInitDialog()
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

void CMCICommandExDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CMCICommandExDlg::OnPaint() 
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
HCURSOR CMCICommandExDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMCICommandExDlg::OnButtonOpen() 
{
	// TODO: Add your control notification handler code here	if(m_dwID)	pSnd->SoundClose(m_dwID); //파일이 열려있으면 닫아라

	CFileDialog dlg(true,"wav","*.wav",OFN_HIDEREADONLY);

	char name[50];

	if(dlg.DoModal() == IDOK)
	{
		m_filename = dlg.GetFileName();
		wsprintf(name,"%s",m_filename);

		//id값에 오픈 함수의 리턴값을 저장한다.
		m_dwID = pSnd->SoundOpen(name);

    	m_status = "파일을 열었습니다.";
	    UpdateData(FALSE);
	}
}

void CMCICommandExDlg::OnButtonPause() 
{
    MCIERROR mciError;
    char errorText[100];

	mciError =  pSnd->SoundPause(m_dwID);
    mciGetErrorString(mciError, errorText, sizeof(errorText));
	m_strStatus.Format("%s[%s]",errorText,"멈춤");
	m_status = m_strStatus;
	UpdateData(FALSE);	
}

void CMCICommandExDlg::OnButtonPlay() 
{
    MCIERROR mciError;
    char errorText[100];
    
	mciError =  pSnd->SoundPlay(m_dwID);
    mciGetErrorString(mciError, errorText, sizeof(errorText));

	m_strStatus.Format("%s[%s]",errorText,"재생");
	m_status = m_strStatus;
	
	UpdateData(FALSE);

}

void CMCICommandExDlg::OnButtonRecord() 
{
  MCIERROR mciError;
  char errorText[100];

  mciError = pSnd->SoundRecord(2000);

  mciGetErrorString(mciError, errorText, sizeof(errorText));
  m_strStatus.Format("%s[%s]",errorText,"녹음");
  m_status = m_strStatus;
  UpdateData(FALSE);	
}

void CMCICommandExDlg::OnButtonStartpoint() 
{
    MCIERROR mciError;
    char errorText[100];

	mciError =  pSnd->SoundMoveStartPosition(m_dwID);

    mciGetErrorString(mciError, errorText, sizeof(errorText));
	m_strStatus.Format("%s[%s]",errorText,"처음위치로");
	m_status = m_strStatus;
	UpdateData(FALSE);
	
}

void CMCICommandExDlg::OnButtonStop() 
{
    MCIERROR mciError;
    char errorText[100];

	mciError =  pSnd->SoundStop(m_dwID);
    mciGetErrorString(mciError, errorText, sizeof(errorText));
	m_status = errorText;
	UpdateData(FALSE);

	mciError =  pSnd->SoundMoveStartPosition(m_dwID);
    mciGetErrorString(mciError, errorText, sizeof(errorText));
    m_strStatus.Format("%s[%s]",errorText,"중지+처음위치로");
	m_status = m_strStatus;
	UpdateData(FALSE);
}

void CMCICommandExDlg::OnButtonEndpoint() 
{
    MCIERROR mciError;
    char errorText[100];

	mciError =  pSnd->SoundMoveEndPosition(m_dwID);
    mciGetErrorString(mciError, errorText, sizeof(errorText));
	m_strStatus.Format("%s[%s]",errorText,"끝위치로");
	m_status = m_strStatus;
	UpdateData(FALSE);
	
}
