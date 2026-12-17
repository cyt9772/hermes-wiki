// cdpladlg.cpp : implementation file
//

#include "stdafx.h"
#include "cdplayer.h"
#include "cdpladlg.h"

#ifdef _DEBUG
#undef THIS_FILE
static char BASED_CODE THIS_FILE[] = __FILE__;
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

// Implementation
protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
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
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg message handlers

BOOL CAboutDlg::OnInitDialog()
{
	CDialog::OnInitDialog();
	CenterWindow();
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

/////////////////////////////////////////////////////////////////////////////
// CCdplayerDlg dialog

CCdplayerDlg::CCdplayerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CCdplayerDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CCdplayerDlg)
	//}}AFX_DATA_INIT
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CCdplayerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CCdplayerDlg)
	DDX_Control(pDX, IDC_TRACK_COMBO, m_Combo);
	DDX_Control(pDX, IDC_EJECT, m_Eject);
	DDX_Control(pDX, IDC_STOP, m_Stop);
	DDX_Control(pDX, IDC_PREV, m_Prev);
	DDX_Control(pDX, IDC_PLAY, m_Play);
	DDX_Control(pDX, IDC_PAUSE, m_Pause);
	DDX_Control(pDX, IDC_NEXT, m_Next);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CCdplayerDlg, CDialog)
	//{{AFX_MSG_MAP(CCdplayerDlg)
	ON_WM_SYSCOMMAND()
	ON_BN_CLICKED(IDC_EJECT, OnEject)
	ON_BN_CLICKED(IDC_NEXT, OnNext)
	ON_BN_CLICKED(IDC_PAUSE, OnPause)
	ON_BN_CLICKED(IDC_PLAY, OnPlay)
	ON_BN_CLICKED(IDC_PREV, OnPrev)
	ON_BN_CLICKED(IDC_STOP, OnStop)
	ON_CBN_SELCHANGE(IDC_TRACK, OnSelchangeTrack)
	ON_WM_DESTROY()
	ON_WM_TIMER()
	ON_WM_CREATE()
	ON_MESSAGE(MM_MCINOTIFY, OnMCINotify)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCdplayerDlg message handlers


BOOL CCdplayerDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	// 비트맵 버튼에 필요한 이미지 로드  	
	m_Play.LoadBitmaps(IDB_PLAYU, IDB_PLAYD);
	m_Stop.LoadBitmaps(IDB_STOPU, IDB_STOPD);
	m_Pause.LoadBitmaps(IDB_PAUSEU, IDB_PAUSED);
	m_Prev.LoadBitmaps(IDB_PREVU, IDB_PREVD);
	m_Next.LoadBitmaps(IDB_NEXTU, IDB_NEXTD);
	m_Eject.LoadBitmaps(IDB_EJECTU, IDB_EJECTD);

	// 버튼 크기를 비트맵 크기에 맞춘다.
	m_Play.SizeToContent();
	m_Stop.SizeToContent();
	m_Pause.SizeToContent();
	m_Prev.SizeToContent();
	m_Next.SizeToContent();
	m_Eject.SizeToContent();

	m_bMedia = FALSE;	// CD 존재 여부 
	SetTimer(7, 1000, NULL); 	// 타이머 설정(1초마다 WM_TIMER가 발생)

	m_tooltip.Create(this);
	m_tooltip.AddTool(GetDlgItem(IDC_NEXT), "다음 트랙으로");
	m_tooltip.AddTool(GetDlgItem(IDC_PREV), "이전 트랙으로");
	m_tooltip.AddTool(GetDlgItem(IDC_PLAY), "재생");
	m_tooltip.AddTool(GetDlgItem(IDC_STOP), "정지");
	m_tooltip.AddTool(GetDlgItem(IDC_PAUSE), "일시 중지");
	m_tooltip.AddTool(GetDlgItem(IDC_TRACK_COMBO), "트랙 정보");
	m_tooltip.AddTool(GetDlgItem(IDC_EJECT), "CD 꺼내기");
	m_tooltip.AddTool(GetDlgItem(IDC_TOTAL_LENGTH), "상태 정보");
	return TRUE;
}


void CCdplayerDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	ASSERT((IDS_ABOUTBOX & 0xFFF0) == IDS_ABOUTBOX);
	if ((nID & 0xFFF0) == IDS_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else CDialog::OnSysCommand(nID, lParam);
}

/*********************************************************
CD-ROM 장치를 오픈한다.
*********************************************************/
int CCdplayerDlg::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CDialog::OnCreate(lpCreateStruct) == -1)
		return -1;

	if (!m_CD.Open())  // CD-ROM 장치 오픈
	{
		AfxMessageBox("CD-ROM 장치를 오픈할 수 없어 \r\n 프로그램을 종료합니다.");
		return -1;
	}
	return 0;
}

/*********************************************************
새로운 CD가 삽입될때 호출된다. 이 함수는 새로운 CD의 트랙수
를 얻어 콤보 박스에 트랙 내용을 추가한다.
*********************************************************/

void CCdplayerDlg::OnInsertCD()
{
	m_Combo.ResetContent(); // 기존의 콤보 박스 내용을 지움
		
	CString str;
	int nMinutes;	// 트랙의 재생 시간(분)
	int nSeconds;	// 트랙의 재생 시간(초)
	int nNumTracks = m_CD.GetNumberOfTracks(); // CD의 트랙수
	for (int nIndex=1; nIndex <= nNumTracks; nIndex++)
	{
		m_CD.GetTrackLength(nIndex, nMinutes, nSeconds); // 트랙 길이(시간)을 얻음
		str.Format("트랙 %i (%d분 %d초)", nIndex, nMinutes, nSeconds); 
		m_Combo.AddString(str);		// 콤보 박스에 문자열 추가
	}
	m_Combo.SetCurSel(0);
}


/*********************************************************
 CD의 전체 길이(시간)를 갱신하여 출력한다. 
*********************************************************/
void CCdplayerDlg::UpdateCDInfo()
{
	int nMinutes;		// CD의 재생 시간(분)
	int nSeconds;		// CD의 재생 시간(초)
	m_CD.GetTotalLength(nMinutes, nSeconds); // CD의 전체 길이(시간) 얻음

	CString str;
	str.Format("총 재생 시간: %d분 %d초", nMinutes, nSeconds);
	SetDlgItemText(IDC_TOTAL_LENGTH, str); // CD의 전체 길이(시간)를 출력 
}

/*********************************************************
 CD를 꺼낸다. 
*********************************************************/
void CCdplayerDlg::OnEject()
{
	if(m_CD.IsMedia())	// CD 존재 여부 판단
		m_CD.Eject();
}

/*********************************************************
 일시 정지한다.
*********************************************************/
void CCdplayerDlg::OnPause()
{	// 재생중이면 일시 중단하고 그렇지않으면 다시 재생한다.
	m_CD.IsPlaying()? m_CD.Pause() : m_CD.RePlay();
}

/*********************************************************
 재생한다.
*********************************************************/
void CCdplayerDlg::OnPlay()
{
	int nTrack = m_Combo.GetCurSel();
	if (nTrack != CB_ERR)
	{
		nTrack++; 	// 트랙 번호는 선택된 항목보다 1이 크다.
		m_CD.Play(nTrack, this);
		m_Stop.EnableWindow(TRUE);  // [정지]버튼 비활성화
		m_Pause.EnableWindow(TRUE); // [일시 중지]버튼 비활성화
	}
}

/*********************************************************
이전 트랙으로 이동한다.
*********************************************************/
void CCdplayerDlg::OnPrev()
{
	int nCurTrack = m_Combo.GetCurSel();
	nCurTrack = (nCurTrack == 0) ? m_Combo.GetCount()-1 : --nCurTrack;
	m_Combo.SetCurSel(nCurTrack);  // 이전 트랙 설정
	OnPlay(); // 이전 트랙 재생
}

/*********************************************************
다음 트랙으로 이동한다.
*********************************************************/

void CCdplayerDlg::OnNext()
{
	int nCurTrack = m_Combo.GetCurSel();
	if (++nCurTrack == m_Combo.GetCount())
		nCurTrack = 0;
	m_Combo.SetCurSel(nCurTrack);  // 다음 트랙 설정
	OnPlay();  // 다음 트랙 재생
}


/*********************************************************
CD 재생을 정지한다.
*********************************************************/
void CCdplayerDlg::OnStop()
{
	m_CD.Stop();  // 현재 재생중인 트랙을 중지한다.	
	m_Stop.EnableWindow(FALSE);  // [정지]버튼 비활성화
	m_Pause.EnableWindow(FALSE); // [일시 중지]버튼 비활성화
}

/*********************************************************
콤보박스에서 선택한 트랙을 재생한다.
*********************************************************/

void CCdplayerDlg::OnSelchangeTrack()
{
	OnPlay();	// 콤보박스에서 선택한 트랙을 재생한다.
}

/*********************************************************
다이얼로그가 소멸될 때 타이머를 해제한다.
*********************************************************/

void CCdplayerDlg::OnDestroy()
{
	CDialog::OnDestroy();
	m_CD.Stop();
	m_CD.Close();
	KillTimer(7);	// 타이머 해제
}

/*********************************************************
1초마다 발생하는 WM_TIMER 메시지에 대한 처리.
*********************************************************/

void CCdplayerDlg::OnTimer(UINT nIDEvent)
{
	if (!m_CD.IsMedia()) // CD가 없으면
	{	// 각종 정보를 초기화 한다.	
		SetDlgItemText(IDC_TOTAL_LENGTH, "");
		// 버튼을 비활성화 한다.
		m_Play.EnableWindow(FALSE);
		m_Stop.EnableWindow(FALSE);
		m_Pause.EnableWindow(FALSE);
		m_Prev.EnableWindow(FALSE);
		m_Next.EnableWindow(FALSE);
		m_Eject.EnableWindow(FALSE);
		m_Combo.EnableWindow(FALSE);
	}
	else if(m_CD.IsMedia() && !m_bMedia) // 새로운 CD가 삽입된 경우
	{
		OnInsertCD();		// 새로운 CD 삽입으로 콤보 박스 갱신
		UpdateCDInfo();		// 새로운 CD에 대한 정보 갱신

		m_Play.EnableWindow(TRUE);
		m_Prev.EnableWindow(TRUE);
		m_Next.EnableWindow(TRUE);
		m_Eject.EnableWindow(TRUE);
		m_Combo.EnableWindow(TRUE);
		m_Stop.EnableWindow(FALSE);  // [정지]버튼 비활성화
		m_Pause.EnableWindow(FALSE); // [일시 중지]버튼 비활성화
	}
	m_bMedia = m_CD.IsMedia();
	CDialog::OnTimer(nIDEvent);
}

/*********************************************************
 MM_MCINOTIFY 메시지에 대한 처리 
*********************************************************/

LONG CCdplayerDlg::OnMCINotify(WPARAM wParam, LPARAM lParam)
{
	switch(wParam)
	{
	case MCI_NOTIFY_SUCCESSFUL:
		m_Combo.SetCurSel(0);  // 콤보 박스의 첫 번째 트랙을 설정
		OnPlay();
		break;
	}
	return 0L;
}




BOOL CCdplayerDlg::PreTranslateMessage(MSG* pMsg)
{
	m_tooltip.RelayEvent(pMsg);
	return CDialog::PreTranslateMessage(pMsg);	// CG: This was added by the ToolTips component.
}
