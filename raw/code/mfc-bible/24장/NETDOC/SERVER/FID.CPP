// FId.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "FId.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFId dialog


CFId::CFId(CWnd* pParent /*=NULL*/)
	: CDialog(CFId::IDD, pParent)
{
	//{{AFX_DATA_INIT(CFId)
	m_pFindID = _T("");   // ID로 찾기 위한 객체 초기화하는 부분
	//}}AFX_DATA_INIT
}


void CFId::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFId)
	DDX_Text(pDX, IDC_EDIT_FINDID, m_pFindID);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CFId, CDialog)
	//{{AFX_MSG_MAP(CFId)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFId message handlers
