// PowerPointDlg.cpp : implementation file
//

#include "stdafx.h"
#include "PowerPoint.h"
#include "PowerPointDlg.h"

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
// CPowerPointDlg dialog

CPowerPointDlg::CPowerPointDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CPowerPointDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CPowerPointDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CPowerPointDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CPowerPointDlg)
	DDX_Control(pDX, IDC_PPT_SLIDESHOW, m_Show);
	DDX_Control(pDX, IDC_PPT_SLIDE, m_Slide);
	DDX_Control(pDX, IDC_PPT_SHAPE, m_Shape);
	DDX_Control(pDX, IDC_PPT_PRESENTATION, m_Present);
	DDX_Control(pDX, IDC_PPT_START, m_Start);
	DDX_Control(pDX, IDC_PPT_EXIT, m_Exit);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CPowerPointDlg, CDialog)
	//{{AFX_MSG_MAP(CPowerPointDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_PPT_START, OnPptStart)
	ON_BN_CLICKED(IDC_PPT_EXIT, OnPptExit)
	ON_BN_CLICKED(IDC_PPT_PRESENTATION, OnPptPresentation)
	ON_BN_CLICKED(IDC_PPT_SHAPE, OnPptShape)
	ON_BN_CLICKED(IDC_PPT_SLIDE, OnPptSlide)
	ON_BN_CLICKED(IDC_PPT_SLIDESHOW, OnPptSlideshow)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPowerPointDlg message handlers

BOOL CPowerPointDlg::OnInitDialog()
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

void CPowerPointDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CPowerPointDlg::OnPaint() 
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
HCURSOR CPowerPointDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CPowerPointDlg::OnPptStart() // 파워 포인트 시작
{
	if(m_ppt.m_lpDispatch == NULL)
	{
		m_ppt.CreateDispatch("PowerPoint.Application.8");
	}
	m_ppt.Activate();
}

void CPowerPointDlg::OnPptExit() // 파워 포인트 종료
{
	if(m_ppt.m_lpDispatch != NULL)
	{
		m_ppt.Quit();
		m_ppt.ReleaseDispatch();
	}
}

void CPowerPointDlg::OnPptPresentation() // 프리젠테이션 생성
{
	Presentations PresCollect;

	if(m_ppt.m_lpDispatch == NULL)
	{
		MessageBox("파워포인터가 실행되지 않았습니다.",
			"파워포인터 시작");
	}
	else
	{
		m_ppt.Activate();
		PresCollect.AttachDispatch(m_ppt.GetPresentations());
		PresCollect.Add(1);
	}
}

void CPowerPointDlg::OnPptSlide() // 슬라이드 생성
{
	_Presentation ActivePresentation(m_ppt.GetActivePresentation());
	Slides oSlides(ActivePresentation.GetSlides());
	
	const ppLayoutTitleOnly = 1l;
	oSlides.Add(oSlides.GetCount()+1l, ppLayoutTitleOnly);
}

void CPowerPointDlg::OnPptShape() // 도형 추가
{
	_Presentation ActivePresentation(m_ppt.GetActivePresentation());
	Slides oSlides(ActivePresentation.GetSlides());
	
	long Index = 1;
	COleVariant SlideNumber(Index);
	_Slide oSlide(oSlides.Item(SlideNumber));

	Shapes oShapes(oSlide.GetShapes());
	const long oShapeHeart = 21;
	const long oShapeKnow = 23;

	float l = 50, t = 150, w = 350, h = 350;
	float x = 150, y = 50, cx = 350, cy = 350;
	oShapes.AddShape(oShapeHeart, l,t,w,h);
	oShapes.AddShape(oShapeKnow, x,y,cx,cy);	
}

void CPowerPointDlg::OnPptSlideshow() // 슬라이드 쇼 시작
{
	_Presentation oPres;
	SlideShowSettings oShow;

	oPres.AttachDispatch(m_ppt.GetActivePresentation());
	oShow.AttachDispatch(oPres.GetSlideShowSettings());
	oShow.Run();
}
