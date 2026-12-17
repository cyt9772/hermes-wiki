// MyListCtrl.cpp : implementation file
//

#include "stdafx.h"
#include "NewCom.h"
#include "MyListCtrl.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl

CMyListCtrl::CMyListCtrl()
{
}

CMyListCtrl::~CMyListCtrl()
{
}


BEGIN_MESSAGE_MAP(CMyListCtrl, CListCtrl)
	//{{AFX_MSG_MAP(CMyListCtrl)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl message handlers

BOOL CMyListCtrl::AddItem(int nItem, int nSubItem, LPCSTR strItem,
						  int nImageIndex)
{
	LV_ITEM lvit;
	lvit.mask = LVIF_TEXT;
	lvit.iItem = nItem;
	lvit.iSubItem = nSubItem;
	lvit.pszText = (LPSTR)strItem;

	if(nImageIndex != -1) // 이미지를 사용하는 경우
	{
		lvit.mask |= LVIF_IMAGE;
		lvit.iImage = nImageIndex;
	}
	if(nSubItem == 0)
		return InsertItem(&lvit); // 아이템 삽입
	return SetItem(&lvit); // 서브 아이템 설정
}

BOOL CMyListCtrl::AddColumn(int nItem, LPCSTR strItem, int nSubItem,
							int nMask, int nFmt)
{
	LV_COLUMN lvc;
	lvc.mask = nMask;
	lvc.fmt = nFmt;
	lvc.pszText = (LPSTR)strItem;
	lvc.cx = GetStringWidth(lvc.pszText)+15;
    
	if(nMask & LVCF_SUBITEM)
	{
		if(nSubItem != -1)
			lvc.iSubItem = nSubItem;
		else
			lvc.iSubItem = nItem;
	}
	return InsertColumn(nItem, &lvc);
}

void CMyListCtrl::AutoSize()
{
	CHeaderCtrl* pHD = (CHeaderCtrl*)GetDlgItem(0);
	pHD->ModifyStyle(0, HDS_HOTTRACK);  // 헤더 컨트롤에 핫 트래킹 설정
	int nCount = pHD->GetItemCount(); 
	for(int i =0; i < nCount; i++)
		SetColumnWidth(i, LVSCW_AUTOSIZE);
}

