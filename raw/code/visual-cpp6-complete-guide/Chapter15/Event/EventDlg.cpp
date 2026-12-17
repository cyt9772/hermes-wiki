// EventDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Event.h"
#include "EventDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


int g_nData[10][10];
int g_nHead = 0;
int g_nTail = 0;
int g_nCount = 0;

CCriticalSection g_csQueue;
CCriticalSection g_csBuffer[10];

CEvent g_evNotFull;
CEvent g_evNotEmpty;


/////////////////////////////////////////////////////////////////////////////
// CEventDlg dialog

CEventDlg::CEventDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CEventDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CEventDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CEventDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CEventDlg)
	DDX_Control(pDX, IDC_RADIO2, m_ctrlDraw);
	DDX_Control(pDX, IDC_RADIO1, m_ctrlReceive);
	//}}AFX_DATA_MAP
	DDX_Control(pDX, IDC_PROGRESS1, m_ctrlProgress[0]);
	DDX_Control(pDX, IDC_PROGRESS2, m_ctrlProgress[1]);
	DDX_Control(pDX, IDC_PROGRESS3, m_ctrlProgress[2]);
	DDX_Control(pDX, IDC_PROGRESS4, m_ctrlProgress[3]);
	DDX_Control(pDX, IDC_PROGRESS5, m_ctrlProgress[4]);
	DDX_Control(pDX, IDC_PROGRESS6, m_ctrlProgress[5]);
	DDX_Control(pDX, IDC_PROGRESS7, m_ctrlProgress[6]);
	DDX_Control(pDX, IDC_PROGRESS8, m_ctrlProgress[7]);
	DDX_Control(pDX, IDC_PROGRESS9, m_ctrlProgress[8]);
	DDX_Control(pDX, IDC_PROGRESS10, m_ctrlProgress[9]);
}

BEGIN_MESSAGE_MAP(CEventDlg, CDialog)
	//{{AFX_MSG_MAP(CEventDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEventDlg message handlers

BOOL CEventDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	AfxBeginThread(Thread_for_DataReceive, this);
	AfxBeginThread(Thread_for_DataDraw, this);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CEventDlg::OnPaint() 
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
HCURSOR CEventDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}


UINT Thread_for_DataReceive(LPVOID pParam)
{
	CEventDlg *pWnd = (CEventDlg *)pParam;

	int index;
	while(1)
	{
		Sleep(rand()%1000);

		while(1)
		{
			g_csQueue.Lock();
			if(g_nCount == 10)
			{
				g_csQueue.Unlock();
				g_evNotFull.Lock();
				continue;
			}
			break;
		}

		g_csBuffer[g_nHead].Lock();

		index = g_nHead;
		g_nHead = (g_nHead+1)%10;
		g_nCount++;

		g_csQueue.Unlock();

		for(int i=0 ; i<10 ; i++)
			g_nData[index][i] = rand()%100;

		pWnd->m_ctrlReceive.SetCheck(1);
		pWnd->m_ctrlDraw.SetCheck(0);

		g_csBuffer[index].Unlock();
		g_evNotEmpty.PulseEvent();
	}
	return 0;
}


UINT Thread_for_DataDraw(LPVOID pParam)
{
	CEventDlg *pWnd = (CEventDlg *)pParam;
	int index;

	while(1)
	{
		Sleep(rand()%1000);

		while(1)
		{
			g_csQueue.Lock();
			if(g_nCount == 0)
			{
				g_csQueue.Unlock();
				g_evNotEmpty.Lock();
				continue;
			}
			break;
		}

		g_csBuffer[g_nTail].Lock();

		index = g_nTail;
		g_nTail = (g_nTail+1)%10;
		g_nCount--;
				
		g_csQueue.Unlock();

		for(int i=0 ; i<10 ; i++)
			pWnd->m_ctrlProgress[i].SetPos(g_nData[index][i]);

		pWnd->m_ctrlReceive.SetCheck(0);
		pWnd->m_ctrlDraw.SetCheck(1);

		g_csBuffer[index].Unlock();
		g_evNotFull.PulseEvent();
	}
	return 0;
}

