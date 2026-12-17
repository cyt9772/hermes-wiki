// GoStopServer.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "GoStopServer.h"

#include "MainFrm.h"
#include "GoStopServerDoc.h"
#include "GoStopServerView.h"
#include "Credits.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerApp

BEGIN_MESSAGE_MAP(CGoStopServerApp, CWinApp)
	//{{AFX_MSG_MAP(CGoStopServerApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerApp construction

CGoStopServerApp::CGoStopServerApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CGoStopServerApp object

//===================================================

MY_SCARD Card[48]; 

void SCard::operator=(SCard temp)
{
	Kind = temp.Kind;
	Type = temp.Type;
	Use  = temp.Use;
}

void InitCard()
{
	int i,j,k=1;

	for(i=1; i<13; i++)
	{
		for(j=0; j<4; j++)
		{
			Card[k].Kind = i;
			Card[k].Type = (j!=3) ? j + 800 : PEE;
			Card[k].Use  = FALSE;
			k++;
		}
	}
	Card[22].Type = Card[34].Type = Card[38].Type = CHUNG_DAN;
	Card[14].Type = Card[18].Type = Card[26].Type = CHO_DAN;
	Card[17].Type = Card[21].Type = Card[25].Type = Card[37].Type = Card[46].Type = MANG_TONG;
	Card[47].Type = THEE;
	Card[ 5].Type = Card[13].Type = Card[30].Type = GODORI;
	Card[42].Type = Card[48].Type = SANG_PEE;
	Card[33].Type = KUK_JIN;
	Card[45].Type = BEE_KWANG;
}

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerApp initialization

CGoStopServerApp theApp;

BOOL CGoStopServerApp::InitInstance()
{
	if (!AfxSocketInit())
	{
		AfxMessageBox(IDP_SOCKETS_INIT_FAILED);
		return FALSE;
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
	SetRegistryKey(_T("GoStop Server"));

	LoadStdProfileSettings(0);  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.

	CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CGoStopServerDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CGoStopServerView));
	AddDocTemplate(pDocTemplate);

	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);

	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;

	// The one and only window has been initialized, so show and update it.
	m_pMainWnd->ShowWindow(SW_MINIMIZE);
	m_pMainWnd->UpdateWindow();

	InitCard();
	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CCredits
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

CAboutDlg::CAboutDlg()  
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
void CGoStopServerApp::OnAppAbout()
{
	CCredits aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerApp commands
