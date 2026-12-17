// MyListCtrl.h : header file
//
//  한국 정보 기술 연구원 : 예제 클래스의 일부를  수정한 클래스

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl window
#ifndef __MYLISTCTRL_H__
#define __MYLISTCTRL_H__

//#include <afxcview.h>

class CMyListCtrl : public CListCtrl
{
// Construction
public:
	CMyListCtrl();

// Attributes
public:

	BOOL			m_bDragging;
	int				m_iItemDrag;
	int				m_iItemDrop;
	CPoint			m_ptHotSpot;
	CPoint			m_ptOrigin;
	CSize			m_sizeDelta;
	CImageList		*m_pimageListDrag;
  
	enum EHighlight{ HIGHLIGHT_NORMAL, HIGHLIGHT_ALLCOLUMNS,
		HIGHLIGHT_ROW};
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyListCtrl)
	public:
	//}}AFX_VIRTUAL

// Implementation
public:
	BOOL SortInImageOrder(int nCol, BOOL bAscending, int nLow=0, int nHigh=-1);
	int GetItemImageIndex(int nRow, int nCol=0);
	int HitTestEx(CPoint& point, int* Col) const;
	int SetHighlightType(EHighlight  eLight);
	void RepaintSelectedItems();
	virtual void DrawItem(LPDRAWITEMSTRUCT lpDrawItemStruct);
	void AutoSize();
	BOOL AddItem(int nItem, int nSubItem, LPCSTR strItem, 
		int nImageIndex = -1);

	BOOL AddColumn(int nItem, LPCSTR strItem, int nSubItem = -1,
		int nMask = LVCF_TEXT|LVCF_FMT|LVCF_WIDTH| LVCF_SUBITEM, 
		int nFmt = LVCFMT_LEFT);

    int m_CurSelIndex;

	virtual ~CMyListCtrl();
	void	OnButtonUp(CPoint point);

	// Generated message map functions
protected:
	int m_nHighlight;
	//{{AFX_MSG(CMyListCtrl)
	afx_msg void OnBeginDrag(LPNMHDR pnmhdr, LRESULT *pResult);
	afx_msg void OnEndLabelEdit(LPNMHDR pnmhdr, LRESULT *pResult);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnRButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnPaint();
	afx_msg void OnKillFocus(CWnd* pNewWnd);
	afx_msg void OnSetFocus(CWnd* pOldWnd);
	afx_msg void OnLButtonDblClk(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////
#endif
