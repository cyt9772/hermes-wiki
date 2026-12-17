// IconListView.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "IconListView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconListView

CIconListView::CIconListView()
{
}

CIconListView::~CIconListView()
{
}


BEGIN_MESSAGE_MAP(CIconListView, CListBox)
	//{{AFX_MSG_MAP(CIconListView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconListView message handlers

int CIconListView::AddIcon(HICON hIcon)
{
	int nIndex = AddString(" ");
	if((nIndex != LB_ERR)&&(nIndex != LB_ERRSPACE))
		SetItemData(nIndex, (DWORD)hIcon);

	return nIndex;

}
