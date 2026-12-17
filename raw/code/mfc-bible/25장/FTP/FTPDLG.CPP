// FtpDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Ftp.h"
#include "FtpDlg.h"
#include "ConnectDlg.h"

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
// CFtpDlg dialog

CFtpDlg::CFtpDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CFtpDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CFtpDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_pFtp = NULL;
}

void CFtpDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFtpDlg)
	DDX_Control(pDX, IDC_UPLOAD, m_upBtn);
	DDX_Control(pDX, IDC_DOWNLOAD, m_downBtn);
	DDX_Control(pDX, IDC_LOCAL_LIST, m_localList);
	DDX_Control(pDX, IDC_REMOTE_LIST, m_remoteList);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CFtpDlg, CDialog)
	//{{AFX_MSG_MAP(CFtpDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_NOTIFY(NM_DBLCLK, IDC_LOCAL_LIST, OnDblclkLocalList)
	ON_NOTIFY(NM_DBLCLK, IDC_REMOTE_LIST, OnDblclkRemoteList)
	ON_COMMAND(IDC_CONNECT, OnConnect)
	ON_WM_DESTROY()
	ON_COMMAND(IDC_DISCONNECT, OnDisconnect)
	ON_BN_CLICKED(IDC_UPLOAD, OnUpload)
	ON_BN_CLICKED(IDC_DOWNLOAD, OnDownload)
	ON_NOTIFY(LVN_ITEMCHANGED, IDC_REMOTE_LIST, OnItemchangedRemoteList)
	ON_NOTIFY(LVN_ITEMCHANGED, IDC_LOCAL_LIST, OnItemchangedLocalList)
	ON_COMMAND(ID_INFORMATION, OnInformation)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFtpDlg message handlers

BOOL CFtpDlg::OnInitDialog()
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
	m_downBtn.SetIcon(IDI_DOWNLOAD);
	m_upBtn.SetIcon(IDI_UPLOAD);

	InitToolBar();
	InitLocalList();
	InitRemoteList();
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CFtpDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CFtpDlg::OnPaint() 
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
HCURSOR CFtpDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

//===============================================================
// 로컬 시스템 관련 함수 
void CFtpDlg::InitLocalList()
{
	CImageList  imgList;
    imgList.Create(IDB_LIST, 16, 1, (COLORREF)-1);
	m_localList.SetImageList(&imgList, LVSIL_SMALL);
	imgList.Detach();
	m_localList.AddColumn(0, "파일명");
	m_localList.AddColumn(1, "크기");
	m_localList.AddColumn(2, "변경 날짜");

	RefreshLocalList();
}


BOOL CFtpDlg::RefreshLocalList()
{
	m_localList.DeleteAllItems();
	char temp[MAX_PATH];
	GetCurrentDirectory(MAX_PATH, temp);
	m_curDir = temp;
	SetDlgItemText(IDC_LOCAL_PATH, m_curDir);
	
	CFileFind    findLocal;
	CString strFile;
	DWORD   dwSize;
	CTime   time;
	int     nIndex = 0;
	BOOL    bFind = findLocal.FindFile();
	while(bFind)
	{
		bFind = findLocal.FindNextFile();
		strFile  = findLocal.GetFileName();
		dwSize = findLocal.GetLength();
		findLocal.GetLastWriteTime(time);
	
		// 디렉토리인 경우 디렉토리 이름만 리스트에 추가한다.
		if(findLocal.IsDirectory()) 
		{
			if(strFile == ".") // "."는 리스트에 추가하지 않는다.
				continue;
			else if(strFile == "..") // 이미지 인덱스 0으로 설정 
				m_localList.AddItem(nIndex, 0, strFile, 0);
			else // 이미지 인덱스 1로 설정 
				m_localList.AddItem(nIndex, 0, strFile, 1);
		}
		else // 파일인 경우 파일명, 크기, 날짜를 추가한다.
		{
			CString strSize, strTime;
			strSize.Format("%d KB", dwSize/1024);
			strTime = time.Format("%y-%m-%d %H:%M"); 

			m_localList.AddItem(nIndex, 0, strFile, 2);
			m_localList.AddItem(nIndex, 1, strSize);
			m_localList.AddItem(nIndex, 2, strTime);
		}
		nIndex++; // 리스트 인덱스를 증가한다.
	}
	
	m_localList.SortInImageOrder(0, TRUE); // 이미지 인덱스별로 정렬
	m_localList.AutoSize(); // 헤더 컨트롤 정렬
	findLocal.Close();
	return TRUE;
}



void CFtpDlg::OnDblclkLocalList(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;
	int nSel = pNMListView->iItem; // 선택된 항목의 인덱스
	if(nSel != -1) // 항목을 제대로 선택했는지 판단
	{
		CString strName = m_localList.GetItemText(nSel, 0);
		int nIndex = m_localList.GetItemImageIndex(nSel, 0);
		if(nIndex == 2) // 파일인 경우 무시한다.
			return;

		int pos;
		if(nIndex == 0) // ".."인 경우 상위디렉토리로 이동
		{   
			// 루트 추가 필요
			pos = m_curDir.ReverseFind('\\');
			if(pos == 2)
				SetCurrentDirectory(m_curDir.Left(pos+1));
			else
				SetCurrentDirectory(m_curDir.Left(pos));
		}
		else if(nIndex == 1) // 디렉토리인 경우 하위 디렉토리로 이동
		{
			m_curDir = m_curDir+"\\"+strName;
			SetCurrentDirectory(m_curDir);
		}
		RefreshLocalList();
	}
	*pResult = 0;
}

//======================================================
// 다이얼로그 내의 툴바 초기화
void CFtpDlg::InitToolBar()
{
	// 툴바 생성
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP | CBRS_GRIPPER
		| CBRS_TOOLTIPS | CBRS_FLYBY) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return;      // fail to create
	}
	// RepositionBars()함수의 reposQuery옵션을 사용하여
	// 툴바가 차지하는 영역을 계산
	CRect rcClientNow;	
	CRect rcClientStart;
	GetClientRect(rcClientStart);
	RepositionBars(AFX_IDW_CONTROLBAR_FIRST, AFX_IDW_CONTROLBAR_LAST, 
				   0, CWnd::reposQuery , rcClientNow);	
	// 툴바가 차지하는 영역을 고려하여 모든 컨트롤을 이동한다.
	// 다이얼로그가 메뉴를 갖고 있으면 메뉴가 차지하는 공간도 고려한다.
	CPoint ptOffset(rcClientNow.left - rcClientStart.left,
					rcClientNow.top - rcClientStart.top); 
	// ptOffset.y += GetSystemMetrics(SM_CYMENU);
	CRect  rcChild;					
	CWnd* pwndChild = GetWindow(GW_CHILD);	
	while (pwndChild)
	{                               	
		pwndChild->GetWindowRect(rcChild);
		ScreenToClient(rcChild);	
		rcChild.OffsetRect(ptOffset);
		pwndChild->MoveWindow(rcChild, FALSE);
		pwndChild = pwndChild->GetNextWindow();	
	}
	// 툴바가 차지하는 영역만큼 다이얼로그의 크기를 조절한다.	
	CRect rcWindow;	
	GetWindowRect(rcWindow);
	rcWindow.right += rcClientStart.Width() - rcClientNow.Width();
	rcWindow.bottom += rcClientStart.Height() - rcClientNow.Height();
	MoveWindow(rcWindow, FALSE);		// And position the control bars
	// RepositionBars()을 사용하여 툴바를 위치한다.
	RepositionBars(AFX_IDW_CONTROLBAR_FIRST, AFX_IDW_CONTROLBAR_LAST, 0);
}

//===============================================================
// 리모트 시스템 관련 함수 
void CFtpDlg::InitRemoteList()
{
	CImageList  imgList;
    imgList.Create(IDB_LIST, 16, 1, (COLORREF)-1);
	m_remoteList.SetImageList(&imgList, LVSIL_SMALL);
	imgList.Detach();

	m_remoteList.AddColumn(0, "파일명");
	m_remoteList.AddColumn(1, "크기");
	m_remoteList.AddColumn(2, "변경 날짜");

}

BOOL CFtpDlg::RefreshRemoteList()
{
	m_remoteList.DeleteAllItems();

	CFtpFileFind*    findRemote = new CFtpFileFind(m_pFtp);
	CString strFile;
	DWORD   dwSize;
	CTime   time;
	int     nIndex = 0;
	BOOL    bFind = findRemote->FindFile();
	while(bFind)
	{
		bFind = findRemote->FindNextFile();
		strFile  = findRemote->GetFileName();
		dwSize = findRemote->GetLength();
		findRemote->GetLastWriteTime(time);
	
		// 디렉토리인 경우 디렉토리 이름만 리스트에 추가한다.
		if(findRemote->IsDirectory()) 
		{
			if(strFile == ".") // "."는 리스트에 추가하지 않는다.
				continue;
			else if(strFile == "..") // 이미지 인덱스 0으로 설정 
				m_remoteList.AddItem(nIndex, 0, strFile, 0);
			else // 이미지 인덱스 1로 설정 
				m_remoteList.AddItem(nIndex, 0, strFile, 1);
		}
		else // 파일인 경우 파일명, 크기, 날짜를 추가한다.
		{
			CString strSize, strTime;
			strSize.Format("%d KB", dwSize/1024);
			strTime = time.Format("%Y-%m-%d %H:%M"); 

			m_remoteList.AddItem(nIndex, 0, strFile, 2);
			m_remoteList.AddItem(nIndex, 1, strSize);
			m_remoteList.AddItem(nIndex, 2, strTime);
		}
		nIndex++; // 리스트 인덱스를 증가한다.
	}
	
	m_remoteList.SortInImageOrder(0, TRUE); // 이미지 인덱스별로 정렬
	m_remoteList.AutoSize(); // 헤더 컨트롤 정렬
	findRemote->Close();
	delete findRemote;
 	return TRUE;
}


void CFtpDlg::OnDblclkRemoteList(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;
	int nSel = pNMListView->iItem; // 선택된 항목의 인덱스
	if(nSel != -1) // 항목을 제대로 선택했는지 판단
	{
		CString strName = m_remoteList.GetItemText(nSel, 0);
		int nIndex = m_remoteList.GetItemImageIndex(nSel, 0);
		if(nIndex == 2) // 파일인 경우 무시한다.
			return;

		int pos;
		if(nIndex == 0) // ".."인 경우 상위디렉토리로 이동
		{   
			pos = m_curRemoteDir.ReverseFind('\\');
			if(pos == 2)
				m_pFtp->SetCurrentDirectory(m_curRemoteDir.Left(pos+1));
			else
				m_pFtp->SetCurrentDirectory(m_curRemoteDir.Left(pos));
		}
		else if(nIndex == 1) // 디렉토리인 경우 하위 디렉토리로 이동
		{
			m_curRemoteDir = m_curRemoteDir+"\\"+strName;
			m_pFtp->SetCurrentDirectory(m_curRemoteDir);
			SetDlgItemText(IDC_REMOTE_PATH, m_curRemoteDir);
		}
		RefreshRemoteList();
	}
	*pResult = 0;
}

void CFtpDlg::OnConnect() 
{
	OnDisconnect(); // 기존에 연결된 객체가 있으면 해제

	CConnectDlg dlg;
	// 초기값을 주는 부분.
	dlg.m_Address = "ftp.microsoft.com";
	dlg.m_UserID = "anonymous";
	dlg.m_Password = "hihi@hihi.com";
	
	if (dlg.DoModal()==IDOK) 
	{
		m_session.SetFtpPtr(this); // CFtpDlg 객체와 세션 객체간의 통신을 위해
		if (dlg.m_UserID == "anonymous") // anonymous로 연결
			m_pFtp = m_session.GetFtpConnection(dlg.m_Address);
		else
			m_pFtp = m_session.GetFtpConnection(dlg.m_Address,
				dlg.m_UserID, dlg.m_Password);
		if (m_pFtp == NULL) // 연결 실패시
		{
			AfxMessageBox("FTP 연결실패");
			return;
		}

		RefreshRemoteList();
	}
}

void CFtpDlg::StatusList(CString&  str) // 세션 상태 출력
{
	((CListBox*)GetDlgItem(IDC_STATUS_LIST))->InsertString(-1, str);
	int idx = ((CListBox*)GetDlgItem(IDC_STATUS_LIST))->GetCount();
	if(idx > 100)
		((CListBox*)GetDlgItem(IDC_STATUS_LIST))->ResetContent();
	((CListBox*)GetDlgItem(IDC_STATUS_LIST))->SetCurSel(idx-1);

}

void CFtpDlg::OnDestroy() 
{
	CDialog::OnDestroy();
	m_session.Close();
}

void CFtpDlg::OnDisconnect() // 연결 해제 버튼 
{
	if(m_pFtp)
	{
		m_remoteList.DeleteAllItems();
		m_pFtp->Close();
		m_curRemoteDir  = "";
		SetDlgItemText(IDC_REMOTE_PATH, m_curRemoteDir);
		((CListBox*)GetDlgItem(IDC_STATUS_LIST))->ResetContent();
		m_pFtp = NULL;
	}
}

void CFtpDlg::OnItemchangedLocalList(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;
	int sel = pNMListView->iItem; // 현재 선택된 항목의 인덱스
	if (sel != -1) // 제대로 선택했으면
	{
		m_updownIndex = m_localList.GetItemImageIndex(sel, 0);
		m_updownFile = m_localList.GetItemText(sel, 0);	
	}
	*pResult = 0;
}

void CFtpDlg::OnItemchangedRemoteList(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_LISTVIEW* pNMListView = (NM_LISTVIEW*)pNMHDR;
	int sel = pNMListView->iItem; // 현재 선택된 항목의 인덱스
	if (sel != -1) // 제대로 선택했으면
	{
		m_updownIndex = m_remoteList.GetItemImageIndex(sel, 0);
		m_updownFile = m_remoteList.GetItemText(sel, 0);
		m_updownFile = m_curRemoteDir + "\\" + m_updownFile;
	}
	
	*pResult = 0;
}


void CFtpDlg::OnUpload() // 업로드
{
	if (m_updownIndex == 2 ) // 파일의 경우 업로드 한다.
	{	
		// 파일을 리모트 시스템에 복사한다.
		CString strLocalPath;
		strLocalPath = m_curDir + "\\" + m_updownFile;
		m_pFtp->PutFile(strLocalPath, m_updownFile);
		RefreshRemoteList(); // 리모트 리스트 갱신
	}
}

void CFtpDlg::OnDownload() // 다운 로드
{
	if (m_updownIndex == 2 ) // 파일을 선택한 경우 다운로드 한다.
	{	
		CFileDialog  dlg(FALSE);
		if(dlg.DoModal() == IDOK)
		{	// 파일을 로컬 시스템으로 복사한다.
			m_pFtp->GetFile(m_updownFile, dlg.GetFileName());
			RefreshLocalList(); // 로컬 리스트 갱신
		}
	}
}


void CFtpDlg::OnInformation() 
{
	CString imsi;
	AfxMessageBox(m_curRemoteDir);
	m_pFtp->GetCurrentDirectoryAsURL(imsi);
	AfxMessageBox(imsi);
	m_pFtp->GetCurrentDirectory(imsi);
	AfxMessageBox(imsi);
}
