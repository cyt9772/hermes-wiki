// FTPDlg.cpp : implementation file
//

#include "stdafx.h"
#include "FTP.h"
#include "FTPDlg.h"

#include "ConnectDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFTPDlg dialog

CFTPDlg::CFTPDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CFTPDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CFTPDlg)
	m_strLocalDir = _T("");
	m_strLocalDirText = _T("");
	m_strRemoteDirText = _T("");
	m_strRemoteDir = _T("");
	m_strLocalFile = _T("");
	m_strRemoteFile = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
	m_pFileFind = NULL;
	m_pConnection = NULL;
}

void CFTPDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFTPDlg)
	DDX_Control(pDX, IDC_REMOTEFILE, m_ctrlRemoteFile);
	DDX_Control(pDX, IDC_LOCALFILE, m_ctrlLocalFile);
	DDX_Control(pDX, IDC_REMOTEDIR, m_ctrlRemoteDir);
	DDX_Control(pDX, IDC_LOCALDIR, m_ctrlLocalDir);
	DDX_LBString(pDX, IDC_LOCALDIR, m_strLocalDir);
	DDX_Text(pDX, IDC_LOCALDIRTEXT, m_strLocalDirText);
	DDX_Text(pDX, IDC_REMOTEDIRTEXT, m_strRemoteDirText);
	DDX_LBString(pDX, IDC_REMOTEDIR, m_strRemoteDir);
	DDX_LBString(pDX, IDC_LOCALFILE, m_strLocalFile);
	DDX_LBString(pDX, IDC_REMOTEFILE, m_strRemoteFile);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CFTPDlg, CDialog)
	//{{AFX_MSG_MAP(CFTPDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_LBN_DBLCLK(IDC_LOCALDIR, OnDblclkLocaldir)
	ON_BN_CLICKED(IDC_CONNECT, OnConnect)
	ON_LBN_DBLCLK(IDC_REMOTEDIR, OnDblclkRemotedir)
	ON_BN_CLICKED(IDC_UPLOAD, OnUpload)
	ON_BN_CLICKED(IDC_DOWNLOAD, OnDownload)
	ON_WM_DESTROY()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFTPDlg message handlers

BOOL CFTPDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	UpdateLocalListBox();
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CFTPDlg::OnPaint() 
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
HCURSOR CFTPDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CFTPDlg::UpdateLocalListBox()
{
	// 기존에 있는 것을 모두 지우고...
	m_ctrlLocalFile.ResetContent();
	m_ctrlLocalDir.ResetContent();

	// 현재 디렉터리 표시
	char buff[256];
	_getcwd(buff, 255);
	m_strLocalDirText = buff;
	UpdateData(FALSE);

	// 파일명 표시
	m_ctrlLocalFile.Dir(0x00, "*.*");

	// 디렉터리명 표시
	m_ctrlLocalDir.Dir(0x8010, "*.*");
}

void CFTPDlg::OnDblclkLocaldir() 
{
	UpdateData();

	// 양쪽의 "["와 "]" 제거
	m_strLocalDir = m_strLocalDir.Left(m_strLocalDir.GetLength()-1);
	m_strLocalDir = m_strLocalDir.Right(m_strLocalDir.GetLength()-1);

	// 디렉터리 변경
	_chdir(m_strLocalDir);

	// 파일 List Box 컨트롤 갱신
	UpdateLocalListBox();
}

void CFTPDlg::OnConnect() 
{
	BeginWaitCursor();

	// 이미 연결된 것이 있으면 해제
	if (m_pConnection != NULL)
	{
		m_pConnection->Close();
		delete m_pConnection;
		m_pConnection = NULL;
	}

	// 연결하고자하는 FTP 서버의 IP 주소와 사용자명, 암호 입력
	CConnectDlg dlg;
	if(dlg.DoModal() != IDOK) return;
	
	// Anonymous FTP로 로그인 하는 경우
	if((dlg.m_strPassword).GetLength() == 0)
		m_pConnection = m_Session.GetFtpConnection(dlg.m_strAddress);

	// 사용자명과 암호를 입력하는 경우
	else
		m_pConnection = m_Session.GetFtpConnection(dlg.m_strAddress,
			dlg.m_strName,dlg.m_strPassword);

	// 연결이 안됐을 경우
	if(!m_pConnection) 
	{
		AfxMessageBox("연결이 않됩니다.", MB_OK);
		m_pConnection = NULL;
		return;
	}

	// 현재 디렉터리를 얻어 화면에 표시
	m_pConnection->GetCurrentDirectory(m_strRemoteDirText);
	UpdateData(FALSE);

	if(m_pFileFind) 
		delete m_pFileFind;

	// FTP 서버의 파일명을 얻어옴
	m_pFileFind = new CFtpFileFind(m_pConnection);

	// 디렉터리 구조 표시
	UpdateRemoteListBox();

	EndWaitCursor();
}

void CFTPDlg::UpdateRemoteListBox()
{
	CString str;
	BOOL bContinue = TRUE;

	// 기존에 있던 것을 지우고...
	m_ctrlRemoteDir.ResetContent();
	m_ctrlRemoteFile.ResetContent();

	m_pFileFind->FindFile(m_strRemoteDirText);

	// 상위 디렉터리로 이동할 수 있도록...
	m_ctrlRemoteDir.AddString("[..]");
	while(bContinue)
	{
		// FTP 서버의 파일명을 계속 얻어옴
		bContinue = m_pFileFind->FindNextFile();
		str = m_pFileFind->GetFileName();

		// 디렉터리 인 경우
		if(m_pFileFind->IsDirectory())
		{
			// 디렉터리이면 "[ ]"를 추가
			str = "["+str+"]";
			m_ctrlRemoteDir.AddString(str);
		}
		// 파일인 경우
		else
			m_ctrlRemoteFile.AddString(str);
	}
}

void CFTPDlg::OnDblclkRemotedir() 
{
	BeginWaitCursor();

	UpdateData();
	
	// 양쪽의 "["와 "]" 제거
	m_strRemoteDir = m_strRemoteDir.Left(m_strRemoteDir.GetLength()-1);
	m_strRemoteDir = m_strRemoteDir.Right(m_strRemoteDir.GetLength()-1);
	
	//".."가 눌려 한 수준 위로 올라가는 경우
	if(m_strRemoteDir == "..") {
		m_strRemoteDirText = m_strRemoteDirText.Left(
			m_strRemoteDirText.ReverseFind('/'));
		if(m_strRemoteDirText == "") m_strRemoteDirText += "/";
	}
	else 
		m_strRemoteDirText += "/" + m_strRemoteDir;
	
	// 디렉터리 이동
	if(!m_pConnection->SetCurrentDirectory(m_strRemoteDirText))
	{
		m_pConnection->GetCurrentDirectory(m_strRemoteDirText);
		AfxMessageBox("디렉터리 이동이 불가능합니다.");
		return;
	}

	// 현재 디렉터리를 화면에 표시
	m_pConnection->GetCurrentDirectory(m_strRemoteDirText);
	UpdateData(FALSE);

	UpdateRemoteListBox();
}

void CFTPDlg::OnUpload() 
{
	if(m_pConnection)
	{
		BeginWaitCursor();

		UpdateData();
		CString strFilename, strPathname;

		// 디렉터리명과 파일명을 붙이기	
		strPathname = m_strRemoteDirText + "/" + m_strLocalFile;

		// 파일 업로드
		m_pConnection->PutFile(m_strLocalFile, strPathname);

		UpdateRemoteListBox();
		EndWaitCursor();
	}
}

void CFTPDlg::OnDownload() 
{
	if(m_pConnection)
	{
		BeginWaitCursor();

		UpdateData();
		CString strFilename, strPathname;

		// 디렉터리명과 파일명을 붙이기	
		strPathname = m_strRemoteDirText + "/" + m_strRemoteFile;

		// 파일 다운로드
		m_pConnection->GetFile(strPathname, m_strRemoteFile);
		
		// 파일 List Box 컨트롤 갱신
		UpdateLocalListBox();

		EndWaitCursor();
	}
}

void CFTPDlg::OnDestroy() 
{
	CDialog::OnDestroy();
	
	// 이미 연결된 것이 있으면 해제
	if (m_pConnection)
	{
		m_pConnection->Close();
		delete m_pConnection;
		m_pConnection = NULL;
	}

	if(m_pFileFind)
		delete m_pFileFind;

}
