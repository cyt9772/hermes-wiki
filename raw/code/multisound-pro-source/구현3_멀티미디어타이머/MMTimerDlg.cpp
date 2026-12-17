// MMTimerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MMTimer.h"
#include "MMTimerDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#define UM_MYMSGMM WM_USER + 1  //사용자 정의 메세지 

void CALLBACK TimerProc(UINT uiID, UINT uiMsg, DWORD dwUser, DWORD dw1, DWORD dw2);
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
// CMMTimerDlg dialog

CMMTimerDlg::CMMTimerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMMTimerDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMMTimerDlg)
	m_iPeriod = 0;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMMTimerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMMTimerDlg)
	DDX_Text(pDX, IDC_EDIT1, m_iPeriod);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMMTimerDlg, CDialog)
	//{{AFX_MSG_MAP(CMMTimerDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BTN_GT, OnBtnGt)
	ON_WM_TIMER()
	ON_BN_CLICKED(IDC_BTN_MM, OnBtnMm)
  ON_MESSAGE(UM_MYMSGMM, OnMM )
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMMTimerDlg message handlers

BOOL CMMTimerDlg::OnInitDialog()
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
	m_iPeriod = 1000;
	m_Events =  -1;
	FTime = 0;
	GN_Toggle = FALSE;
  MM_Toggle = FALSE;


  char Temp[50];
	sprintf(Temp, "타이머 주기: %d ms", m_iPeriod);

	CStatic* pStatic = (CStatic*)GetDlgItem(IDC_STATIC_TEXT);
	pStatic->SetWindowText(Temp);

	UpdateData(FALSE);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CMMTimerDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CMMTimerDlg::OnPaint() 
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
HCURSOR CMMTimerDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMMTimerDlg::OnBtnGt() 
{
	// TODO: Add your control notification handler code here
	
	CButton* pBtnMM = (CButton*)GetDlgItem(IDC_BTN_MM);
	CButton* pBtnGT = (CButton*)GetDlgItem(IDC_BTN_GT);

  UpdateData(TRUE);

	nMs = m_iPeriod;
	
	TIMECAPS tc;
  timeGetDevCaps(&tc,sizeof(TIMECAPS));
  //타이머 해상도 결정을 위해 타이머 장치 성능 정보를 가져온다. 

  if(nMs < tc.wPeriodMin)//최소 주기보다 작으면 최소주기로 설정하고 
       nMs = tc.wPeriodMin;
  else if(nMs > tc.wPeriodMax)//최대 주기보다 크면 최대주기로 설정하라.
       nMs = tc.wPeriodMax;

  timeBeginPeriod(nMs);//최소 타이머 해상도 설정 	

	if(GN_Toggle == FALSE){
	  SetTimer(0, nMs, NULL);//일반 타이머 설정 
    m_Events = -1;
	  pBtnGT->SetWindowText("일반 타이머 중지");
    pBtnMM->EnableWindow(FALSE);//멀티미디어 타이머 버튼은 비활성화 시키고   
    GN_Toggle = TRUE;
	}
	else{
		KillTimer(0);//일반 타이머 죽임 
	  pBtnGT->SetWindowText("일반 타이머 시작");
    pBtnMM->EnableWindow(TRUE);//멀티미디어 타이머 버튼 활성화 
    GN_Toggle = FALSE;
	}

}

void CMMTimerDlg::OnTimer(UINT nIDEvent) 
{
	m_Events++;
	
	float f;

  char Temp[50];
	sprintf(Temp, "%d", m_Events);

	CStatic* pStaticEvent = (CStatic*)GetDlgItem(IDC_STATIC_EVENT);
	CStatic* pStaticPer = (CStatic*)GetDlgItem(IDC_STATIC_PER);

	pStaticEvent->SetWindowText(Temp);
	
  //f는 초당 타이머 이벤트 발생 햇수
	if((GetCurrentTime() - FTime) != 0 ){
	  f = (m_Events*1000)/(GetTickCount() - FTime);
  }
   
	sprintf(Temp, "%2.1f", f + 1.0);
	pStaticPer->SetWindowText(Temp);

  if(m_Events == 0){
	   FTime = GetTickCount();
  }

	CDialog::OnTimer(nIDEvent);
}

void CMMTimerDlg::OnBtnMm() 
{

	CButton* pBtnMM = (CButton*)GetDlgItem(IDC_BTN_MM);
	CButton* pBtnGT = (CButton*)GetDlgItem(IDC_BTN_GT);

  UpdateData(TRUE);

	nMs = m_iPeriod;
	
	TIMECAPS tc;
  timeGetDevCaps(&tc,sizeof(TIMECAPS));

  if(nMs < tc.wPeriodMin)
       nMs = tc.wPeriodMin;
  else if(nMs > tc.wPeriodMax)
       nMs = tc.wPeriodMax;

  timeBeginPeriod(nMs);	


	if(MM_Toggle == FALSE){
	  m_TimerID = timeSetEvent(nMs, 0, &TimerProc, (DWORD)this, TIME_PERIODIC);
    // 멀티미디어 타이머 설정 
    m_Events = -1;
	  pBtnMM->SetWindowText("MM 타이머 중지");
    pBtnGT->EnableWindow(FALSE);
    MM_Toggle = TRUE;
	}
	else{
		timeKillEvent(m_TimerID);//멀티미디어 타이머 죽임 
	  pBtnMM->SetWindowText("MM 타이머 시작");
    pBtnGT->EnableWindow(TRUE);
    MM_Toggle = FALSE;
	}
}

//멀티미디어 타이머 콜백 함수 
void CALLBACK TimerProc(UINT uiID, UINT uiMsg, DWORD dwUser, DWORD dw1, DWORD dw2)
{
	CMMTimerDlg *pDlg = (CMMTimerDlg *)AfxGetMainWnd();
  pDlg->SendMessage(UM_MYMSGMM, 0, 0); 
}


void CMMTimerDlg::OnMM(WPARAM wParam, LPARAM lParam) 
{
   float f;
   char Temp[50];

   CMMTimerDlg *pDlg = (CMMTimerDlg*)AfxGetMainWnd();
   CStatic* pStatic = (CStatic*) pDlg->GetDlgItem( IDC_STATIC_EVENT); 
   CStatic* pStatic_tick = (CStatic*) pDlg->GetDlgItem( IDC_STATIC_PER); 
   

   pDlg->m_Events++;
  
   sprintf(Temp, "%d", pDlg->m_Events);
   pStatic->SetWindowText(Temp);
   
	 if((GetCurrentTime() - pDlg->FTime) != 0)
   f = (pDlg->m_Events*1000)/(GetCurrentTime() - pDlg->FTime);
   //f = (pDlg->m_Events*1000)/(GetTickCount() - pDlg->FTime);

   sprintf(Temp, "%2.1f", f);
   pStatic_tick->SetWindowText(Temp);

   if(pDlg->m_Events == 0){
    // pDlg->FTime = GetTickCount();
	   pDlg->FTime = GetCurrentTime();
   }
}

void CMMTimerDlg::OnDestroy() 
{
	CDialog::OnDestroy();
	
    if( m_TimerID != 0){
     timeKillEvent(m_TimerID);
     timeEndPeriod(nMs);
   }
}
