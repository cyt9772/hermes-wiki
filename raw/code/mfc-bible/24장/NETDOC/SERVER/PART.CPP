// Part.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "Part.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CPart dialog


CPart::CPart(CWnd* pParent /*=NULL*/)
	: CDialog(CPart::IDD, pParent)
{
	//{{AFX_DATA_INIT(CPart)
	m_Part = _T("");   // 부서별 검색을 위해 객체를 초기화하는 부분
	//}}AFX_DATA_INIT
}


void CPart::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CPart)
	DDX_Text(pDX, IDC_PART, m_Part);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CPart, CDialog)
	//{{AFX_MSG_MAP(CPart)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CPart message handlers
