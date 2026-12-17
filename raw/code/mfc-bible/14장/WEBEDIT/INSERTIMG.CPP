// InsertImg.cpp : implementation file
//

#include "stdafx.h"
#include "webeditor.h"
#include "InsertImg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CInsertImg dialog


CInsertImg::CInsertImg(CWnd* pParent /*=NULL*/)
	: CDialog(CInsertImg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CInsertImg)
	m_strImgFile = _T("");
	m_strImgPath = _T("");
	m_strBorder = _T("");
	m_strHeight = _T("");
	m_strHSpace = _T("");
	m_strVSpace = _T("");
	m_strWidth = _T("");
	//}}AFX_DATA_INIT
}


void CInsertImg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CInsertImg)
	DDX_Control(pDX, IDC_TEXTALIGN, m_cbTextAlign);
	DDX_Control(pDX, IDC_IMGALIGN, m_cbImgAlign);
	DDX_Text(pDX, IDC_IMGFILE, m_strImgFile);
	DDX_Text(pDX, IDC_IMGPATH, m_strImgPath);
	DDX_Text(pDX, IDC_BORDER, m_strBorder);
	DDX_Text(pDX, IDC_HEIGHT, m_strHeight);
	DDX_Text(pDX, IDC_HSPACE, m_strHSpace);
	DDX_Text(pDX, IDC_VSPACE, m_strVSpace);
	DDX_Text(pDX, IDC_WIDTH, m_strWidth);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CInsertImg, CDialog)
	//{{AFX_MSG_MAP(CInsertImg)
	ON_BN_CLICKED(IDC_OPENFILE, OnOpenfile)
	ON_WM_VSCROLL()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CInsertImg message handlers

void CInsertImg::OnOpenfile() 
{
	static char BASED_CODE szFilter[] = "GIF 파일 (*.gif)|*.gif|JPEG 파일 (*.jpg;*.jpeg)|*.jpg;*jpeg|삽입 가능 이미지파일|*.gif;*.jpg;*.jpeg||";
	CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT, szFilter );
	if(dlg.DoModal()==IDOK)
	{
		UpdateData(TRUE);
		m_strImgFile=dlg.GetPathName();
		m_strFile=dlg.GetFileName();
		UpdateData(FALSE);
	}	
}

BOOL CInsertImg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	m_cbTextAlign.SetCurSel(0);
	m_cbImgAlign.SetCurSel(0);

	CSpinButtonCtrl* pBorder=(CSpinButtonCtrl*)GetDlgItem(IDC_SCRBORDER);
	CSpinButtonCtrl* pHeight=(CSpinButtonCtrl*)GetDlgItem(IDC_SCRHEIGHT);
	CSpinButtonCtrl* pWidth=(CSpinButtonCtrl*)GetDlgItem(IDC_SCRWIDTH);
	CSpinButtonCtrl* pVSpace=(CSpinButtonCtrl*)GetDlgItem(IDC_SCRVSPACE);
	CSpinButtonCtrl* pHSpace=(CSpinButtonCtrl*)GetDlgItem(IDC_SCRHSPACE);

	pBorder->SetRange(0,10);
	pBorder->SetPos(0);

	pHeight->SetRange(0,100);
//	pHeight->SetPos(m_nHeight);

	pWidth->SetRange(0,150);
//	pWidth->SetPos(m_nWidth);

	pVSpace->SetRange(0,1000);
//	pVSpace->SetPos(m_nVSpace);

	pHSpace->SetRange(0,1500);
//	pHSpace->SetPos(m_nHSpace);

	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CInsertImg::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	if(nSBCode==SB_ENDSCROLL)
		return;

	CString str;

	if(pScrollBar->GetDlgCtrlID()==IDC_SCRBORDER)
	{
		str.Format("%d",nPos);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
			->SetWindowText(str);
	}

	if(pScrollBar->GetDlgCtrlID()==IDC_SCRWIDTH)
	{
		str.Format("%d",nPos*10);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
			->SetWindowText(str);
	}

	if(pScrollBar->GetDlgCtrlID()==IDC_SCRHEIGHT)
	{
		str.Format("%d",nPos*10);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
			->SetWindowText(str);
	}

	if(pScrollBar->GetDlgCtrlID()==IDC_SCRHSPACE)
	{
		str.Format("%d",nPos*10);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
			->SetWindowText(str);
	}

	if(pScrollBar->GetDlgCtrlID()==IDC_SCRVSPACE)
	{
		str.Format("%d",nPos*10);
		((CSpinButtonCtrl*)pScrollBar)->GetBuddy()
			->SetWindowText(str);
	}

	CDialog::OnVScroll(nSBCode, nPos, pScrollBar);
}
