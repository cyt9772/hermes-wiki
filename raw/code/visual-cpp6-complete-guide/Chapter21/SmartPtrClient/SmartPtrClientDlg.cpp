// SmartPtrClientDlg.cpp : implementation file
//

#include "stdafx.h"
#include "SmartPtrClient.h"
#include "SmartPtrClientDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSmartPtrClientDlg dialog

CSmartPtrClientDlg::CSmartPtrClientDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CSmartPtrClientDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSmartPtrClientDlg)
	m_A = 0;
	m_B = 0;
	m_Result = 0;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CSmartPtrClientDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSmartPtrClientDlg)
	DDX_Text(pDX, IDC_EDIT1, m_A);
	DDX_Text(pDX, IDC_EDIT2, m_B);
	DDX_Text(pDX, IDC_EDIT3, m_Result);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CSmartPtrClientDlg, CDialog)
	//{{AFX_MSG_MAP(CSmartPtrClientDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_ADD, OnAdd)
	ON_BN_CLICKED(IDC_SUB, OnSub)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSmartPtrClientDlg message handlers

BOOL CSmartPtrClientDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon
	
	HRESULT hr = m_ICalculatorPtr.CreateInstance("ATLCalc.Calculator");
	if(FAILED(hr))
		AfxMessageBox(_T("서버 연결에 실패하였습니다."));
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CSmartPtrClientDlg::OnPaint() 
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
HCURSOR CSmartPtrClientDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

/*
void CSmartPtrClientDlg::OnAdd()
{
	UpdateData();
	m_Result = m_ICalculatorPtr->Add(m_A, m_B);
	UpdateData(FALSE);
}

void CSmartPtrClientDlg::OnSub()
{
	UpdateData();
	m_Result = m_ICalculatorPtr->Sub(m_A, m_B);
	UpdateData(FALSE);
}
*/

void CSmartPtrClientDlg::OnAdd()
{
	UpdateData();
	m_ICalculatorPtr->raw_Add(m_A, m_B, &m_Result);
	UpdateData(FALSE);
}

void CSmartPtrClientDlg::OnSub()
{
	UpdateData();
	m_ICalculatorPtr->raw_Sub(m_A, m_B, &m_Result);
	UpdateData(FALSE);
}
