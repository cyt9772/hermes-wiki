#if !defined(AFX_CItemListCtrl_H__96A0E5C4_AE87_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_CItemListCtrl_H__96A0E5C4_AE87_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// CItemListCtrl.h : header file
//

#define	TOPBTN_MASK				0x00FF	
#define	TOPBTN_FLAG_SHOW		0x8000
#define TOPBTN_FLAG_PUSHED		0x4000

#define	BOTBTN_MASK				0xFF00
#define	BOTBTN_FLAG_SHOW		0x0080
#define BOTBTN_FLAG_PUSHED		0x0040

#define	BTNTYPE_NULL		0		// 버튼 유형을 바꾸지 않는다.
#define	BTNTYPE_SCROLLUP	1		// 상향 스크롤 버튼을 변경하기 위해 사용
#define	BTNTYPE_SCROLLDN	2		// 하향 스크롤 버튼을 변경하기 위해 사용

#define	BTNSTATE_NULL		0		// 버튼을 생성하지 않는다.
#define	BTNSTATE_NORMAL		1		// 생성된 버튼을 정상 상태로 만든다.
#define	BTNSTATE_PUSHED		2		// 생성된 버튼을 누른 상태로 만든다.

#define	INTERVAL_INC		10		// 아이템과 아이템 사이의 간격을 조정한다.
#define	ICON_SIZE			32		// 아이템의 크기를 지정한다.

#define	TIMER_ID			0x101	// 타이머 ID
#define	TIMER_INTERVAL		200		// 타이머 간격

#define	SCROLL_INC			2

#define	WM_SMOTHSCROLLEND	(WM_USER+1)

/////////////////////////////////////////////////////////////////////////////
// CItemListCtrl window

class CItemListCtrl : public CListCtrl
{
// Construction
public:
	CItemListCtrl();

// Attributes
public:
	int				m_nTopIndex;	// 현 맨위 아이템 번호
	UINT			m_nBtnState;	// 스크롤 버튼 상태 저장
	CRect			m_rcTopBtn;		// 상향 스크롤 버튼 영역
	CRect			m_rcBotBtn;		// 하향 스크롤 버튼 영역
	int				m_nHitItem;		// 선택할 수 있는 서브 메뉴 아이템 번호
	int				m_nScrollType;	// 현재 스크롤 타입

// Operations
private:
	void	DrawScrlBtn(int nType = 0, int nState = 0);
	void	Scroll(int iScrollInc);
	void	UpScroll();
	void	DownScroll();

	void	DisplayItemButton(BOOL bButton, BOOL bPushed = FALSE);
	void	SetHitItem(int iItem);

public:
	void	ReplaceIcon();
	void	SetTopIndex(int nTopIndex)			{ m_nTopIndex = nTopIndex; }

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CItemListCtrl)
	virtual LRESULT WindowProc(UINT message, WPARAM wParam, LPARAM lParam);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CItemListCtrl();

	// Generated message map functions
protected:
	//{{AFX_MSG(CItemListCtrl)
	afx_msg void OnWindowPosChanged(WINDOWPOS FAR* lpwndpos);
	afx_msg void OnPaint();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnDestroy();
	afx_msg void OnRButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonUp(UINT nFlags, CPoint point);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CItemListCtrl_H__96A0E5C4_AE87_11D1_8A0E_00A0241F8E8A__INCLUDED_)
