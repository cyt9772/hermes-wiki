// AviLook.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "AviLook.h"

#include "MainFrm.h"
#include "ChildFrm.h"
#include "AviLookDoc.h"
#include "AviLookView.h"

#include "ImageFrame.h"
#include "ImageDoc.h"
#include "ImageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAviLookApp

BEGIN_MESSAGE_MAP(CAviLookApp, CWinApp)
	//{{AFX_MSG_MAP(CAviLookApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAviLookApp construction

CAviLookApp::CAviLookApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CAviLookApp object

CAviLookApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CAviLookApp initialization

BOOL CAviLookApp::InitInstance()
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
	SetRegistryKey(_T("Local AppWizard-Generated Applications"));

	LoadStdProfileSettings();  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.
	
	// 동화상 도큐먼트 템플릿
	CMultiDocTemplate* pDocTemplate;
	pDocTemplate = new CMultiDocTemplate(
		IDR_AVILOOTYPE,
		RUNTIME_CLASS(CAviLookDoc),
		RUNTIME_CLASS(CChildFrame), // custom MDI child frame
		RUNTIME_CLASS(CAviLookView));
	AddDocTemplate(pDocTemplate);

	// 비트맵 도큐먼트 템플릿
	pDocTemplate = new CMultiDocTemplate(
		IDR_BMPTYPE,
		RUNTIME_CLASS(CImageDoc),
		RUNTIME_CLASS(CImageFrame), // custom MDI child frame
		RUNTIME_CLASS(CImageView));
	AddDocTemplate(pDocTemplate);
	
	// create main MDI Frame window
	CMainFrame* pMainFrame = new CMainFrame;
	if (!pMainFrame->LoadFrame(IDR_MAINFRAME))
		return FALSE;
	m_pMainWnd = pMainFrame;

	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);
	if(cmdInfo.m_nShellCommand == CCommandLineInfo::FileNew)
	{
		cmdInfo.m_nShellCommand = CCommandLineInfo::FileNothing;
	}

	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;

	// The main window has been initialized, so show and update it.
	pMainFrame->ShowWindow(m_nCmdShow);
	pMainFrame->UpdateWindow();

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
void CAviLookApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CAviLookApp message handlers

CDocument* CAviLookApp::OpenDocumentFile(LPCTSTR lpszFileName) 
{
	CString str = lpszFileName;

	if(str.Right(3) == "avi")
		SwitchToView("AVI", lpszFileName);
	else if(str.Right(3) == "bmp")
		SwitchToView("BMP", lpszFileName);	
	else
		AfxMessageBox("지원하지 않는 파일 포맷입니다.");
	return CWinApp::OpenDocumentFile(lpszFileName);
}


BOOL CAviLookApp::SwitchToView(const CString &strType, CString strFile)
{
	CString strDocName;
	CDocTemplate* pSelect;
	// 첫 번째 도큐먼트 템플릿의 위치 얻음
	POSITION pos = GetFirstDocTemplatePosition();

	while(pos != NULL)
	{
		pSelect = GetNextDocTemplate(pos); // 첫 번째 템플릿 객체의 포인터 얻음
		ASSERT( pSelect != NULL);
		ASSERT( pSelect->IsKindOf(RUNTIME_CLASS(CDocTemplate)));
		pSelect->GetDocString(strDocName, CDocTemplate::docName);
		if(strDocName == strType) // 도큐먼트 이름으로 식별
		{
			pSelect->OpenDocumentFile(strFile);
			return TRUE;
		}
	}
	return FALSE;
}

