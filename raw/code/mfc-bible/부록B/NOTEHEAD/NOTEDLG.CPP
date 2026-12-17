// NoteDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Note.h"
#include "NoteDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNoteDlg dialog

CNoteDlg::CNoteDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CNoteDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CNoteDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CNoteDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CNoteDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CNoteDlg, CDialog)
	//{{AFX_MSG_MAP(CNoteDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNoteDlg message handlers

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CNoteDlg::OnPaint() 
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
HCURSOR CNoteDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CNoteDlg::OnOK() 
{
	// TODO: Add extra validation here

	//CDialog::OnOK();
}

BOOL CNoteDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	CRect rc;
	GetClientRect(rc);
	int offset = rc.Height()/3;	
	if(!m_wndHolder.Create(WS_CHILD | WS_VISIBLE,CRect(0,0,0,0), this, ID_NOTE_HOLDER))
			return FALSE;
	
	m_wndHolder.MoveWindow(0, 0, rc.Width(), offset);
	GetDlgItem(IDC_EDIT1)->MoveWindow(0, offset+2, rc.Width()-2, rc.Height()-2);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CNoteDlg::OnSize(UINT nType, int cx, int cy) 
{
	CDialog::OnSize(nType, cx, cy);
}

BOOL CMyNoteHdr::OnAddHolders()
{
	if(!m_wndTo.Create(WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | WS_TABSTOP,
		CRect(0,0,0,0), this, ID_HOLDER_TO))
		return FALSE;

	if(!m_wndCc.Create(WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | WS_TABSTOP,
		CRect(0,0,0,0), this, ID_HOLDER_CC))
		return FALSE;

	if(!m_wndSubject.Create(WS_CHILD | WS_VISIBLE | ES_AUTOHSCROLL | WS_TABSTOP,
		CRect(0,0,0,0), this, ID_HOLDER_SUBJECT))
		return FALSE;

	m_wndTo.SetDefaultStr(_T("여기에 받는 사람의 이름을 입력하세요"));
	m_wndCc.SetDefaultStr(_T("여기에 참조할 사람의 이름을 입력하세요"));
	m_wndSubject.SetDefaultStr(_T("여기에 제목을 입력하세요"));

	CHolderInfo	hInfo;
	hInfo.m_strTitle = _T("받는 사람 : ");
	hInfo.m_pChild = &m_wndTo;
	if(!InsertHolder(&hInfo))
		return FALSE;

	hInfo.m_strTitle = _T("참 조 : ");
	hInfo.m_pChild = &m_wndCc;
	if(!InsertHolder(&hInfo))
		return FALSE;

	hInfo.m_strTitle = _T("제 목 : ");
	hInfo.m_pChild = &m_wndSubject;
	if(!InsertHolder(&hInfo))
		return FALSE;

	return TRUE;
}

