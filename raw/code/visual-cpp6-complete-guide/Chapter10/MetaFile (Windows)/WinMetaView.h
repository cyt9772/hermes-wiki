// WinMetaView.h : interface of the CWinMetaView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WINMETAVIEW_H__FD8C134D_AA63_4BA3_845B_D5C7F1D253CF__INCLUDED_)
#define AFX_WINMETAVIEW_H__FD8C134D_AA63_4BA3_845B_D5C7F1D253CF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CWinMetaView : public CView
{
protected: // create from serialization only
	CWinMetaView();
	DECLARE_DYNCREATE(CWinMetaView)

// Attributes
public:
	CWinMetaDoc* GetDocument();
	HMETAFILE m_hMF;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWinMetaView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWinMetaView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWinMetaView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in WinMetaView.cpp
inline CWinMetaDoc* CWinMetaView::GetDocument()
   { return (CWinMetaDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WINMETAVIEW_H__FD8C134D_AA63_4BA3_845B_D5C7F1D253CF__INCLUDED_)
