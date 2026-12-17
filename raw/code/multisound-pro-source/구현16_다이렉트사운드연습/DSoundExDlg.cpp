// DSoundExDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DSoundEx.h"
#include "DSoundExDlg.h"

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
// CDSoundExDlg dialog

CDSoundExDlg::CDSoundExDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDSoundExDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDSoundExDlg)
	m_bRepeatPlay = FALSE;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);

	m_bIsRecording=false;
	m_pDSCapture=NULL;
	m_pDSound=NULL;
}

void CDSoundExDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDSoundExDlg)
	DDX_Check(pDX, IDC_CHECK, m_bRepeatPlay);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDSoundExDlg, CDialog)
	//{{AFX_MSG_MAP(CDSoundExDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_RECORD_START, OnRecordStart)
	ON_BN_CLICKED(IDC_RECORD_STOP, OnRecordStop)
	ON_BN_CLICKED(IDC_PLAY_START, OnPlayStart)
	ON_BN_CLICKED(IDC_PLAY_STOP, OnPlayStop)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDSoundExDlg message handlers

BOOL CDSoundExDlg::OnInitDialog()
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

void CDSoundExDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CDSoundExDlg::OnPaint() 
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
HCURSOR CDSoundExDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CDSoundExDlg::OnRecordStart() 
{
	if(!m_bIsRecording)
	{
			m_pDSCapture=new CDSCapture;
			m_pDSCapture->CreateThread(0);
			Sleep(100);
			m_pDSCapture->PostThreadMessage(DS_RECORD_START,0,0);
			m_bIsRecording=true;
			((CButton*)GetDlgItem(IDC_RECORD_STOP))->EnableWindow(true);
			((CButton*)GetDlgItem(IDC_RECORD_START))->EnableWindow(false);
	}
}

void CDSoundExDlg::OnRecordStop() 
{
	if(m_bIsRecording)
	{
		m_pDSCapture->PostThreadMessage(DS_RECORD_STOP,0,0);
		m_bIsRecording=false;
		m_pDSCapture->PostThreadMessage(WM_QUIT,0,0);
		Sleep(100);
		((CButton*)GetDlgItem(IDC_RECORD_START))->EnableWindow(true);
		((CButton*)GetDlgItem(IDC_RECORD_STOP))->EnableWindow(false);
	}
}

void CDSoundExDlg::OnPlayStart() 
{
	UpdateData();
	CString strFileName;
	CFileDialog soundFileDlg(true,"wav","example.wav",OFN_OVERWRITEPROMPT,NULL,NULL);

	char *szFilePath=new char[300];
	if(IDOK==soundFileDlg.DoModal())
	{
		strFileName=soundFileDlg.GetPathName();

		m_pDSound = new CDSound;
		m_pDSound->CreateThread(0);
		Sleep(100);
		CopyMemory(szFilePath,(LPCTSTR)strFileName,strFileName.GetLength()+1);
		m_pDSound->PostThreadMessage(DS_PLAY_START,m_bRepeatPlay,(long)szFilePath);
		
		((CButton*)GetDlgItem(IDC_PLAY_STOP))->EnableWindow(true);
		((CButton*)GetDlgItem(IDC_PLAY_START))->EnableWindow(false);
	}
		else
			AfxMessageBox("사운드 화일 이름을 선택해 주세요 !!");	
	
}

void CDSoundExDlg::OnPlayStop() 
{
	if(m_pDSound)
	{
		m_pDSound->PostThreadMessage(DS_PLAY_STOP,0,0);
		Sleep(100);
		((CButton*)GetDlgItem(IDC_PLAY_START))->EnableWindow(true);
		((CButton*)GetDlgItem(IDC_PLAY_STOP))->EnableWindow(false);
		delete m_pDSound;
		m_pDSound=NULL;
	}	
}

void CDSoundExDlg::OnDestroy() 
{
	if(m_pDSCapture)
		delete m_pDSCapture;

	CDialog::OnDestroy();
}
