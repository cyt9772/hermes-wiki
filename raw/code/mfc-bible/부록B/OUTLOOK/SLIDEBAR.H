#if !defined(AFX_SLIDEBAR_H__49674196_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_SLIDEBAR_H__49674196_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// SlideBar.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSlideBar window

#include "ItemListCtrl.h"

class CSlideBar : public CControlBar
{
	DECLARE_DYNAMIC(CSlideBar)

// Construction
public:
	CSlideBar();
	virtual ~CSlideBar();

// Attributes
protected:
	CItemListCtrl	m_ItemListCtrl;
	CObList			m_GroupList;
	CImageList		m_ImageL;
	int				m_nActGroupIndex;
	int				m_nBtnSize;

protected:
	void	SmothScroll(BOOL bDownScroll, int iTopLine, int iBotLine);
	void	DrawTriangle(CDC* pDC, CRect& btnRect, BOOL bDownAngle);
	HBITMAP LoadBitmap(LPCTSTR lpResName, BOOL bMono = FALSE);

// Operations
public:
	void	RecalcWnd();
	int		CalcDefWidth();
	int		GetButtonSize();
	void	SetButtonSize(long nNewValue);
	BOOL	GetButtonRect(int nGroupIndex, CRect & rectBtn);
	void	SetItemTitle(long nGroupIndex, long nItemIndex, LPCTSTR lpszNewValue);
	CString GetItemTitle(long nGroupIndex, long nItemIndex);
	void	SetGroupTitle(long nGroupIndex, LPCTSTR lpszNewValue);
	CString GetGroupTitle(long nGroupIndex);
	int		GetGroupItemCount(int nGroupIndex);
	int		GetBottomGroupCount();
	int		GetTopGroupCount();
	int		GetGroupCount();
	int		GetActiveGroupIndex();
	void	SetActiveGroupIndex(int nNewValue);
	void	DeleteItem(long nGroupIndex, long nItemIndex);
	void	DeleteGroup(long nGroupIndex);
	BOOL	AddGroup(LPCTSTR lpszTitle, UINT nToolbarID);
	BOOL	Create(CWnd* pParentWnd);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSlideBar)
	//}}AFX_VIRTUAL

	// Generated message map functions
protected:
	// CControlBar Overrides
	virtual CSize CalcFixedLayout(BOOL bStretch, BOOL bHorz);
	virtual CSize CalcDynamicLayout(int nLength, DWORD nMode);
	virtual void  OnUpdateCmdUI(CFrameWnd* pTarget, BOOL bDisableIfNoHndler);
	virtual void OnActiveGroupChange(int nActiveIndex);

	//{{AFX_MSG(CSlideBar)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnPaint();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SLIDEBAR_H__49674196_B442_11D1_8A0E_00A0241F8E8A__INCLUDED_)
