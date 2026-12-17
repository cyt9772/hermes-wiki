// DlgPrnDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DlgPrn.h"
#include "DlgPrnDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDlgPrnDlg dialog

CDlgPrnDlg::CDlgPrnDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDlgPrnDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDlgPrnDlg)
	m_strData = _T("");
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CDlgPrnDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDlgPrnDlg)
	DDX_Text(pDX, IDC_EDIT1, m_strData);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDlgPrnDlg, CDialog)
	//{{AFX_MSG_MAP(CDlgPrnDlg)
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(ID_FILE_OPEN, OnFileOpen)
	ON_BN_CLICKED(ID_FILE_SAVE, OnFileSave)
	ON_BN_CLICKED(ID_PRINT, OnPrint)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDlgPrnDlg message handlers

BOOL CDlgPrnDlg::OnInitDialog()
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

void CDlgPrnDlg::OnPaint() 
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
HCURSOR CDlgPrnDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CDlgPrnDlg::OnFileOpen() 
{
	char szFilter[] = "Text Files(*.TXT)|*.TXT|All Files(*.*)|*.*||";

	CFileDialog fileDlg(TRUE, "txt", NULL, OFN_HIDEREADONLY, szFilter);
	if(IDOK == fileDlg.DoModal())
	{
		CFile file(fileDlg.GetFileName(),  CFile::modeRead);
		// 파일 읽기를 위한 CArchive 오브젝트 생성
		CArchive ar(&file, CArchive::load);
		// Serialize 함수 호출
		Serialize(ar);	
	}
}

void CDlgPrnDlg::OnFileSave() 
{
	char szFilter[] = "Text Files(*.TXT)|*.TXT|All Files(*.*)|*.*||";

	CFileDialog fileDlg(FALSE, "txt", NULL, 
		OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT, szFilter);
	if(IDOK == fileDlg.DoModal())
	{
		CFile file(fileDlg.GetFileName(),  
			CFile::modeWrite|CFile::modeCreate);
		CArchive ar(&file, CArchive::store);
		Serialize(ar);
    }
}

void CDlgPrnDlg::Serialize(CArchive& ar) 
{
	if (ar.IsStoring())
	{
		// 파일 저장
		UpdateData();
		ar.WriteString(m_strData);
	}
	else
	{
		// 파일 읽기
		DWORD dwSize = ar.GetFile()->GetLength();
		ar.Read(m_strData.GetBufferSetLength(dwSize), dwSize);
		UpdateData(FALSE);
	}
}

void CDlgPrnDlg::OnPrint() 
{
	// 인쇄 다이얼로그 박스 출력
	CPrintDialog printDlg(FALSE);
	if (printDlg.DoModal() == IDCANCEL) return;

	// 프린터 DC를 얻음
	CDC dc;
	dc.Attach(printDlg.GetPrinterDC());
	dc.m_bPrinting = TRUE;

	// 인쇄될 도큐먼트에 관한 정보 설정
	CString strTitle;                           
	strTitle.LoadString(AFX_IDS_APP_TITLE);
	DOCINFO di;                       
	::ZeroMemory (&di, sizeof (DOCINFO));
	di.cbSize = sizeof (DOCINFO);
	di.lpszDocName = strTitle;

	// 도큐먼트 인쇄 시작
	BOOL bPrintingOK = dc.StartDoc(&di); 

	// CPrintInfo에 인쇄 관련 정보 설정
	CPrintInfo Info;
	Info.m_rectDraw.SetRect(0,0, dc.GetDeviceCaps(HORZRES), 
		dc.GetDeviceCaps(VERTRES));
	Info.SetMaxPage(1);

	// OnBeginPrinting 함수 호출
	OnBeginPrinting(&dc, &Info); 

	// 페이지를 인쇄하는 루프
	for (UINT page = Info.GetMinPage(); 
		page <= Info.GetMaxPage() && bPrintingOK; page++)
	{
		// 페이지 인쇄 시작
		dc.StartPage(); 
		Info.m_nCurPage = page;
		
		// OnPrint 함수 호출
		OnPrint(&dc, &Info); 

		// 페이지 인쇄 완료
		bPrintingOK = (dc.EndPage() > 0); 
	}

	// OnEndPrinting 함수 호출
	OnEndPrinting(&dc, &Info); 

	// 도큐먼트 인쇄 종료
	if (bPrintingOK) dc.EndDoc(); 
	else dc.AbortDoc(); 

	dc.Detach();
}

void CDlgPrnDlg::OnBeginPrinting(CDC *pDC, CPrintInfo *pInfo)
{

}

void CDlgPrnDlg::OnEndPrinting(CDC *pDC, CPrintInfo *pInfo)
{

}

void CDlgPrnDlg::OnPrint(CDC *pDC, CPrintInfo *pInfo)
{
	CRect rectBound(1000, -1000, 10000, -15000);
	UpdateData();
	pDC->SetMapMode(MM_TWIPS);
	pDC->DrawText(m_strData, rectBound, DT_LEFT|DT_TOP);
}
