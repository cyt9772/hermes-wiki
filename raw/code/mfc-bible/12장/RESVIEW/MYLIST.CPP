// MyList.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "MyList.h"
#include "IconViewerDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyList

CMyList::CMyList()
{
}

CMyList::~CMyList()
{
}


BEGIN_MESSAGE_MAP(CMyList, CListBox)
	//{{AFX_MSG_MAP(CMyList)

	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyList message handlers

BOOL CMyList::PreCreateWindow(CREATESTRUCT& cs) 
{
	// TODO: Add your specialized code here and/or call the base class

	cs.dwExStyle |= WS_EX_CLIENTEDGE;
	cs.style &= ~(LBS_OWNERDRAWVARIABLE|LBS_SORT);
	cs.style |= LBS_OWNERDRAWFIXED;
	
	return CListBox::PreCreateWindow(cs);
}

void CMyList::DrawItem(LPDRAWITEMSTRUCT lpdis) 
{
	// TODO: Add your code to draw the specified item

	CDC dc;
	dc.Attach(lpdis->hDC);
	CRect rect = lpdis->rcItem;
	int nIndex = lpdis->itemID;

	CBrush* pBrush = new CBrush(::GetSysColor((lpdis->itemState&ODS_SELECTED)?COLOR_HIGHLIGHT:COLOR_WINDOW));
	dc.FillRect(rect,pBrush);
	delete pBrush;

	if(lpdis->itemState & ODS_FOCUS)
		dc.DrawFocusRect(rect);

	if(nIndex != (UINT)-1)
	{
		dc.DrawIcon(rect.left+4, rect.top+2, (HICON)GetItemData(nIndex));
	}
	dc.Detach();
	
}

void CMyList::MeasureItem(LPMEASUREITEMSTRUCT lpmis) 
{
	// TODO: Add your code to determine the size of specified item
	
	lpmis->itemHeight = 36;
}

int CMyList::AddIcon(HICON hIcon)
{
	int nIndex = AddString(" ");
	
	if((nIndex!=LB_ERR) && (nIndex!=LB_ERRSPACE))
		SetItemData(nIndex, (DWORD)hIcon);
	
	return nIndex;

}

