#if !defined(AFX_MYPRINTPREVIEW_H__EF0C052A_1E15_4AE3_B720_89621211D0E7__INCLUDED_)
#define AFX_MYPRINTPREVIEW_H__EF0C052A_1E15_4AE3_B720_89621211D0E7__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MyPrintPreview.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMyPrintPreview view

class CMyPrintPreview : public CPreviewView
{
protected:
	CMyPrintPreview();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CMyPrintPreview)

// Attributes
public:
	// 영역 선택을 위한 인터페이스를 위한 클래스
	CRectTracker m_tracker;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMyPrintPreview)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnInitialUpdate();     // first time after construct
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CMyPrintPreview();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CMyPrintPreview)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYPRINTPREVIEW_H__EF0C052A_1E15_4AE3_B720_89621211D0E7__INCLUDED_)
