// MsgBoxView.h : interface of the CMsgBoxView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MSGBOXVIEW_H__B1689627_74CB_41A8_AEFA_4B7677890B6A__INCLUDED_)
#define AFX_MSGBOXVIEW_H__B1689627_74CB_41A8_AEFA_4B7677890B6A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CMsgBoxView : public CView
{
protected: // create from serialization only
	CMsgBoxView();
	DECLARE_DYNCREATE(CMsgBoxView)

// Attributes
public:
	CMsgBoxDoc* GetDocument();
	UINT m_nIconStyle;
	UINT m_nBoxStyle;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMsgBoxView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMsgBoxView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CMsgBoxView)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	void Messagebox();
	afx_msg void OnMbAbortretryignore();
	afx_msg void OnMbOk();
	afx_msg void OnMbOkcancel();
	afx_msg void OnMbRetrycancel();
	afx_msg void OnMbYesno();
	afx_msg void OnMbYesnocancel();
	afx_msg void OnMbIconexclamation();
	afx_msg void OnMbIconinformation();
	afx_msg void OnMbIconquestion();
	afx_msg void OnMbIconstop();
	afx_msg void OnUpdateMbAbortretryignore(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbOk(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbOkcancel(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbRetrycancel(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbYesno(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbYesnocancel(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbIconexclamation(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbIconinformation(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbIconquestion(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMbIconstop(CCmdUI* pCmdUI);
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in MsgBoxView.cpp
inline CMsgBoxDoc* CMsgBoxView::GetDocument()
   { return (CMsgBoxDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MSGBOXVIEW_H__B1689627_74CB_41A8_AEFA_4B7677890B6A__INCLUDED_)
