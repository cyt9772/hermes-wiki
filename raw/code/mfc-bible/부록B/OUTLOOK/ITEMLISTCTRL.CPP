// CItemListCtrl.cpp : implementation file
//

#include "stdafx.h"
#include "ItemListCtrl.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CItemListCtrl

CItemListCtrl::CItemListCtrl()
{
	m_nTopIndex	= 0;
	m_nBtnState = 0;
	m_nHitItem = -1;
	m_nScrollType = 0;
}

CItemListCtrl::~CItemListCtrl()
{
}


void CItemListCtrl::DrawScrlBtn(int nType, int nState)
{
	CDC* pDC = GetDC();

	switch(nType)
	{
		// BTNTYPE_NULL은 현재 설정된 버튼의 속성의 변화없이
		// 상하 스크롤 버튼을 다시 그린다.
		case BTNTYPE_NULL:
			if(m_nBtnState & TOPBTN_FLAG_SHOW)
			{
				if(m_nBtnState & TOPBTN_FLAG_PUSHED)
					pDC->DrawFrameControl(&m_rcTopBtn, DFC_SCROLL, DFCS_SCROLLUP|DFCS_PUSHED);
				else
					pDC->DrawFrameControl(&m_rcTopBtn, DFC_SCROLL, DFCS_SCROLLUP);
			}

			if(m_nBtnState & BOTBTN_FLAG_SHOW)
			{
				if(m_nBtnState & BOTBTN_FLAG_PUSHED)
					pDC->DrawFrameControl(&m_rcBotBtn, DFC_SCROLL, DFCS_SCROLLDOWN|DFCS_PUSHED);
				else
					pDC->DrawFrameControl(&m_rcBotBtn, DFC_SCROLL, DFCS_SCROLLDOWN);
			}
			break;

		// 상향 스크롤 버튼을 nState에 따라 생성 또는 소멸시킨다.
		case BTNTYPE_SCROLLUP:
			switch(nState)
			{
				case BTNSTATE_NULL:
					m_nBtnState &= TOPBTN_MASK;
					pDC->FillSolidRect(&m_rcTopBtn, GetBkColor());
					break;

				case BTNSTATE_NORMAL:
					m_nBtnState &= TOPBTN_MASK;
					m_nBtnState |= TOPBTN_FLAG_SHOW;
					pDC->DrawFrameControl(&m_rcTopBtn, DFC_SCROLL, DFCS_SCROLLUP);
					break;

				case BTNSTATE_PUSHED:
					m_nBtnState |= TOPBTN_FLAG_PUSHED;
					pDC->DrawFrameControl(&m_rcTopBtn, DFC_SCROLL, DFCS_SCROLLUP|DFCS_PUSHED);
					break;
			}
			break;

		// 하향 스크롤 버튼을 nState에 따라 생성 또는 소멸시킨다.
		case BTNTYPE_SCROLLDN:
			switch(nState)
			{
				case BTNSTATE_NULL:
					m_nBtnState &= BOTBTN_MASK;
					pDC->FillSolidRect(&m_rcBotBtn, GetBkColor());
					break;

				case BTNSTATE_NORMAL:
					m_nBtnState &= BOTBTN_MASK;
					m_nBtnState |= BOTBTN_FLAG_SHOW;
					pDC->DrawFrameControl(&m_rcBotBtn, DFC_SCROLL, DFCS_SCROLLDOWN);
					break;

				case BTNSTATE_PUSHED:
					m_nBtnState |= BOTBTN_FLAG_PUSHED;
					pDC->DrawFrameControl(&m_rcBotBtn, DFC_SCROLL, DFCS_SCROLLDOWN|DFCS_PUSHED);
					break;
			}
			break;
	}

	ReleaseDC(pDC);
}

void CItemListCtrl::DisplayItemButton(BOOL bButton, BOOL bPushed)
{
	if(m_nHitItem == -1)
		return;

	CRect	rect;	
	CDC* pDC = GetDC();

	GetItemRect(m_nHitItem, &rect, LVIR_ICON);
	rect.DeflateRect(5, 0);
	if(bButton)
	{
		if(bPushed)
			pDC->Draw3dRect(&rect, ::GetSysColor(COLOR_3DDKSHADOW), ::GetSysColor(COLOR_3DHILIGHT));
		else
			pDC->Draw3dRect(&rect, ::GetSysColor(COLOR_3DHILIGHT), ::GetSysColor(COLOR_3DDKSHADOW));
	}
	else
	{
		pDC->Draw3dRect(&rect, GetBkColor(), GetBkColor());
	}

	ReleaseDC(pDC);
}

void CItemListCtrl::SetHitItem(int iItem)
{
	if(iItem != -1)
	{
		if(m_nHitItem != iItem)
		{
			DisplayItemButton(FALSE);	// 기존의 버튼을 지운다.
			m_nHitItem = iItem;
			DisplayItemButton(TRUE);
		}
	}
	else
	{
		DisplayItemButton(FALSE);
		m_nHitItem = -1;
	}
}

////////////////////////////////////////////////////////////////////////
// 스크롤에 따른 서브 메뉴 아이템을 재배치 시킨다.
////////////////////////////////////////////////////////////////////////
void CItemListCtrl::ReplaceIcon()
{
	CRect	rectClt;
	CRect	rectBtn;
	CRect	rectView;
	CPoint	pos;

	// 현재 윈도우의 크기를 알아낸다.
	GetClientRect(&rectClt);

	// 현재 설정된 아이템 개수 만큼 루프를 반복한다.
	for(int i = 0; i < GetItemCount(); i++)
	{
		// 아이템의 영역을 알아낸다.
		GetItemRect(i, &rectBtn, LVIR_BOUNDS);

		// 만약 아이템 번호가 맨위 아이템 보다 작다면 화면상에서
		// 제외시키기 위해 음의 좌표값을 만들도록 만든다.
		if(i < m_nTopIndex)
		{
			pos.x = -rectBtn.Width();
			pos.y = -rectBtn.Height();
		}
		else if(i == m_nTopIndex)
		{
			pos.x = (rectClt.Width() - ICON_SIZE)/2;
			pos.y = 2;
		}

		SetItemPosition(i, pos);
		pos.y += rectBtn.Height() + INTERVAL_INC;
	}

	// 전체 아이템들이 차지하는 영역을 계산한다.
	GetViewRect(&rectView);

	// 만약 전체 아이템 영역중 위쪽 영역이 음의 값을 가지면 상향 스크롤
	// 버튼을 생성한다.
	if(rectView.top < 0)
	{
		if(!(m_nBtnState & TOPBTN_FLAG_SHOW))
			DrawScrlBtn(BTNTYPE_SCROLLUP, BTNSTATE_NORMAL);
	}
	else
	{
		if(m_nBtnState & TOPBTN_FLAG_SHOW)
		{
			m_nBtnState &= TOPBTN_MASK;
			InvalidateRect(m_rcTopBtn);
		}
	}

	// 만약 전체 아아템 영역중 아래쪽 영역이 윈도우 영역보다 클 경우 
	// 하향 스크롤 버튼을 생성한다.
	if(pos.y - INTERVAL_INC > rectClt.Height())
	{
		if(!(m_nBtnState & BOTBTN_FLAG_SHOW))
			DrawScrlBtn(BTNTYPE_SCROLLDN, BTNSTATE_NORMAL);
	}
	else
	{
		if(m_nBtnState & BOTBTN_FLAG_SHOW)
		{
			m_nBtnState &= BOTBTN_MASK;
			InvalidateRect(m_rcBotBtn);
		}
	}
}

////////////////////////////////////////////////////////////////////////
// 서브 메뉴 아이템의 부드러운 스크롤을 위해 2단계 스크롤을 수행한다.
////////////////////////////////////////////////////////////////////////
void CItemListCtrl::Scroll(int iScrollInc)
{	
	CRect	rectScroll;
	CRect	rectUpdate;

	CDC* pDC = GetDC();
	{
		GetClientRect(&rectScroll);

		rectScroll.right = m_rcTopBtn.left - 2;
		pDC->ScrollDC(0, iScrollInc, NULL, &rectScroll, NULL, NULL);
		
		rectUpdate = rectScroll;
		if(iScrollInc > 0)
			rectUpdate.bottom = iScrollInc;
		else
			rectUpdate.top = rectUpdate.bottom + iScrollInc; 

		pDC->FillSolidRect(&rectUpdate, GetBkColor());

		GetClientRect(&rectScroll);

		rectScroll.left   = m_rcTopBtn.left;
		rectScroll.top	  = m_rcTopBtn.bottom + 1;
		rectScroll.bottom = m_rcBotBtn.top - 1;
		pDC->ScrollDC(0, iScrollInc, NULL, &rectScroll, NULL, NULL);
	}

	ReleaseDC(pDC);
}

void CItemListCtrl::UpScroll()
{
	CRect	rect;

	if(m_nTopIndex > 0)
	{
		DrawScrlBtn(BTNTYPE_SCROLLUP, BTNSTATE_PUSHED);

		GetItemRect(m_nTopIndex - 1, &rect, LVIR_BOUNDS);

		for(int i = 0; i < (int)(rect.Height()+INTERVAL_INC)/SCROLL_INC; i++)
			Scroll(SCROLL_INC);

		m_nTopIndex--;
		ReplaceIcon();
		
		m_nScrollType = SB_PAGEUP;
	}
	else
		m_nTopIndex = m_nScrollType = 0;
}

void CItemListCtrl::DownScroll()
{
	CRect	rect;

	DrawScrlBtn(BTNTYPE_SCROLLDN, BTNSTATE_PUSHED);

	GetItemRect(m_nTopIndex, &rect, LVIR_BOUNDS);

	for(int i = 0; i < (int)(rect.Height()+INTERVAL_INC)/SCROLL_INC; i++)
		Scroll(-SCROLL_INC);

	m_nTopIndex++;
	ReplaceIcon();

	m_nScrollType = SB_PAGEDOWN;
}


BEGIN_MESSAGE_MAP(CItemListCtrl, CListCtrl)
	//{{AFX_MSG_MAP(CItemListCtrl)
	ON_WM_WINDOWPOSCHANGED()
	ON_WM_PAINT()
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_MOUSEMOVE()
	ON_WM_LBUTTONDBLCLK()
	ON_WM_TIMER()
	ON_WM_CREATE()
	ON_WM_DESTROY()
	ON_WM_RBUTTONDBLCLK()
	ON_WM_RBUTTONDOWN()
	ON_WM_RBUTTONUP()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CItemListCtrl message handlers

void CItemListCtrl::OnWindowPosChanged(WINDOWPOS FAR* lpwndpos) 
{
	CListCtrl::OnWindowPosChanged(lpwndpos);

	if(lpwndpos->cx == 0 || lpwndpos->cy == 0)
		return;

	ReplaceIcon();

	CRect	rect;

	GetClientRect(&rect);
	m_rcTopBtn = m_rcBotBtn = rect;
		
	// 상향 스크롤 버튼의 좌표를 계산한다.
	m_rcTopBtn.left	 = rect.right - GetSystemMetrics(SM_CXVSCROLL);
	m_rcTopBtn.bottom = rect.top + GetSystemMetrics(SM_CYHSCROLL);

	// 하향 스크롤 버튼의 좌표를 계산한다.
	m_rcBotBtn.left	 = rect.right - GetSystemMetrics(SM_CXVSCROLL);
	m_rcBotBtn.top    = rect.bottom - GetSystemMetrics(SM_CYHSCROLL);
}

void CItemListCtrl::OnPaint() 
{
	CListCtrl::OnPaint();
	DrawScrlBtn(BTNTYPE_NULL);
}

void CItemListCtrl::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CRect	rect;
	
	SetCapture();

	if((m_nBtnState & TOPBTN_FLAG_SHOW) && m_rcTopBtn.PtInRect(point))
		UpScroll();

	if((m_nBtnState & BOTBTN_FLAG_SHOW) && m_rcBotBtn.PtInRect(point))
		DownScroll();

	if(m_nHitItem != -1)
	{
		DisplayItemButton(TRUE, TRUE);

		LV_ITEM lvi;
		lvi.mask = LVIF_PARAM;
		lvi.iItem = m_nHitItem;
		GetItem(&lvi);
		GetParent()->GetParent()->SendMessage(WM_COMMAND, (WPARAM)lvi.lParam, 0);
	}
}

void CItemListCtrl::OnLButtonUp(UINT nFlags, CPoint point) 
{
	if(m_nBtnState & TOPBTN_FLAG_PUSHED)
		DrawScrlBtn(BTNTYPE_SCROLLUP, BTNSTATE_NORMAL);

	if(m_nBtnState & BOTBTN_FLAG_PUSHED)
		DrawScrlBtn(BTNTYPE_SCROLLDN, BTNSTATE_NORMAL);

	if(m_nHitItem != -1)
		DisplayItemButton(TRUE);

	ReleaseCapture();
}

void CItemListCtrl::OnMouseMove(UINT nFlags, CPoint point)
{
	// 스크롤 상하 버튼을 처리
	if(nFlags == MK_LBUTTON)
	{
		if(m_nBtnState & TOPBTN_FLAG_SHOW)
		{
			if(m_rcTopBtn.PtInRect(point) && !(m_nBtnState & TOPBTN_FLAG_PUSHED))
				UpScroll();
			
			if(!m_rcTopBtn.PtInRect(point) && (m_nBtnState & TOPBTN_FLAG_PUSHED))
				DrawScrlBtn(BTNTYPE_SCROLLUP, BTNSTATE_NORMAL);
		}

		if(m_nBtnState & BOTBTN_FLAG_SHOW)
		{
			if(m_rcBotBtn.PtInRect(point) && !(m_nBtnState & BOTBTN_FLAG_PUSHED))
				DownScroll();
				
			if(!m_rcBotBtn.PtInRect(point) && (m_nBtnState & BOTBTN_FLAG_PUSHED))
				DrawScrlBtn(BTNTYPE_SCROLLDN, BTNSTATE_NORMAL);
		}
	}

	// 선택할 수 있는 서브 메뉴 아이템이 있을 경우 해당 메뉴 아이템을
	// 버튼으로 처리해 준다.
	if(GetActiveWindow() == AfxGetMainWnd())
	{
		int nItem = HitTest(point);

		if(nItem != -1)
		{
			CRect rc;
			GetItemRect(nItem, &rc, LVIR_ICON);
			rc.DeflateRect(5, 0);
			if(!rc.PtInRect(point))
				nItem = -1;
		}

		SetHitItem(nItem);
	}
}

LRESULT CItemListCtrl::WindowProc(UINT message, WPARAM wParam, LPARAM lParam) 
{
	if(message == WM_SMOTHSCROLLEND)
	{
		// 현재 스크롤 작업이 종료되었지만 마우스가 위치 변동없이 계속
		// 누른상태로 존재할 경우 같은 작업을 반복하여 처리한다.
		if((m_nScrollType & 0x7FFF) == SB_PAGEUP && (m_nBtnState & TOPBTN_FLAG_PUSHED))
			UpScroll();
		else if((m_nScrollType & 0x7FFF) == SB_PAGEDOWN && (m_nBtnState & BOTBTN_FLAG_PUSHED))
			DownScroll();
		else
			m_nScrollType = 0;

		return 0L;
	}
	else
		return CListCtrl::WindowProc(message, wParam, lParam);
}

////////////////////////////////////////////////////////////////////////
//	왼쪽 마우스 버튼을 빨리 두번을 누르면 이 메시지가 발생되므로
//	WM_LBUTTONDBLCLK 메시지를 WM_LBUTTONDOWN으로 반환한다.
////////////////////////////////////////////////////////////////////////
void CItemListCtrl::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	OnLButtonDown(nFlags, point);
}

void CItemListCtrl::OnTimer(UINT nIDEvent) 
{
	if(nIDEvent == TIMER_ID)
	{
		// 현재 선택할 수 있는 서브 메뉴 아이템이 있는가?
		if(m_nHitItem != -1)
		{
			CPoint	point;
			CRect	rect;

			GetCursorPos(&point);
			GetWindowRect(&rect);

			if(!rect.PtInRect(point))
			{
				DisplayItemButton(FALSE);
				m_nHitItem = -1;
			}
		}
		// 현재 스크롤 중인가?
		else if(m_nScrollType)
		{
			// 0x8000은 첫번째 마우스가 눌러졌을때 타이머 오차에 따른 대기시간을
			// 조절하기 위해서 사용된다. 가령 타이머는 0.2초 단위로 작동되는데
			// 타이머 작동후 0.1초가 지난후 스크롤이 수행된다면 처음 발생하는
			// 스크롤은 1번의 타이머를 더 지난후 스크롤을 발생시키데 된다.
			// 따라서, 처음의 스크롤은 0.3후에 그리고 나머지 연속 스크롤은
			// 0.2초 간격으로 발생된다.
			if(m_nScrollType & 0x8000)
				PostMessage(WM_SMOTHSCROLLEND, 0, 0);
			else
				m_nScrollType |= 0x8000;
		}
	}
}

int CItemListCtrl::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CListCtrl::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	SetTimer(TIMER_ID, TIMER_INTERVAL, NULL);
	return 0;
}

void CItemListCtrl::OnDestroy() 
{
	CListCtrl::OnDestroy();
	
	KillTimer(TIMER_ID);
}

////////////////////////////////////////////////////////////////////////
// 오른쪽 마우스 버튼 이벤트를 막기 위해서 처리
////////////////////////////////////////////////////////////////////////
void CItemListCtrl::OnRButtonDblClk(UINT nFlags, CPoint point) 
{
}

void CItemListCtrl::OnRButtonDown(UINT nFlags, CPoint point) 
{
}

void CItemListCtrl::OnRButtonUp(UINT nFlags, CPoint point) 
{
}
////////////////////////////////////////////////////////////////////////

