// RankDlg.cpp : implementation file
//

#include "stdafx.h"
#include "SameGame.h"
#include "RankDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// CRankDlg dialog


CRankDlg::CRankDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CRankDlg::IDD, pParent)
{
}


void CRankDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_LIST1, m_ctrlList);
}


BEGIN_MESSAGE_MAP(CRankDlg, CDialog)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRankDlg message handlers

BOOL CRankDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	int i;
	// TODO: Add extra initialization here
	LV_COLUMN lvcolumn;
	LV_ITEM lvitem;

	for(i=0; i<3; i++)
	{
		CRect rect;
		m_ctrlList.GetClientRect(&rect);
		lvcolumn.mask=LVCF_FMT|LVCF_SUBITEM|LVCF_TEXT|LVCF_WIDTH;
		lvcolumn.fmt=LVCFMT_CENTER;
		lvcolumn.iSubItem=i;
		if(i==0)
		{
			lvcolumn.cx=60;
			lvcolumn.pszText="순위";
		}
		else if(i==1)
		{
			lvcolumn.cx=100;
			lvcolumn.pszText="이름";
		}
		else if(i==2)
		{
			lvcolumn.cx=rect.Width()-160;
			lvcolumn.pszText="점수";
		}
		m_ctrlList.InsertColumn(i, &lvcolumn);
	}

	CString str;
	for(i=0; i<10; i++)
	{
		lvitem.iItem=i;
		lvitem.mask=LVIF_TEXT;
		lvitem.iSubItem=0;
		str.Format("%d", i+1);
		lvitem.pszText=str.GetBuffer(10);
		str.ReleaseBuffer();
		m_ctrlList.InsertItem(&lvitem); // 새로운 행 등록
				
		lvitem.mask=LVIF_TEXT;
		lvitem.iSubItem=1;
		lvitem.pszText=m_strName[i].GetBuffer(100);
		m_strName[i].ReleaseBuffer();
		m_ctrlList.SetItem(&lvitem); // 열 추가

		lvitem.mask=LVIF_TEXT;
		lvitem.iSubItem=2;
		lvitem.pszText=m_strScore[i].GetBuffer(100);
		m_strName[i].ReleaseBuffer();
		m_ctrlList.SetItem(&lvitem); // 열 추가
	}
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
