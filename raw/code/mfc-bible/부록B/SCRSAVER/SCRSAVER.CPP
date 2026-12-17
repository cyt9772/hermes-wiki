// ScrSaver.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "ScrSaver.h"

#include "MiniSaver.h"
#include "PropDlg.h"
#include "FullSaver.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CScrSaverApp

BEGIN_MESSAGE_MAP(CScrSaverApp, CWinApp)
	//{{AFX_MSG_MAP(CScrSaverApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CScrSaverApp construction

CScrSaverApp::CScrSaverApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CScrSaverApp object

CScrSaverApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CScrSaverApp initialization

BOOL CScrSaverApp::InitInstance()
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
	// TODO: You should modify this string to be something appropriate
	// such as the name of your company or organization.
	SetRegistryKey(_T("My Screen Saver"));

	CString		strArg = __argv[1];

	if (strArg.GetLength() > 2)
	{
		strArg = strArg.Left(2);
	}

	// 작은 모니터 안에 출력
	if ((strArg == "/p")
		|| (strArg == "-p")	|| (strArg.Left(1) == "p"))

	{
		// 윈도우의 핸들값을 얻어온다.
		CWnd*	pParent = CWnd::FromHandle((HWND)atol(__argv[2]));

		if (pParent == NULL)
		{
			return FALSE;
		}

		CRect		rect;
		CMiniSaver*	pWnd = new CMiniSaver();

		pParent->GetClientRect(&rect);

		if (!pWnd->Create(NULL, WS_VISIBLE | WS_CHILD, rect, pParent, 0, NULL))
		{
			return FALSE;
		}

		m_pMainWnd = pWnd;
	}
	// '설정' 다이알로그 박스
	else if ((strArg == "/c")|| (strArg=="-c")
		|| (strArg.Left(1) == "c"))
	{
		CPropDlg	dlg;

		if (dlg.DoModal() == IDOK)
		{
			WriteProfileInt("COLOR", "Red", dlg.GetRed());
			WriteProfileInt("COLOR", "Green", dlg.GetGreen());
			WriteProfileInt("COLOR", "Blue", dlg.GetBlue());
			WriteProfileString("INFO", "Text", dlg.GetTextInfo());
		}

		return FALSE;
	}
	// 미리보기 또는 실행
	else if ((strArg == "/s")|| (strArg == "-s")
		|| (strArg.Left(1) == "s"))
	{
		CFullSaver*	pWnd = new CFullSaver;
		CRect		rect(0, 0, GetSystemMetrics(SM_CXSCREEN), ::GetSystemMetrics(SM_CYSCREEN));

		if (!pWnd->Create(WS_EX_TOPMOST, WS_VISIBLE | WS_POPUP, rect, NULL, 0, NULL))
		{
			return FALSE;
		}

		m_pMainWnd = pWnd;
	}

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CScrSaverApp message handlers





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
void CScrSaverApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}
