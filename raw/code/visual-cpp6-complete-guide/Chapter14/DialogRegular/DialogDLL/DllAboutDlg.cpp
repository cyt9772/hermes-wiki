// DllAboutDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DialogDLL.h"
#include "DllAboutDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDllAboutDlg dialog


CDllAboutDlg::CDllAboutDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDllAboutDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDllAboutDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CDllAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDllAboutDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CDllAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CDllAboutDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDllAboutDlg message handlers
