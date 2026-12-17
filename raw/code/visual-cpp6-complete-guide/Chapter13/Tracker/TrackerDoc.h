// TrackerDoc.h : interface of the CTrackerDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TRACKERDOC_H__DCFAA611_DA28_47FB_A895_07EFF61885E0__INCLUDED_)
#define AFX_TRACKERDOC_H__DCFAA611_DA28_47FB_A895_07EFF61885E0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTrackerDoc : public CDocument
{
protected: // create from serialization only
	CTrackerDoc();
	DECLARE_DYNCREATE(CTrackerDoc)

// Attributes
public:
	CRectTracker m_tracker;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTrackerDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CTrackerDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTrackerDoc)
	afx_msg void OnEditSolidline();
	afx_msg void OnUpdateEditSolidline(CCmdUI* pCmdUI);
	afx_msg void OnEditDottedline();
	afx_msg void OnUpdateEditDottedline(CCmdUI* pCmdUI);
	afx_msg void OnEditHatchedborder();
	afx_msg void OnUpdateEditHatchedborder(CCmdUI* pCmdUI);
	afx_msg void OnEditHatchedinside();
	afx_msg void OnUpdateEditHatchedinside(CCmdUI* pCmdUI);
	afx_msg void OnEditResizeinside();
	afx_msg void OnUpdateEditResizeinside(CCmdUI* pCmdUI);
	afx_msg void OnEditResizeoutside();
	afx_msg void OnUpdateEditResizeoutside(CCmdUI* pCmdUI);
	afx_msg void OnEditIncreasesize();
	afx_msg void OnEditDecreasesize();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TRACKERDOC_H__DCFAA611_DA28_47FB_A895_07EFF61885E0__INCLUDED_)
