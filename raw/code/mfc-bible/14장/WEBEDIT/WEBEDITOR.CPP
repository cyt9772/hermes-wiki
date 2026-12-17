// WebEditor.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "WebEditor.h"

#include "MainFrm.h"
#include "WebEditorDoc.h"
#include "WebEditorView.h"
#include "Splash.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWebEditorApp

BEGIN_MESSAGE_MAP(CWebEditorApp, CWinApp)
	//{{AFX_MSG_MAP(CWebEditorApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
	// Standard print setup command
	ON_COMMAND(ID_FILE_PRINT_SETUP, CWinApp::OnFilePrintSetup)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWebEditorApp construction

CWebEditorApp::CWebEditorApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance

}

/////////////////////////////////////////////////////////////////////////////
// The one and only CWebEditorApp object

CWebEditorApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CWebEditorApp initialization

BOOL CWebEditorApp::InitInstance()
{
	// CG: The following block was added by the Splash Screen component.
\
	{
\
		CCommandLineInfo cmdInfo;
\
		ParseCommandLine(cmdInfo);
\

\
		CSplashWnd::EnableSplashScreen(cmdInfo.m_bShowSplash);
\
	}
	// CG: The following block was added by the Splash Screen component.
\
	{
\
		CCommandLineInfo cmdInfo;
\
		ParseCommandLine(cmdInfo);
\

\
		CSplashWnd::EnableSplashScreen(cmdInfo.m_bShowSplash);
\
	}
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
		RUNTIME_CLASS(CWebEditorDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CWebEditorView));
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
#include "CreditStatic.h"

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	CCreditStatic	m_TextScroll;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	virtual BOOL OnInitDialog();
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
	DDX_Control(pDX, IDC_SCROLLTEXT, m_TextScroll);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

// App command to run the dialog
void CWebEditorApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CWebEditorApp commands


void CWebEditorApp::OnFileOpen() 
{
	static char BASED_CODE szFilter[] = "HTML 파일 (*.html;*.htm)|*.html;*.htm||";
	CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, szFilter );
	if(dlg.DoModal()==IDOK)
	{
		m_strPath=dlg.GetPathName();
		OpenDocumentFile(m_strPath);
	}
}

BOOL CWebEditorApp::PreTranslateMessage(MSG* pMsg)
{
	// CG: The following lines were added by the Splash Screen component.
	if (CSplashWnd::PreTranslateAppMessage(pMsg))
		return TRUE;

	// CG: The following line was added by the Splash Screen component.

	CSplashWnd::PreTranslateAppMessage(pMsg);
	return CWinApp::PreTranslateMessage(pMsg);
}

BOOL CAboutDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
      char *pArrCredit = 

       "한국정보기술연구원\t||Copyright (c) 1998|"

       "팔만대장경|All Rights Reserved||"
       "BITMAP1^|||" // this is a quoted bitmap resource 
       "프로젝트 리더\r||정연찬|||"
       "기술 고문\r||김 병세|||"
       "FTP 제작\r||최석제,장지영|||"
       "탐색기제작\r||전문석, 정우영|||"
       "에디터 제작\r||장헌희, 임경아|"
       "BITMAP2^|||" // this is a quoted bitmap resource 
       "문의처\r||자세한 문의사항이 있더라도 그냥 넘어갑시다.|"
       "정연찬(jungyc@hanmail.net) |||"
       "* * * * * * * * *\t|||"
       "BITMAP3^||"
       "Project Manager\r||정연찬|||"
       "Engineering\r||"
       "석제, 문석, 헌희, 지영, 우영, 경아|"
       "BITMAP4^|||||"
	   "연락처\r||"
	   "정연찬(jungyc@hanmail.net)| 전문석(time2kil@hanmail.net)|"
	   "장헌희(shooter1@hanmail.net)|정우영(amiblue@hanmail.net)|"
	   "최석제(아직 모름)|장지영(또한 모름)|"
	   "임경아(진짜 모름)";

       m_TextScroll.SetCredits(pArrCredit);

       m_TextScroll.SetSpeed(DISPLAY_FAST);

       m_TextScroll.SetBkImage(IDB_BITMAP1);

       //배경이미지를 하나 갖고와서 이름을 IDB_BACKIMAGE로

       m_TextScroll.StartScrolling();	
	   return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
