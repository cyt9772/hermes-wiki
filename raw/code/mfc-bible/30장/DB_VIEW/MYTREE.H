// MyTreeCtrl.h : header file
//
// 한국 정보 기술 연구원 : 예제 클래스의 일부를  수정한 클래스
/////////////////////////////////////////////////////////////////////////////
// CMyTreeCtrl window

#ifndef __MYTREECTRL_H__
#define __MYTREECTRL_H__

class CMyTreeCtrl : public CTreeCtrl
{
// Construction
public:
	CMyTreeCtrl();

// Attributes
public:
	BOOL		m_bDragging;
	HTREEITEM	m_hitemDrag;
	HTREEITEM	m_hitemDrop;
	CImageList	*m_pimagelist;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyTreeCtrl)
	//}}AFX_VIRTUAL

// Implementation
public:
	int GetImageID(HTREEITEM hItem);
	virtual BOOL IsFindValid(HTREEITEM hItem);
	virtual HTREEITEM FindItem(CString& strItem, BOOL bCase = FALSE, 
		                 BOOL bDown = TRUE, BOOL bMatchWord = FALSE, 
		                 HTREEITEM hItem = NULL);

	HTREEITEM GetPrevItemEx(HTREEITEM hItem);
	HTREEITEM GetNextItemEx(HTREEITEM hItem);
	HTREEITEM GetLastItem(HTREEITEM hti = NULL);

	void ExpandAll();
	void ExpandBranch(HTREEITEM hti);
	void CollapseBranch(HTREEITEM hti);
	void CollapseAll();

	HTREEITEM AddItem(HTREEITEM hParent, CString strText, 
		HTREEITEM hAfter, int image, int selectimage = -1);
	virtual ~CMyTreeCtrl();
	void	SetNewStyle(long lStyleMask, BOOL bSetBits);
	BOOL	TransferItem(HTREEITEM hitem, HTREEITEM hNewParent);
	void	OnButtonUp(void);
	BOOL	IsChildNodeOf(HTREEITEM hitemChild, HTREEITEM hitemSuspectedParent);

	// Generated message map functions
protected:
	//{{AFX_MSG(CMyTreeCtrl)
	afx_msg void OnEndLabelEdit(LPNMHDR pnmhdr, LRESULT *pLResult);
	afx_msg void OnBeginDrag(LPNMHDR pnmhdr, LRESULT *pLResult);
	afx_msg void OnMouseMove(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnRButtonUp(UINT nFlags, CPoint point);
	afx_msg void OnDestroy();
	//}}AFX_MSG

	void OnButtonUp(CPoint point);

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

#endif
