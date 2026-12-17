// InfoDlg.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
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
	m_nMaxCount = 32;
	m_nMaxRoom = 10;
	//}}AFX_DATA_INIT
}


void CInfoDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CInfoDlg)
	DDX_Text(pDX, IDC_MAX_ROOM, m_nMaxRoom);
	DDX_Text(pDX, IDC_CONNECT_COUNT, m_nMaxCount);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CInfoDlg, CDialog)
	//{{AFX_MSG_MAP(CInfoDlg)
	ON_BN_CLICKED(ID_OK, OnClickedOk)
	ON_EN_KILLFOCUS(IDC_MAX_ROOM, OnKillfocusMaxRoom)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CInfoDlg message handlers

BOOL CInfoDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();

	CEdit* pE = (CEdit*) GetDlgItem(IDC_MAX_ROOM);
	pE->SetFocus();
	return FALSE;
}

void CInfoDlg::OnOK()
{
}

void CInfoDlg::OnClickedOk() 
{
	UpdateData(TRUE);

	CDialog::OnOK();
}


BOOL CInfoDlg::PreTranslateMessage(MSG* pMsg) 
{
	CButton* pB = (CButton*) GetDlgItem(ID_OK);
	if(pMsg->message == WM_KEYDOWN && pMsg->wParam == VK_RETURN && GetFocus() != pB)
		pMsg->wParam = VK_TAB;
	return CDialog::PreTranslateMessage(pMsg);
}

void CInfoDlg::OnKillfocusMaxRoom() 
{
	UpdateData(TRUE);
	m_nMaxCount = m_nMaxRoom * 3 + 2;
	UpdateData(FALSE);	
}
