// ToolBarCtrlDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ToolBarCtrl.h"
#include "ToolBarCtrlDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CToolBarCtrlDlg dialog

CToolBarCtrlDlg::CToolBarCtrlDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CToolBarCtrlDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CToolBarCtrlDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CToolBarCtrlDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CToolBarCtrlDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CToolBarCtrlDlg, CDialog)
	//{{AFX_MSG_MAP(CToolBarCtrlDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CToolBarCtrlDlg message handlers

BOOL CToolBarCtrlDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	m_Bar.Create(WS_BORDER|WS_VISIBLE|WS_CHILD|TBSTYLE_TOOLTIPS|
		CCS_TOP|CCS_ADJUSTABLE, CRect(50,50,50,50), this, IDB_TOOLBAR);

	VERIFY(m_Bar.AddBitmap(9, IDB_TOOLBAR) != -1);
	TBBUTTON TBButtons[9];

	for (int nIndex = 0; nIndex < 9 ; nIndex++)
	{
		CString string;
		string.LoadString(nIndex + ID_NEW);

		// Add second '\0'
		int nStringLength = string.GetLength() + 1;
		TCHAR * pString = string.GetBufferSetLength(nStringLength);
		pString[nStringLength] = 0;

		VERIFY((TBButtons[nIndex].iString = m_Bar.AddStrings(pString)) != -1);
	
		string.ReleaseBuffer();

		TBButtons[nIndex].fsState = TBSTATE_ENABLED;
		TBButtons[nIndex].fsStyle = TBSTYLE_BUTTON;
		TBButtons[nIndex].dwData = 0;
		TBButtons[nIndex].iBitmap = nIndex;
		TBButtons[nIndex].idCommand = nIndex + ID_NEW;
	}

	TBBUTTON sepButton;
	sepButton.idCommand = 0;
	sepButton.fsStyle = TBSTYLE_SEP;
	sepButton.fsState = TBSTATE_ENABLED;
	sepButton.iString = 0;
	sepButton.iBitmap = 0;
	sepButton.dwData = 0;

	for (nIndex = 0; nIndex <9 ; nIndex++)
	{
		VERIFY(m_Bar.AddButtons(1,&TBButtons[nIndex]));
		if (!((nIndex +1) % 3))
		{
			VERIFY(m_Bar.AddButtons(1,&sepButton));
		}
	}
	
	m_Bar.AutoSize();
	return TRUE;
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CToolBarCtrlDlg::OnPaint() 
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
HCURSOR CToolBarCtrlDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}
