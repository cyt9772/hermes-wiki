// ClockClientDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ClockClient.h"
#include "ClockClientDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClockClientDlg dialog

CClockClientDlg::CClockClientDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CClockClientDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CClockClientDlg)
	m_Bias = 9;
	m_City = _T("SEOUL");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CClockClientDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CClockClientDlg)
	DDX_Text(pDX, IDC_EDIT1, m_Bias);
	DDX_Text(pDX, IDC_EDIT2, m_City);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CClockClientDlg, CDialog)
	//{{AFX_MSG_MAP(CClockClientDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_UPDATE, OnUpdate)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CClockClientDlg message handlers

BOOL CClockClientDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	BOOL bSuccess = FALSE;
	CLSID clsid;

	if( SUCCEEDED( CLSIDFromProgID(OLESTR("ClockServer.Application"), &clsid)))
	{
		IUnknown *pUnknown;
		if( SUCCEEDED(::GetActiveObject(clsid, NULL, &pUnknown)))
		{
			IDispatch *pDispatch;
			if( SUCCEEDED(pUnknown->QueryInterface(IID_IDispatch, 
				(void **)&pDispatch)))
			{
				pDispatch->Release();
				m_ClockServer.AttachDispatch(pDispatch);
				bSuccess = TRUE;
			}
		}
		else
		{
			if(m_ClockServer.CreateDispatch(_T("ClockServer.Application")))
				bSuccess = TRUE;
		}
	}

	if(bSuccess)
	{
		m_TimeZone.AttachDispatch(m_ClockServer.GetTimeZone());
		m_ClockServer.ShowWindow();
	}
	else
	{
		AfxMessageBox("Fail to connect to server");
	}
	
	m_ClockServer.ShowWindow();
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CClockClientDlg::OnPaint() 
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
HCURSOR CClockClientDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CClockClientDlg::OnUpdate() 
{
	UpdateData(TRUE);

	m_TimeZone.SetBias(m_Bias);
	m_TimeZone.SetCity(m_City);

	m_ClockServer.UpdateWindow();
}
