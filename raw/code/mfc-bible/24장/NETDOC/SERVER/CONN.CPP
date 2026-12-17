// CONN.cpp : implementation file
//

#include "stdafx.h"
#include "Server.h"
#include "CONN.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCONN dialog


CCONN::CCONN(CWnd* pParent /*=NULL*/)
	: CDialog(CCONN::IDD, pParent)
{
	//{{AFX_DATA_INIT(CCONN)
	m_de1 = _T("");  // 서버 관리자 접속 다이얼로그의 개체를 초기화 하는 부분
	m_de2 = _T("");  // 서버 관리자 접속 다이얼로그의 개체를 초기화 하는 부분
	m_de3 = _T("");  // 서버 관리자 접속 다이얼로그의 개체를 초기화 하는 부분
	//}}AFX_DATA_INIT
}


void CCONN::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CCONN)
	DDX_Text(pDX, IDC_EDIT1, m_de1);
	DDX_Text(pDX, IDC_EDIT2, m_de2);
	DDX_Text(pDX, IDC_EDIT3, m_de3);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CCONN, CDialog)
	//{{AFX_MSG_MAP(CCONN)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCONN message handlers

