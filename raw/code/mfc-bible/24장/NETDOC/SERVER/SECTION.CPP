// Section.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "Section.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSection dialog


CSection::CSection(CWnd* pParent /*=NULL*/)
	: CDialog(CSection::IDD, pParent)
{
	//{{AFX_DATA_INIT(CSection)
	m_Section = _T("");    // 직책별 검색을 위해 객체를 초기화하는 부분
	//}}AFX_DATA_INIT
}


void CSection::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSection)
	DDX_Text(pDX, IDC_SECTION, m_Section);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CSection, CDialog)
	//{{AFX_MSG_MAP(CSection)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSection message handlers
