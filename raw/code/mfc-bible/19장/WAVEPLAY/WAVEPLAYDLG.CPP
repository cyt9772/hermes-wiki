// WavePlayDlg.cpp : implementation file
//

#include "stdafx.h"
#include "WavePlay.h"
#include "WavePlayDlg.h"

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
// CWavePlayDlg dialog

CWavePlayDlg::CWavePlayDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CWavePlayDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CWavePlayDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_pAudio = NULL;
}

void CWavePlayDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CWavePlayDlg)
	DDX_Control(pDX, IDC_RECORD, m_Record);
	DDX_Control(pDX, IDC_PLAY, m_Play);
	DDX_Control(pDX, IDC_START, m_Start);
	DDX_Control(pDX, IDC_PAUSE, m_Pause);
	DDX_Control(pDX, IDC_OPEN_FILE, m_Open);
	DDX_Control(pDX, IDC_END, m_End);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CWavePlayDlg, CDialog)
	//{{AFX_MSG_MAP(CWavePlayDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_OPEN_FILE, OnOpenFile)
	ON_BN_CLICKED(IDC_PLAY, OnPlay)
	ON_BN_CLICKED(IDC_PAUSE, OnPause)
	ON_BN_CLICKED(IDC_START, OnStart)
	ON_BN_CLICKED(IDC_END, OnEnd)
	ON_BN_CLICKED(IDC_RECORD, OnRecord)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
	ON_MESSAGE(MM_MCINOTIFY, OnMCINotify)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWavePlayDlg message handlers

BOOL CWavePlayDlg::OnInitDialog()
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
	m_Record.SetRoundTextColor(RGB(255, 0, 0));
	m_Pause.SetRoundTextColor(RGB(0, 128, 128));
	SetDlgItemText(IDC_FILE_PATH, "[선택된 파일이 없군요.]");

	m_tooltip.Create(this);
	//m_tooltip.Activate(TRUE);

	m_tooltip.AddTool(GetDlgItem(IDC_OPEN_FILE), "파일을 오픈합니다.");
	m_tooltip.AddTool(GetDlgItem(IDC_START), "처음으로 이동합니다.");
	m_tooltip.AddTool(GetDlgItem(IDC_END), "마지막으로 이동합니다.");
	m_tooltip.AddTool(GetDlgItem(IDC_PLAY), "음성을 출력합니다.");
	m_tooltip.AddTool(GetDlgItem(IDC_RECORD), "녹음을 합니다.");
	m_tooltip.AddTool(GetDlgItem(IDC_PAUSE), "음성 출력을 잠시 중지합니다.");
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CWavePlayDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CWavePlayDlg::OnPaint() 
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
HCURSOR CWavePlayDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CWavePlayDlg::OnOpenFile() 
{
	if(m_pAudio) // 이미 생성된 객체가 있는지 판단
	{
		 
		m_pAudio->Close();  // 오픈된 디바이스 닫음
		delete m_pAudio;	// 힙에 할당된 오디오 객체 제거 
		m_pAudio = NULL;
	}

	CFileDialog dlg(TRUE, "", "", OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,
					"WAVE 파일(*.wav)|*.wav|MIDI 파일(*.mid)|*.mid||");
	if(dlg.DoModal() == IDOK)
	{
		SetDlgItemText(IDC_FILE_PATH, dlg.GetFileName());
		GetDlgItem(IDC_RECORD)->EnableWindow(FALSE);
		m_pAudio = new CAudio;
		m_pAudio->Open(dlg.GetPathName());
	}
	
}

void CWavePlayDlg::OnPlay() // [재생하기]버튼을 선택한 경우
{
	if(m_pAudio)
		m_pAudio->Play(this);
}


void CWavePlayDlg::OnPause() // [일시 중지]버튼을 선택한 경우
{
	if(m_pAudio)
		m_pAudio->Pause();
}

void CWavePlayDlg::OnStart() // [<<]버튼을 선택한 경우
{
	if(m_pAudio)
		m_pAudio->StartPos();
}

void CWavePlayDlg::OnEnd() // [>>]버튼을 선택한 경우
{
	if(m_pAudio)
		m_pAudio->EndPos();
}

void CWavePlayDlg::OnRecord() // [녹음]버튼을 선택한 경우
{
	if(m_pAudio) // 이미 생성된 객체가 있는지 판단
	{
		 
		m_pAudio->Close();  // 오픈된 디바이스 닫음
		delete m_pAudio;	// 힙에 할당된 오디오 객체 제거 
		m_pAudio = NULL;
	}

	CFileDialog dlg(FALSE, "wav", "*.wav");
	if(dlg.DoModal() == IDOK)
	{
		GetDlgItem(IDC_RECORD)->EnableWindow(FALSE);
		SetDlgItemText(IDC_FILE_PATH, "녹음중...");

		BeginWaitCursor();
		m_pAudio = new CAudio; // 녹음용 오디오 객체 생성
		m_pAudio->Record(dlg.GetPathName(), 1); // 음성 데이터 1초 저장
		EndWaitCursor();

		SetDlgItemText(IDC_FILE_PATH, "[선택된 파일이 없군요.]");
		GetDlgItem(IDC_RECORD)->EnableWindow(TRUE);
	}
}


LONG CWavePlayDlg::OnMCINotify(WPARAM wParam, LPARAM lParam)
{
	switch(wParam)
	{
	case MCI_NOTIFY_SUCCESSFUL:
		AfxMessageBox("Playback completed");
		GetDlgItem(IDC_RECORD)->EnableWindow(TRUE);
		SetDlgItemText(IDC_FILE_PATH, "[선택된 파일이 없군요.]");
		break;
	case MCI_NOTIFY_SUPERSEDED:
		AfxMessageBox("Playback stopped!");
		break;
	case MCI_NOTIFY_ABORTED:
		AfxMessageBox("Playback aborted!");
		break;
	case MCI_NOTIFY_FAILURE:
		AfxMessageBox("Playback interrupted!");
		break;
	}	
	return 0L;
}


void CWavePlayDlg::OnDestroy() 
{ 
	CDialog::OnDestroy();
	if(m_pAudio) // 이미 생성된 객체가 있는지 판단
	{
		m_pAudio->Close();  // 오픈된 디바이스 닫음
		delete m_pAudio;	// 힙에 할당된 오디오 객체 제거 
	}
}

BOOL CWavePlayDlg::PreTranslateMessage(MSG* pMsg)
{
	m_tooltip.RelayEvent(pMsg);
	return CDialog::PreTranslateMessage(pMsg);	// CG: This was added by the ToolTips component.
}
