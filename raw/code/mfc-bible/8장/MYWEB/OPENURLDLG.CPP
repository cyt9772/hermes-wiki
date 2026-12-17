// OpenUrlDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MyWeb.h"
#include "OpenUrlDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// COpenUrlDlg dialog


COpenUrlDlg::COpenUrlDlg(CWnd* pParent /*=NULL*/)
	: CDialog(COpenUrlDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(COpenUrlDlg)
	m_Url = _T("");
	//}}AFX_DATA_INIT
}


void COpenUrlDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(COpenUrlDlg)
	DDX_Control(pDX, IDOK, m_OK);
	DDX_Control(pDX, IDCANCEL, m_Cancel);
	DDX_Text(pDX, IDC_EDIT_URL, m_Url);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(COpenUrlDlg, CDialog)
	//{{AFX_MSG_MAP(COpenUrlDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// COpenUrlDlg message handlers

BOOL COpenUrlDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_OK.LoadBitmaps(IDB_OKUP, IDB_OKDOWN, IDB_OKFOCUS);
	m_OK.SizeToContent();
	m_Cancel.LoadBitmaps(IDB_CANCELUP, IDB_CANCELDOWN, IDB_CANCELFOCUS);
	m_Cancel.SizeToContent();

	GetDlgItem(IDC_EDIT_URL)->SetFocus(); // 에디트 컨트롤에 포커스 설정
	return FALSE;   // 컨트롤에 포커스를 설정하려면 
					// 이 부분을 FALSE로 변경해야 한다.
}
