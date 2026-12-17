// HyperLinkDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "HyperLinkDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHyperLinkDlg dialog


CHyperLinkDlg::CHyperLinkDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CHyperLinkDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CHyperLinkDlg)
	m_strFrame = _T("");
	m_strUrl = _T("");
	m_strHyperLink = _T("");
	//}}AFX_DATA_INIT
}


void CHyperLinkDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CHyperLinkDlg)
	DDX_Text(pDX, IDC_EDITFRAME, m_strFrame);
	DDX_Text(pDX, IDC_EDITURL, m_strUrl);
	DDX_CBString(pDX, IDC_CBHYPER, m_strHyperLink);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CHyperLinkDlg, CDialog)
	//{{AFX_MSG_MAP(CHyperLinkDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHyperLinkDlg message handlers
