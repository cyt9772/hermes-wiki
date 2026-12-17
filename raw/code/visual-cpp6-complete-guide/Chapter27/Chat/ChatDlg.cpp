// ChatDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Chat.h"
#include "ChatDlg.h"

#include "ConnectDlg.h"
#include "Data.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CChatDlg dialog

CChatDlg::CChatDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CChatDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CChatDlg)
	m_strEdit = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CChatDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CChatDlg)
	DDX_Control(pDX, IDC_EDIT1, m_ctrlEdit);
	DDX_Control(pDX, IDC_LIST1, m_ctrlListBox);
	DDX_Text(pDX, IDC_EDIT1, m_strEdit);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CChatDlg, CDialog)
	//{{AFX_MSG_MAP(CChatDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_CONNECT, OnConnect)
	//}}AFX_MSG_MAP
	ON_MESSAGE(UM_ACCEPT, OnAccept)
	ON_COMMAND(ID_ENTERKEY, OnEnterkey)
	ON_MESSAGE(UM_DATARECEIVE, OnReceive)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CChatDlg message handlers

BOOL CChatDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	m_ServerSocket.Init(this, 2000);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CChatDlg::OnPaint() 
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
HCURSOR CChatDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CChatDlg::OnOK() 
{

}

LRESULT CChatDlg::OnAccept(WPARAM wParam, LPARAM lParam)
{
	// 연결을 받아들이고, 클라이언트와 m_DataSocket을 연결시켜 줌
	if(!m_ServerSocket.Accept(m_DataSocket))
	{
		AfxMessageBox(_T("Accept 실패"));
		return 0;
	}

	// 데이터 소켓 초기화
	m_DataSocket.Init(this);

	m_ctrlListBox.AddString(_T("*** 연결되었습니다. ***"));
	return 0L;
}

void CChatDlg::OnConnect() 
{
	// IP 주소를 입력 받는 대화상자 출력
	CConnectDlg dlg;
	if(dlg.DoModal() != IDOK) return;

	// 클라이언트 소켓 생성
	if(!m_DataSocket.Create()) 
	{
		AfxMessageBox(_T("클라이언트 소켓 생성 실패"));
		return;
	}
	// 접속 요청
	if(!m_DataSocket.Connect(dlg.m_strAddress, 2000)) 
	{
		AfxMessageBox(_T("서버 접속 실패"));
		return;
	}

	// 클라이언트 소켓 초기화
	m_DataSocket.Init(this);

	m_ctrlListBox.AddString("*** 연결되었습니다. ***");
}

void CChatDlg::OnEnterkey() 
{
	UpdateData();

	// 데이터 전송
	CData data;
	data.m_strData = m_strEdit;
	m_DataSocket << data;

	// 전송된 문자열을 상단 윈도우에도 표시
	m_ctrlListBox.AddString(m_strEdit);
	m_ctrlListBox.SetCurSel(m_ctrlListBox.GetCount()-1);
	m_ctrlListBox.SetCurSel(-1);

	// Edit 컨트롤 초기화
	m_strEdit.Empty();
	UpdateData(FALSE);
}


LRESULT CChatDlg::OnReceive(WPARAM wParam, LPARAM lParam)
{
	// 통신 버퍼에 있는 데이터를 전부 수신할 때까지...
	do {
		// 데이터 수신
		CData data;
		m_DataSocket >> data;

		// 수신된 데이터 표시
		m_ctrlListBox.AddString(data.m_strData);
		m_ctrlListBox.SetCurSel(m_ctrlListBox.GetCount()-1);
		m_ctrlListBox.SetCurSel(-1);
	} while (!m_DataSocket.m_pArchiveIn->IsBufferEmpty());
	return 0L;
}
