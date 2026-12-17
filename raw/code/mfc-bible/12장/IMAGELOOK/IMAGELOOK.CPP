// ImageLook.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "ImageLook.h"

#include "MainFrm.h"
#include "ImageDoc.h"
#include "LeftView.h"
#include "Hotbtn.h"
#include "RoundButton.h"
#include "vfw.h" 

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageApp

BEGIN_MESSAGE_MAP(CImageApp, CWinApp)
	//{{AFX_MSG_MAP(CImageApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageApp construction

CImageApp::CImageApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CImageApp object

CImageApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CImageApp initialization

BOOL CImageApp::InitInstance()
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

	CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CImageDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CLeftView));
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
	CRoundButton	m_Round;
	CHotButton	m_Hot;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	CBitmap m_BackImage; // 백그라운드 이미지
	CSize   m_Size; // 이미지 크기
	//{{AFX_MSG(CAboutDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	afx_msg BOOL OnEraseBkgnd( CDC* pDC );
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
	DDX_Control(pDX, IDC_ROUND_BTN, m_Round);
	DDX_Control(pDX, IDC_HOT_BTN, m_Hot);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
	//}}AFX_MSG_MAP
	ON_WM_ERASEBKGND()
END_MESSAGE_MAP()

// App command to run the dialog
void CImageApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CImageApp message handlers

BOOL CAboutDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	m_Hot.SetIcon(IDR_MAINFRAME); // 핫 버튼에 아이콘 설정
	m_Round.SetRoundTextColor(RGB(255, 0, 0)); // 라운드 버튼의 색상 설정

	// 다이얼로그에 백그라운드 이미지 설정
	m_BackImage.LoadBitmap(IDB_BACKGND);
	BITMAP bm;
	m_BackImage.GetBitmap(&bm);
	m_Size = CSize(bm.bmWidth, bm.bmHeight); // 비트맵의 크기 저장
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

BOOL CAboutDlg::OnEraseBkgnd( CDC* pDC )
{
	CDC memDC;
	memDC.CreateCompatibleDC(pDC);
	CBitmap* pOld = memDC.SelectObject(&m_BackImage);
	CRect rect;
	GetClientRect(rect);
	// 비트맵을 바둑판식으로 배치하여 출력한다.
	for(int y = 0; y < rect.Height();  y += m_Size.cy)
		for(int x = 0; x < rect.Width(); x += m_Size.cx)
		{
			pDC->BitBlt(x, y, m_Size.cx, m_Size.cy, &memDC,
				0, 0, SRCCOPY);
		}

     memDC.SelectObject(pOld);
     return TRUE;
}


void CImageApp::OnFileOpen() 
{
	CFileDialog dlg(TRUE); 
	// OPENFILENAME 구조체의 멤버 Flags에서 
	// OFN_ENABLEHOOK 속성을 제거한다.  
    dlg.m_ofn.Flags &= ~OFN_ENABLEHOOK; 
    if(GetOpenFileNamePreview(&dlg.m_ofn))
	{
		 AfxMessageBox(dlg.GetPathName());
    }
}