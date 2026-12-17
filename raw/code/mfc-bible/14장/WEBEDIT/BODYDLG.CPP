// BodyDlg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "BodyDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBodyDlg dialog


CBodyDlg::CBodyDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CBodyDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CBodyDlg)
	m_strImgPath = _T("");
	//}}AFX_DATA_INIT
   m_crBKColor=RGB(255,255,255);
   m_crLinkColor=RGB(0,0,255);
   m_crVLinkColor=RGB(255,0,0);
   m_crALinkColor=RGB(0,255,0);
   m_crTextColor=RGB(0,0,0);
}


void CBodyDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CBodyDlg)
	DDX_Control(pDX, IDC_ALINKCOLOR, m_AlinkColor);
	DDX_Control(pDX, IDC_VLINKCOLOR, m_VlinkColor);
	DDX_Control(pDX, IDC_TEXTCOLOR, m_TextColor);
	DDX_Control(pDX, IDC_LINKCOLOR, m_LinkColor);
	DDX_Control(pDX, IDC_BKCOLOR, m_bkColor);
	DDX_Text(pDX, IDC_IMGBK, m_strImgPath);
	//}}AFX_DATA_MAP
	DDX_ColourPicker(pDX, IDC_ALINKCOLOR, m_crALinkColor);
	DDX_ColourPicker(pDX, IDC_VLINKCOLOR, m_crVLinkColor);
	DDX_ColourPicker(pDX, IDC_TEXTCOLOR, m_crTextColor);
	DDX_ColourPicker(pDX, IDC_LINKCOLOR, m_crLinkColor);
	DDX_ColourPicker(pDX, IDC_BKCOLOR, m_crBKColor);
}


BEGIN_MESSAGE_MAP(CBodyDlg, CDialog)
	//{{AFX_MSG_MAP(CBodyDlg)
	ON_BN_CLICKED(IDC_IMGOPEN, OnImgopen)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBodyDlg message handlers

LONG CBodyDlg::OnSelEndOK(UINT lParam, LONG wParam)
{
    return TRUE;
}

LONG CBodyDlg::OnSelEndCancel(UINT lParam, LONG wParam)
{
    return TRUE;
}

LONG CBodyDlg::OnSelChange(UINT lParam, LONG wParam)
{
    return TRUE;
}

LONG CBodyDlg::OnCloseUp(UINT lParam, LONG wParam)
{
    return TRUE;
}

LONG CBodyDlg::OnDropDown(UINT lParam, LONG wParam)
{
    return TRUE;
}



void CBodyDlg::OnImgopen() 
{
	// TODO: Add your control notification handler code here
	static char BASED_CODE szFilter[] = "GIF 파일 (*.gif)|*.gif|JPEG 파일 (*.jpg;*.jpeg)|*.jpg;*jpeg|삽입 가능 이미지파일|*.gif;*.jpg;*.jpeg||";
	CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, szFilter );
	if(dlg.DoModal()==IDOK)
	{
		UpdateData(TRUE);
		m_strImgPath=dlg.GetPathName();
		UpdateData(FALSE);
	}
}
