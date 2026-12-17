// EdocPass.cpp : implementation file
// 전자결재부분 싸인 접속 다이얼로그 박스
#include "stdafx.h"
#include "client.h"
#include "EdocPass.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEdocPass dialog

CEdocPass::CEdocPass(CWnd* pParent /*=NULL*/)
	: CDialog(CEdocPass::IDD, pParent)
{
	//{{AFX_DATA_INIT(CEdocPass)
	m_EdocPass1 = _T("");
	m_EdocPass2 = _T("");
	//}}AFX_DATA_INIT
}

void CEdocPass::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CEdocPass)
	DDX_Text(pDX, IDC_EDOC_PASS1, m_EdocPass1);
	DDX_Text(pDX, IDC_EDOC_PASS2, m_EdocPass2);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CEdocPass, CDialog)
	//{{AFX_MSG_MAP(CEdocPass)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEdocPass message handlers
