// DynamicToolTipDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DynamicToolTip.h"
#include "DynamicToolTipDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDynamicToolTipDlg dialog

CDynamicToolTipDlg::CDynamicToolTipDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDynamicToolTipDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDynamicToolTipDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CDynamicToolTipDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDynamicToolTipDlg)
	DDX_Control(pDX, IDC_SLIDER1, m_ctrlSlider);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDynamicToolTipDlg, CDialog)
	//{{AFX_MSG_MAP(CDynamicToolTipDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	//}}AFX_MSG_MAP
	ON_NOTIFY(TTN_NEEDTEXT, NULL, OnNeedText)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDynamicToolTipDlg message handlers

BOOL CDynamicToolTipDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// 툴팁 컨트롤 생성
	m_ctrlTT.Create(this);
	m_ctrlTT.AddTool(&m_ctrlSlider);
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CDynamicToolTipDlg::OnPaint() 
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
HCURSOR CDynamicToolTipDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CDynamicToolTipDlg::OnNeedText(NMHDR *pnmh, LRESULT* pResult)
{
	TOOLTIPTEXT *pttt = (TOOLTIPTEXT *)pnmh;
	if(pttt->hdr.idFrom == (UINT)m_ctrlSlider.GetSafeHwnd())
	{
		int pos = m_ctrlSlider.GetPos();
		wsprintf(pttt->szText, "현재 입력값: %d", pos);
	}
}

BOOL CDynamicToolTipDlg::PreTranslateMessage(MSG* pMsg) 
{
	m_ctrlTT.RelayEvent(pMsg);	
	return CDialog::PreTranslateMessage(pMsg);
}
