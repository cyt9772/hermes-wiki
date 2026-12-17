// MidiExDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MidiEx.h"
#include "MidiExDlg.h"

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
// CMidiExDlg dialog

CMidiExDlg::CMidiExDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMidiExDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMidiExDlg)
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CMidiExDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMidiExDlg)
	DDX_Control(pDX, IDC_COMBO_INSTRUMENT, m_instrument);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CMidiExDlg, CDialog)
	//{{AFX_MSG_MAP(CMidiExDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_WM_KEYDOWN()
	ON_WM_KEYUP()
	ON_CBN_SELCHANGE(IDC_COMBO_INSTRUMENT, OnSelchangeComboInstrument)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMidiExDlg message handlers

BOOL CMidiExDlg::OnInitDialog()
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
	MidiOut = new CMidiOut;
    
	//선택할 악기 콤보박스에서 보여주기 
    m_instrument.SetCurSel(0);
    
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CMidiExDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CMidiExDlg::OnPaint() 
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
HCURSOR CMidiExDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CMidiExDlg::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	switch(nChar)
	{
	case 90://Z
            MidiOut->Open();                  
        	MidiOut->Out(0x90,48,0x7f); //C4
			break;
	case 83://S
            MidiOut->Open();                  
        	MidiOut->Out(0x90,49,0x7f); //C4# 
			break;
	case 88://X
            MidiOut->Open();                  
        	MidiOut->Out(0x90,50,0x7f);//D4 
			break;
	case 68://D
            MidiOut->Open();                  
        	MidiOut->Out(0x90,51,0x7f);//D4# 
			break;
	case 67://C
            MidiOut->Open();                  
        	MidiOut->Out(0x90,52,0x7f);//E4 
			break;
	case 86://V
            MidiOut->Open();                  
        	MidiOut->Out(0x90,53,0x7f);//F4 
			break;
	case 71://G
            MidiOut->Open();                  
        	MidiOut->Out(0x90,54,0x7f);//F4# 
			break;
	case 66://B
            MidiOut->Open();                  
        	MidiOut->Out(0x90,55,0x7f);//G4 
			break;
	case 72://H
            MidiOut->Open();                  
        	MidiOut->Out(0x90,56,0x7f);//G4# 
			break;
	case 78://N
            MidiOut->Open();                  
        	MidiOut->Out(0x90,57,0x7f);//A4 
			break;
	case 74://J
            MidiOut->Open();                  
        	MidiOut->Out(0x90,58,0x7f);//A4# 
			break;
	case 77://M
            MidiOut->Open();                  
        	MidiOut->Out(0x90,59,0x7f);//B4 
			break;
	}


	CDialog::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CMidiExDlg::OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	switch(nChar)
	{
	case 90://Z
            MidiOut->Open();                  
        	MidiOut->Out(0x80,48,0); //C4
			break;
	case 83://S
            MidiOut->Open();                  
        	MidiOut->Out(0x80,49,0); //C4# 
			break;
	case 88://X
            MidiOut->Open();                  
        	MidiOut->Out(0x80,50,0);//D4 
			break;
	case 68://D
            MidiOut->Open();                  
        	MidiOut->Out(0x80,51,0);//D4# 
			break;
	case 67://C
            MidiOut->Open();                  
        	MidiOut->Out(0x80,52,0);//E4 
			break;
	case 86://V
            MidiOut->Open();                  
        	MidiOut->Out(0x80,53,0);//F4 
			break;
	case 71://G
            MidiOut->Open();                  
        	MidiOut->Out(0x80,54,0);//F4# 
			break;
	case 66://B
            MidiOut->Open();                  
        	MidiOut->Out(0x80,55,0);//G4 
			break;
	case 72://H
            MidiOut->Open();                  
        	MidiOut->Out(0x80,56,0);//G4# 
			break;
	case 78://N
            MidiOut->Open();                  
        	MidiOut->Out(0x80,57,0);//A4 
			break;
	case 74://J
            MidiOut->Open();                  
        	MidiOut->Out(0x80,58,0);//A4# 
			break;
	case 77://M
            MidiOut->Open();                  
        	MidiOut->Out(0x80,59,0);//B4 
			break;
	}
	
	CDialog::OnKeyUp(nChar, nRepCnt, nFlags);
}



BOOL CMidiExDlg::PreTranslateMessage(MSG* pMsg) 
{
    switch (pMsg->message)
    {
     case WM_KEYDOWN:
          OnKeyDown(pMsg->wParam, LOWORD(pMsg->lParam), HIWORD(pMsg->lParam));
          break;
	 case WM_KEYUP:
          OnKeyUp(pMsg->wParam, LOWORD(pMsg->lParam), HIWORD(pMsg->lParam));
 		  break;
    }

	return CDialog::PreTranslateMessage(pMsg);
}



void CMidiExDlg::OnSelchangeComboInstrument() 
{
    int instru = m_instrument.GetCurSel();

    if(!MidiOut) MidiOut->Open(); //미디장치를 안열었다면 열고                  
   	MidiOut->Out(0xC0,instru,0x0); //음색지정
    
	::SetFocus(this->m_hWnd);

}
