#if !defined(AFX_IMAGEVIEW_H__BDF475C4_315D_11D2_93C8_CC11C812EE48__INCLUDED_)
#define AFX_IMAGEVIEW_H__BDF475C4_315D_11D2_93C8_CC11C812EE48__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ImageView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CImageView view

class CImageView : public CView
{
protected:
	CImageView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CImageView)

// Attributes
public:
	CImageDoc* GetDocument(){ return (CImageDoc*)m_pDocument;}
// Operations
public:
	HBITMAP   m_hBitmap;
	CBitmap*  m_pImage;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CImageView)
	public:
	virtual void OnInitialUpdate();
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CImageView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	//{{AFX_MSG(CImageView)
	afx_msg void OnDestroy();
	afx_msg void OnImageEdit();
	afx_msg void OnImageInfo();
	afx_msg void OnImageSend();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_IMAGEVIEW_H__BDF475C4_315D_11D2_93C8_CC11C812EE48__INCLUDED_)
