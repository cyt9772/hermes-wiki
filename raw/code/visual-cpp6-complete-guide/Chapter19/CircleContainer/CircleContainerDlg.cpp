// CircleContainerDlg.cpp : implementation file
//

#include "stdafx.h"
#include "CircleContainer.h"
#include "CircleContainerDlg.h"

#include "font.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCircleContainerDlg dialog

CCircleContainerDlg::CCircleContainerDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CCircleContainerDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CCircleContainerDlg)
	m_strCaption = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CCircleContainerDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CCircleContainerDlg)
	DDX_Control(pDX, IDC_CIRCLECTRL1, m_ctrlCircle);
	DDX_Text(pDX, IDC_EDIT1, m_strCaption);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CCircleContainerDlg, CDialog)
	//{{AFX_MSG_MAP(CCircleContainerDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_EN_CHANGE(IDC_EDIT1, OnChangeEdit1)
	ON_BN_CLICKED(IDC_FLASHCOLOR, OnFlashcolor)
	ON_BN_CLICKED(IDC_FONT, OnFont)
	ON_BN_CLICKED(IDC_FLASH, OnFlash)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCircleContainerDlg message handlers

BOOL CCircleContainerDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	// TODO: Add extra initialization here
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CCircleContainerDlg::OnPaint() 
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
HCURSOR CCircleContainerDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CCircleContainerDlg::OnChangeEdit1() 
{
	UpdateData();
	m_ctrlCircle.SetCaption(m_strCaption);
	UpdateData(FALSE);
}

void CCircleContainerDlg::OnFlashcolor() 
{
	CColorDialog dlg( m_ctrlCircle.GetFlashColor() );
	if(dlg.DoModal() == IDOK)
	{
		m_ctrlCircle.SetFlashColor( dlg.GetColor() );
	}
}

void CCircleContainerDlg::OnFont() 
{
	COleFont font = m_ctrlCircle.GetFont();
	font.SetItalic( !font.GetItalic() );
}

void CCircleContainerDlg::OnFlash() 
{
	m_ctrlCircle.Flash();
}

BEGIN_EVENTSINK_MAP(CCircleContainerDlg, CDialog)
    //{{AFX_EVENTSINK_MAP(CCircleContainerDlg)
	ON_EVENT(CCircleContainerDlg, IDC_CIRCLECTRL1, 1 /* ClickInside */, OnClickInsideCirclectrl1, VTS_I4 VTS_I4)
	//}}AFX_EVENTSINK_MAP
END_EVENTSINK_MAP()

void CCircleContainerDlg::OnClickInsideCirclectrl1(long x, long y) 
{
	CString str;
	str.Format("ClickInside event: (%d, %d)", x, y);
	SetWindowText(str);
}
