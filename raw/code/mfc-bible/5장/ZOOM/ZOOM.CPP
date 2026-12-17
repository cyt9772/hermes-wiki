// Zoom.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "Zoom.h"

#include "MainFrm.h"
#include "ZoomDoc.h"
#include "ZoomView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CZoomApp

BEGIN_MESSAGE_MAP(CZoomApp, CWinApp)
	//{{AFX_MSG_MAP(CZoomApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CZoomApp construction

CZoomApp::CZoomApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CZoomApp object

CZoomApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CZoomApp initialization

BOOL CZoomApp::InitInstance()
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

	CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CZoomDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CZoomView));
	AddDocTemplate(pDocTemplate);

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
	CString	m_strUrl;
	int		m_Count;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	afx_msg void OnHomepage();
	afx_msg void OnIeExit();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	m_strUrl = _T("www.kitri.re.kr");
	m_Count = 77;
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	DDX_Text(pDX, IDC_URL, m_strUrl);
	DDV_MaxChars(pDX, m_strUrl, 20);
	DDX_Text(pDX, IDC_NUMBER, m_Count);
	DDV_MinMaxInt(pDX, m_Count, 0, 1000);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
	ON_BN_CLICKED(IDC_HOMEPAGE, OnHomepage)
	ON_BN_CLICKED(IDC_IE_EXIT, OnIeExit)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

// App command to run the dialog
void CZoomApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	if(aboutDlg.DoModal() == IDOK)
	{
		CString strInfo;
		strInfo.Format("카운트= %d, URL= %s",
						aboutDlg.m_Count, aboutDlg.m_strUrl);
		AfxMessageBox(strInfo, MB_ICONINFORMATION);
	}
}

/////////////////////////////////////////////////////////////////////////////
// CZoomApp commands

void CAboutDlg::OnHomepage() 
{
	UpdateData(TRUE);
    CString strPath = "C:\\Program Files\\Plus!\\Microsoft Internet\\IEXPLORE.EXE ";
	strPath += m_strUrl;

	WinExec(strPath, SW_SHOW);
}

void CAboutDlg::OnIeExit() 
{
	CWnd*  pWnd = CWnd::FindWindow("IEFrame", 0);
	if(pWnd) // 인터넷 익스플로러가 실행중인 경우
	{
		pWnd->PostMessage(WM_QUIT);
		return;
	}
		AfxMessageBox("실행중인 인터넷 익스플로러가 없군요.");
}
