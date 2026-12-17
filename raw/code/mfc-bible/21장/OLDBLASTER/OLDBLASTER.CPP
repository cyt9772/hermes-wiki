// OldBlaster.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "OldBlaster.h"

#include "MainFrm.h"
#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COldBlasterApp

BEGIN_MESSAGE_MAP(COldBlasterApp, CWinApp)
	//{{AFX_MSG_MAP(COldBlasterApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_GAME_START, OnGameStart)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COldBlasterApp construction

COldBlasterApp::COldBlasterApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only COldBlasterApp object

COldBlasterApp theApp;

/////////////////////////////////////////////////////////////////////////////
// COldBlasterApp initialization

BOOL COldBlasterApp::InitInstance()
{
	AfxEnableControlContainer();

	// Standard initialization
	// If you are not using these features and wish to reduce the size
	//  of your final executable, you should remove from the following
	//  the specific initialization routines you do not need.

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	// Change the registry key under which our settings are stored.
	// You should modify this string to be something appropriate
	// such as the name of your company or organization.
	SetRegistryKey(_T("Local AppWizard-Generated Applications"));

	LoadStdProfileSettings();  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.

//	CSingleDocTemplate* pDocTemplate;
//	pDocTemplate = new CSingleDocTemplate(
//		IDR_MAINFRAME,
//		RUNTIME_CLASS(COldBlasterDoc),
//		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
//		RUNTIME_CLASS(COldBlasterView));
//	AddDocTemplate(pDocTemplate);
	
	CMainFrame* pMainFrame =  new CMainFrame;
	if(!pMainFrame->LoadFrame(IDR_MAINFRAME))
		return TRUE;
	m_pMainWnd = pMainFrame;
	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);

	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;

	// The one and only window has been initialized, so show and update it.
	m_pMainWnd->ShowWindow(SW_SHOW);
	m_pMainWnd->UpdateWindow();

	return TRUE;
}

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
		// No message handlers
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

// App command to run the dialog
void COldBlasterApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// COldBlasterApp commands

void COldBlasterApp::OnGameStart() 
{
	GameStart();	
}
BOOL COldBlasterApp::GameStart()

{
	BOOL result = ((CMainFrame*)m_pMainWnd)->InitGraphics();
	if(!result){
		AfxMessageBox("그래픽 초기화 실패");
		return FALSE;
	}
	result = ((CMainFrame*)m_pMainWnd)->InitSound();
	if(!result){
		AfxMessageBox("사운드 초기화 실패");
		return FALSE;
	}

	 result = ((CMainFrame*)m_pMainWnd)->SetTimer(1, 100, 0);
	 if (!result){
		AfxMessageBox("타이머 초기화 실패");
       return FALSE;
	 }
	 
	((CMainFrame*)m_pMainWnd)->Reset();	//게임 데이타 초기화
	
	return TRUE;

}
