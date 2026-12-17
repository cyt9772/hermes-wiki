// MCIStringExDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MCIStringEx.h"
#include "MCIStringExDlg.h"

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
// CMCIStringExDlg dialog

CMCIStringExDlg::CMCIStringExDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMCIStringExDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMCIStringExDlg)
	m_inputStr = _T("");
	m_status = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMCIStringExDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMCIStringExDlg)
	DDX_Text(pDX, IDC_EDIT_STRING, m_inputStr);
	DDX_Text(pDX, IDC_STATIC_STATUS, m_status);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMCIStringExDlg, CDialog)
	//{{AFX_MSG_MAP(CMCIStringExDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON_OPEN, OnButtonOpen)
	ON_BN_CLICKED(IDC_BUTTON_PLAY, OnButtonPlay)
	ON_BN_CLICKED(IDC_BUTTON_STOP, OnButtonStop)
	ON_BN_CLICKED(IDC_BUTTON_PAUSE, OnButtonPause)
	ON_BN_CLICKED(IDC_BUTTON_START, OnButtonStart)
	ON_BN_CLICKED(IDC_BUTTON_RECORD, OnButtonRecord)
	ON_BN_CLICKED(IDC_BUTTON_APPLY, OnButtonApply)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMCIStringExDlg message handlers

BOOL CMCIStringExDlg::OnInitDialog()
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

void CMCIStringExDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CMCIStringExDlg::OnPaint() 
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
HCURSOR CMCIStringExDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMCIStringExDlg::OnButtonOpen() 
{
	CFileDialog dlg(true,"wav","*.wav",OFN_HIDEREADONLY);
	CString strName;
	char filename[50];

	if(IDOK == dlg.DoModal())
	{
		strName = dlg.GetFileName();

    wsprintf(filename,"%s",strName);
		sound.SoundOpen(filename);
	}	

   m_strStatus.Format("[%s]%s",strName,"파일을 열었습니다.");   
   m_status = m_strStatus;    
   UpdateData(FALSE);
}

void CMCIStringExDlg::OnButtonPlay() 
{
  MCIERROR mciError;
  char errorText[100]; 
  mciError =  sound.SoundPlay();
  mciGetErrorString(mciError, errorText, sizeof(errorText));

  m_strStatus.Format("%s[%s]",errorText,"재생");   
  m_status = m_strStatus;    
  UpdateData(FALSE);
}

void CMCIStringExDlg::OnButtonStop() 
{
  MCIERROR mciError;
  char errorText[100]; 
  mciError =  sound.SoundStop();
  mciGetErrorString(mciError, errorText, sizeof(errorText));

  m_strStatus.Format("%s[%s]",errorText,"중지");   
  m_status = m_strStatus;    
  UpdateData(FALSE);
}

void CMCIStringExDlg::OnButtonPause() 
{
  MCIERROR mciError;
  char errorText[100]; 
  mciError =  sound.SoundPause();
  mciGetErrorString(mciError, errorText, sizeof(errorText));

  m_strStatus.Format("%s[%s]",errorText,"멈춤");   
  m_status = m_strStatus;    
  UpdateData(FALSE);	
}

void CMCIStringExDlg::OnButtonStart() 
{
  MCIERROR mciError;
  char errorText[100]; 
  mciError =  sound.SoundMoveStartPosition();
  mciGetErrorString(mciError, errorText, sizeof(errorText));

  m_strStatus.Format("%s[%s]",errorText,"처음 위치로");   
  m_status = m_strStatus;    
  UpdateData(FALSE);	
}

void CMCIStringExDlg::OnButtonRecord() 
{
  MCIERROR mciError;
  char errorText[100]; 
  sound.SoundClose();
  mciError = sound.SoundRecord();
  mciGetErrorString(mciError, errorText, sizeof(errorText));

  m_strStatus.Format("%s[%s]",errorText,"녹음");   
  m_status = m_strStatus;    
  UpdateData(FALSE);	
}

void CMCIStringExDlg::OnButtonApply() 
{
  UpdateData(TRUE);
  LPTSTR Buffer = m_inputStr.LockBuffer();
  mciSendString(Buffer, NULL, 0, NULL);

  m_strStatus.Format("[%s] 문자열이 시스템에 보내졌습니다.",m_inputStr);   
  m_status = m_strStatus;    

  UpdateData(FALSE);	
}
