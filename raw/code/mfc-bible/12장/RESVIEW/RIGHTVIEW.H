#if !defined(AFX_RIGHTVIEW_H__6ABDDCB5_4663_11D2_933A_444553540001__INCLUDED_)
#define AFX_RIGHTVIEW_H__6ABDDCB5_4663_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// RightView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CRightView view

class CRightView : public CScrollView
{
protected:
	CRightView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CRightView)

// Attributes
public:

// Operations
public:
	void ShowHotspot(BOOL bShow);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRightView)
	public:
	virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnInitialUpdate();     // first time after construct
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
protected:
	CPoint point;
	int nyPos;
	int nxPos;
	CSize sizeTotal;
	int nCount;
	float nyScale;
	float nxScale;
	void SetImageStatus();
	int GetColorNums(LPCTSTR string);
	DWORD xHotspot, yHotspot;
	CString strPaneText;
	int nImgHeight;
	int nImgWidth;
	int nHeight;
	int nWidth;
	int nColors;
	void CenterImage(CDC* pDC, int nx=32, int ny=32);
	HICON hIcon;
	HBITMAP m_hBitmap;
	CBitmap* m_pImage;
	virtual ~CRightView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CRightView)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	//}}AFX_MSG
	afx_msg LRESULT OnMsgUpdate(WPARAM, LPARAM);
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RIGHTVIEW_H__6ABDDCB5_4663_11D2_933A_444553540001__INCLUDED_)
