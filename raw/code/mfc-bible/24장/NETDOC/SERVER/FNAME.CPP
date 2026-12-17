// FName.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "FName.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFName dialog


CFName::CFName(CWnd* pParent /*=NULL*/)
	: CDialog(CFName::IDD, pParent)
{
	//{{AFX_DATA_INIT(CFName)
	m_pFindname = _T("");   // 이름으로 검색하기 위한 객체 초기화 부분
	//}}AFX_DATA_INIT
}


void CFName::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFName)
	DDX_Text(pDX, IDC_EDIT_FINDNAME, m_pFindname);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CFName, CDialog)
	//{{AFX_MSG_MAP(CFName)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFName message handlers
