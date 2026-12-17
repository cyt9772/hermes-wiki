// SlideBar.cpp : implementation file
//

#include "stdafx.h"
#include "Out.h"
#include "SlideBar.h"
#include "GroupList.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#define	LISTCTRL_MARGIN		7 

/////////////////////////////////////////////////////////////////////////////
// CSlideBar

IMPLEMENT_DYNAMIC(CSlideBar, CControlBar)

CSlideBar::CSlideBar()
{
	m_nActGroupIndex = 0;
	m_nBtnSize		 = 16;
}

CSlideBar::~CSlideBar()
{
	while(!m_GroupList.IsEmpty())
		delete m_GroupList.RemoveHead();
}


BEGIN_MESSAGE_MAP(CSlideBar, CControlBar)
	//{{AFX_MSG_MAP(CSlideBar)
	ON_WM_CREATE()
	ON_WM_PAINT()
	ON_WM_LBUTTONDOWN()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSlideBar virtual Functions

CSize CSlideBar::CalcDynamicLayout(int nLength, DWORD dwMode)
{
	return CalcFixedLayout(dwMode & LM_STRETCH, dwMode & LM_HORZ);
}

CSize CSlideBar::CalcFixedLayout(BOOL bStretch, BOOL bHorz)
{
	CRect rc;
	GetWindowRect(&rc);
	CSize sz(bHorz && bStretch ? 0x7FFF : CalcDefWidth(),
			!bHorz && bStretch ? 0x7FFF : rc.Height());

	return sz;
}

void CSlideBar::OnUpdateCmdUI(CFrameWnd* pTarget, BOOL bDisableIfNoHndler)
{
	UpdateDialogControls(pTarget, bDisableIfNoHndler);
}

void CSlideBar::OnActiveGroupChange(int nActiveIndex)
{
	// nothing to do.. you can overridable ..
}

/////////////////////////////////////////////////////////////////////////////
// CSlideBar message handlers

BOOL CSlideBar::Create(CWnd* pParentWnd) 
{
	// TODO: Add your specialized code here and/or call the base class

	m_dwStyle = CBRS_ALIGN_LEFT; //|CBRS_HIDE_INPLACE
	return CWnd::CreateEx(WS_EX_LEFT | WS_EX_LTRREADING |
					WS_EX_RIGHTSCROLLBAR | WS_EX_CLIENTEDGE,
					AfxRegisterWndClass(CS_DBLCLKS,
										(HCURSOR)::LoadCursor(NULL, IDC_ARROW),
										(HBRUSH)(COLOR_3DSHADOW + 1)),
					NULL,
					WS_CHILD|WS_VISIBLE|WS_OVERLAPPED|WS_CLIPSIBLINGS,
					CRect(0,0,0,0),
					pParentWnd,
					0);
}

int CSlideBar::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CControlBar::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	
	m_ItemListCtrl.Create(WS_VISIBLE | LVS_ICON | LVS_SINGLESEL | 
						  LVS_SHAREIMAGELISTS | LVS_NOSCROLL,
						  CRect(0, 0, 0, 0),
						  this,
						  0);

	m_ImageL.Create(32, 32, ILC_MASK, 0, 10);
	m_ItemListCtrl.SetBkColor(::GetSysColor(COLOR_3DSHADOW));
	m_ItemListCtrl.SetTextBkColor(::GetSysColor(COLOR_3DSHADOW));
	m_ItemListCtrl.SetTextColor(::GetSysColor(COLOR_BTNHILIGHT));
	m_ItemListCtrl.SetImageList(&m_ImageL, LVSIL_NORMAL);

	return 0;
}

void CSlideBar::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	CRect	rectBtn;
	CRect	rectTmp;
	CRect	rectUpdate;

	GetClientRect(&rectUpdate);
	for(int i = 0; i < m_GroupList.GetCount(); i++)
	{
		GetButtonRect(i, rectBtn);
		if(rectBtn.PtInRect(point) && GetActiveGroupIndex() != i)
		{
			if(i < GetActiveGroupIndex())
			{
				if(GetActiveGroupIndex() + 1 == m_GroupList.GetCount())
					rectTmp.top = rectUpdate.bottom;
				else
					GetButtonRect(GetActiveGroupIndex() + 1, rectTmp);

				SmothScroll(TRUE, rectBtn.bottom, rectTmp.top - LISTCTRL_MARGIN);
			}
			else
			{
				GetButtonRect(GetActiveGroupIndex(), rectTmp);
				SmothScroll(FALSE, rectTmp.bottom + LISTCTRL_MARGIN, rectBtn.bottom);
			}

			SetActiveGroupIndex(i);
			break;
		}
	}

	CControlBar::OnLButtonDown(nFlags, point);
}

void CSlideBar::OnSize(UINT nType, int cx, int cy) 
{
	CControlBar::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	
	RecalcWnd();
}

void CSlideBar::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	// TODO: Add your message handler code here

	CRect		rectBtn;
	CRect		rectTxt;
	int			i = 0;
	
	CFont font;
	HFONT hFont = (HFONT)GetStockObject(DEFAULT_GUI_FONT );
	font.Attach(hFont);

	CFont* pOldFont = dc.SelectObject(&font);
	int nOldBkMode  = dc.SetBkMode(TRANSPARENT);
	
	POSITION pos = m_GroupList.GetHeadPosition();
	while(pos != NULL)
	{
		CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	
		GetButtonRect(i, rectBtn);
		dc.DrawFrameControl(&rectBtn, DFC_BUTTON, DFCS_BUTTONPUSH);

		rectTxt = rectBtn;		
		dc.SetTextColor(::GetSysColor(COLOR_3DHILIGHT));
		rectTxt.OffsetRect(0, 1);
		dc.DrawText(pGroup->GetTitleName(),
					&rectTxt,
					DT_CENTER|DT_SINGLELINE|DT_NOPREFIX);
		
		if(GetActiveGroupIndex() == i)
			dc.SetTextColor(RGB(0,0,255));
		else
			dc.SetTextColor(::GetSysColor(COLOR_3DDKSHADOW));

		rectTxt.OffsetRect(1, 1);
		dc.DrawText(pGroup->GetTitleName(),
					&rectTxt,
					DT_CENTER|DT_SINGLELINE|DT_NOPREFIX);
		
		if(GetActiveGroupIndex() > i)
			DrawTriangle(&dc, rectBtn, TRUE);
		else if(GetActiveGroupIndex() < i)
			DrawTriangle(&dc, rectBtn, FALSE);

		i++;
		
		m_GroupList.GetNext( pos );
	}

	font.Detach();
	dc.SelectObject(pOldFont);
	dc.SetBkMode(nOldBkMode);
}

/////////////////////////////////////////////////////////////////////////////
// Helper Functions..

HBITMAP CSlideBar::LoadBitmap(LPCTSTR lpResName, BOOL bMono)
{
	HINSTANCE hInst = AfxFindResourceHandle(lpResName, RT_BITMAP);
	HRSRC hRsrc = ::FindResource(hInst, lpResName, RT_BITMAP);
	if (hRsrc == NULL)
		return NULL;

	return AfxLoadSysColorBitmap(hInst, hRsrc, bMono);
}

void CSlideBar::DrawTriangle(CDC * pDC, CRect & btnRect, BOOL bDownAngle)
{
	// Set up pens to use for drawing the triangle
	CPen penLight(PS_SOLID, 1, GetSysColor(COLOR_3DHILIGHT));
	CPen penShadow(PS_SOLID, 1, GetSysColor(COLOR_3DSHADOW));
	CPen *pOldPen = pDC->SelectObject( &penLight );
	
	btnRect.right -= 6;
	btnRect.left = btnRect.right - 8;
	
	int yMid = btnRect.top + (btnRect.Height() / 2);
	btnRect.top = yMid - 3;
	btnRect.bottom = yMid + 3;
	int middle = (btnRect.Width() / 2) + btnRect.left;

	if( bDownAngle )
	{
		// Draw triangle pointing downwords
		pDC->MoveTo( btnRect.right, btnRect.top);
		pDC->LineTo( middle, btnRect.bottom);
		
		pDC->SelectObject( &penShadow );
		pDC->LineTo( btnRect.left, btnRect.top);
		pDC->LineTo( btnRect.right, btnRect.top);
	}
	else
	{
		// Draw triangle pointing upwards	
		pDC->MoveTo( middle, btnRect.top);
		pDC->LineTo( btnRect.right, btnRect.bottom);
		pDC->LineTo( btnRect.left, btnRect.bottom);

		pDC->SelectObject( &penShadow );
		pDC->LineTo( middle, btnRect.top);
	}

	// Restore the pen
	pDC->SelectObject( pOldPen );	
}

#define	SCROLL_STEP		6		// SCROLL 크기
#define	SCROLL_DIV		2		// 최대 임대치 조정을 위한 상수

void CSlideBar::SmothScroll(BOOL bDownScroll, int iTopLine, int iBotLine)
{
	CRect	rectScroll;
	CRect	rectUpdate;

	GetClientRect(&rectScroll);
	rectScroll.top	  = iTopLine;
	rectScroll.bottom = iBotLine;

	CDC* pDC = GetDC();
	{
		for(int i = 0; i < (int)(iBotLine - iTopLine)/SCROLL_DIV; i+=4)
		{
			if(bDownScroll)
			{
				pDC->ScrollDC(0, SCROLL_STEP, &rectScroll, NULL, NULL, &rectUpdate);
				rectScroll.top += SCROLL_STEP;					
			}
			else
			{
				pDC->ScrollDC(0, -SCROLL_STEP, &rectScroll, NULL, NULL, &rectUpdate);
				rectScroll.bottom -= SCROLL_STEP;								
			}
			
			// 스크롤 된 영역을 배경색으로 처리한다.
			pDC->FillSolidRect(&rectUpdate, GetSysColor(COLOR_3DSHADOW));
		}
	}
	ReleaseDC(pDC);
}


/////////////////////////////////////////////////////////////////////////////
// Operation Functions 

// structure of RT_TOOLBAR resource
struct TOOLBARDATA {
	WORD wVersion;		// version # should be 1
	WORD wWidth;		// width of one bitmap
	WORD wHeight;		// height of one bitmap
	WORD wItemCount;	// number of items
	WORD items[1];		// array of command IDs, actual size is wItemCount
};

BOOL CSlideBar::AddGroup(LPCTSTR lpszTitle, UINT nToolbarID)
{		
	LPTSTR lpResName = MAKEINTRESOURCE(nToolbarID);
	
	// load bitmap 
	HBITMAP hbmHandle = LoadBitmap(lpResName);
	if(!hbmHandle)
		return FALSE;

	CBitmap bmToolbar;
	bmToolbar.Attach(hbmHandle);

	// load toolbar
	HINSTANCE hInst = AfxFindResourceHandle(lpResName, RT_TOOLBAR);
	HRSRC hRsrc = FindResource(hInst, lpResName, RT_TOOLBAR);	
	
	ASSERT(hRsrc != NULL);

	TOOLBARDATA* pData = (TOOLBARDATA *)LoadResource(hInst, hRsrc);
	
	CGroup* pGroup = new CGroup(lpszTitle);
	m_GroupList.AddTail(pGroup);

	int nNextImage = m_ImageL.GetImageCount();
	m_ImageL.Add(&bmToolbar, ::GetSysColor(COLOR_BTNFACE));
	CString sText = _T("");

	for(int i = 0; i < pData->wItemCount; i++)
	{		
		sText.LoadString(pData->items[i]);

		CItem* pItem = new CItem;
		pItem->lvi.mask			= LVIF_TEXT|LVIF_IMAGE|LVIF_PARAM;
		pItem->lvi.iItem		= i;
		pItem->lvi.iSubItem		= 0;
		pItem->lvi.iImage		= nNextImage++;
		pItem->lvi.lParam		= pData->items[i];	// Command ID
		pItem->m_strText		= sText;
		
		pGroup->AddItem(pItem);
	}

	bmToolbar.Detach();
	return TRUE;
}	


void CSlideBar::DeleteGroup(long nGroupIndex)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	m_GroupList.RemoveAt( pos );
	delete pGroup;
	
	SetActiveGroupIndex(0);
}

void CSlideBar::DeleteItem(long nGroupIndex, long nItemIndex)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	pGroup->DeleteItem(nItemIndex);

	if(nGroupIndex == GetActiveGroupIndex())
		m_ItemListCtrl.DeleteItem(nItemIndex);
}

void CSlideBar::SetActiveGroupIndex(int nNewValue)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nNewValue )) == NULL )
		return;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	
	m_ItemListCtrl.DeleteAllItems();
	for(int i = 0; i < pGroup->GetItemCount(); i++)
	{
		CItem* pItem = pGroup->GetItem(i);
		pItem->lvi.pszText = (LPSTR)((LPCSTR)pItem->m_strText);
		m_ItemListCtrl.InsertItem(&pItem->lvi);		
	}

	if(	m_nActGroupIndex != nNewValue )
	{
		m_nActGroupIndex = nNewValue;
		OnActiveGroupChange(m_nActGroupIndex);
	}

	RecalcWnd();
}

int CSlideBar::GetActiveGroupIndex()
{
	return m_nActGroupIndex;
}

int CSlideBar::GetGroupCount()
{
	return m_GroupList.GetCount();
}

int CSlideBar::GetTopGroupCount()
{
	return GetActiveGroupIndex() + 1;
}

int CSlideBar::GetBottomGroupCount()
{
	return max(m_GroupList.GetCount() - GetTopGroupCount(), 0);
}

int CSlideBar::GetGroupItemCount(int nGroupIndex)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return -1;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	
	return pGroup->GetItemCount();
}

CString CSlideBar::GetGroupTitle(long nGroupIndex)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return "";

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	return pGroup->GetTitleName();
}

void CSlideBar::SetGroupTitle(long nGroupIndex, LPCTSTR lpszNewValue)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	pGroup->SetTitleName(lpszNewValue);

	CRect rectBtn;
	GetButtonRect(nGroupIndex, rectBtn);
	InvalidateRect(&rectBtn);
}

CString CSlideBar::GetItemTitle(long nGroupIndex, long nItemIndex)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return "";

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	CItem* pItem = pGroup->GetItem(nItemIndex);
	
	return pItem->m_strText;
}

void CSlideBar::SetItemTitle(long nGroupIndex, long nItemIndex, LPCTSTR lpszNewValue)
{
	POSITION pos;
	if( (pos = m_GroupList.FindIndex( nGroupIndex )) == NULL )
		return;

	CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
	CItem* pItem = pGroup->GetItem(nItemIndex);
	pItem->m_strText = (LPSTR)lpszNewValue;

	if(nGroupIndex == GetActiveGroupIndex())
		m_ItemListCtrl.SetItemText(nItemIndex, 0, lpszNewValue);
}

void CSlideBar::SetButtonSize(long nNewValue)
{
	m_nBtnSize = nNewValue;
}

int CSlideBar::GetButtonSize()
{
	return m_nBtnSize;
}

BOOL CSlideBar::GetButtonRect(int nGroupIndex, CRect & rectBtn)
{
	if(nGroupIndex >= m_GroupList.GetCount())
		return FALSE;

	CRect	rect;
	GetClientRect(&rect);
	rectBtn = rect;

	if(nGroupIndex <= GetActiveGroupIndex())
		rectBtn.top = (m_nBtnSize + 1) * nGroupIndex;
	else
		rectBtn.top = rect.bottom - (m_nBtnSize + 1)*(m_GroupList.GetCount() - nGroupIndex);

	rectBtn.bottom = rectBtn.top + m_nBtnSize;
	
	return TRUE;
}

int CSlideBar::CalcDefWidth()
{
	CDC* pDC = GetWindowDC();
	CString strMax = _T("CALCDEFAULTSIZE");

	POSITION pos = m_GroupList.GetHeadPosition();
	while(pos != NULL)
	{
		CGroup* pGroup = (CGroup *)m_GroupList.GetAt( pos );
		CString strTemp = pGroup->GetTitleName();
		if(strTemp.GetLength() > strMax.GetLength())
			strMax = strTemp;
		
		m_GroupList.GetNext(pos);
	}

	CSize defSize = pDC->GetTextExtent(strMax, strMax.GetLength());
	ReleaseDC(pDC);

	return defSize.cx + LISTCTRL_MARGIN;
}

void CSlideBar::RecalcWnd()
{
	CRect	rect, rcList;
	GetClientRect(&rect);
	
	rcList.left	  = LISTCTRL_MARGIN;
	rcList.right  = rect.Width() - LISTCTRL_MARGIN;
	rcList.top    = LISTCTRL_MARGIN + (GetTopGroupCount()*(m_nBtnSize + 1));
	rcList.bottom = rect.Height() - LISTCTRL_MARGIN - (GetBottomGroupCount()*(m_nBtnSize + 1));

	m_ItemListCtrl.SetWindowPos(NULL,
							    rcList.left,
							    rcList.top,
							    rcList.Width(),
							    rcList.Height(),
							    SWP_NOZORDER|SWP_NOACTIVATE);

	m_ItemListCtrl.SetTopIndex(0);
	m_ItemListCtrl.ReplaceIcon();

	Invalidate();
}

