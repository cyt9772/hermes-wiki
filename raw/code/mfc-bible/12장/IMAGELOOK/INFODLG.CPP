// InfoDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ImageLook.h"
#include "InfoDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CInfoDlg dialog


CInfoDlg::CInfoDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CInfoDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CInfoDlg)
	m_color = _T("");
	m_size = _T("");
	m_height = _T("");
	m_width = _T("");
	//}}AFX_DATA_INIT
}


void CInfoDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CInfoDlg)
	DDX_Control(pDX, IDC_BIT_BTN1, m_Bit1);
	DDX_Control(pDX, IDOK, m_OK);
	DDX_Text(pDX, IDC_COLOR, m_color);
	DDX_Text(pDX, IDC_FILESIZE, m_size);
	DDX_Text(pDX, IDC_HEIGHT, m_height);
	DDX_Text(pDX, IDC_WIDTH, m_width);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CInfoDlg, CDialog)
	//{{AFX_MSG_MAP(CInfoDlg)
	ON_WM_CTLCOLOR()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CInfoDlg message handlers

BOOL CInfoDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	//비트맵 버튼1에 대한 처리
	m_Bit1.LoadBitmaps(IDB_OK_UP, IDB_OK_DOWN, IDB_OK_FOCUS);
	m_Bit1.SizeToContent();

	//비트맵 버튼2에 대한 처리
	m_Bit2.SubclassDlgItem(IDC_BIT_BTN2, this);
	m_Bit2.LoadBitmaps(IDB_CANCEL_UP, IDB_CANCEL_DOWN, IDB_CANCEL_FOCUS);
	m_Bit2.SizeToContent();

	// 다이얼로그 배경에 사용할 브러쉬 생성
	m_brDlg.CreateHatchBrush(HS_BDIAGONAL, RGB(0, 128,128));
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

HBRUSH CInfoDlg::OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor) 
{
	HBRUSH hbr = CDialog::OnCtlColor(pDC, pWnd, nCtlColor);

	if(nCtlColor == CTLCOLOR_STATIC) // 정적 컨트롤 색상 설정
	{
		pDC->SetTextColor(RGB(0 , 0, 255)); // 파란색 설정
	}
	
	if(pWnd->GetDlgCtrlID() == IDC_WIDTH) // 특정 컨트롤만 색상 설정
	{
		pDC->SetTextColor(RGB(255, 0, 0)); // 빨간색 설정
	}

	if(nCtlColor == CTLCOLOR_DLG) // 다이얼로그인지 판단
	{
		return (HBRUSH)m_brDlg; // 생성된 브러쉬 
	}

	// TODO: Return a different brush if the default is not desired
	return hbr;
}
