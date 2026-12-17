// MakeOptionDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "MakeOptionDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMakeOptionDlg dialog


CMakeOptionDlg::CMakeOptionDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CMakeOptionDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CMakeOptionDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CMakeOptionDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMakeOptionDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMakeOptionDlg, CDialog)
	//{{AFX_MSG_MAP(CMakeOptionDlg)
		// NOTE: the ClassWizard will add message map macros here
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMakeOptionDlg message handlers
