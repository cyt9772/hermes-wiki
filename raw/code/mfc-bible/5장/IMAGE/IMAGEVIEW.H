// ImageView.h : interface of the CImageView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_IMAGEVIEW_H__0BF9654E_FCBC_11D1_B6E8_B785B166E236__INCLUDED_)
#define AFX_IMAGEVIEW_H__0BF9654E_FCBC_11D1_B6E8_B785B166E236__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CImageView : public CView
{
protected: // create from serialization only
	CImageView();
	DECLARE_DYNCREATE(CImageView)

// Attributes
public:
	CImageDoc* GetDocument();

// Operations
public:
	enum IMAGE_TYPE{ CENTER, TILE, STRETCH };
	IMAGE_TYPE m_Type;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImageView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	void StretchImage(CDC* pDC);
	void TileImage(CDC* pDC);
	void CenterImage(CDC* pDC);
	virtual ~CImageView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CImageView)
	afx_msg void OnImageCenter();
	afx_msg void OnImageStretch();
	afx_msg void OnImageTile();
	afx_msg void OnUpdateImageCenter(CCmdUI* pCmdUI);
	afx_msg void OnUpdateImageStretch(CCmdUI* pCmdUI);
	afx_msg void OnUpdateImageTile(CCmdUI* pCmdUI);
	afx_msg void OnImageDesktop();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in ImageView.cpp
inline CImageDoc* CImageView::GetDocument()
   { return (CImageDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGEVIEW_H__0BF9654E_FCBC_11D1_B6E8_B785B166E236__INCLUDED_)
