// IconViewerView.h : interface of the CIconViewerView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ICONVIEWERVIEW_H__6ABDDCAD_4663_11D2_933A_444553540001__INCLUDED_)
#define AFX_ICONVIEWERVIEW_H__6ABDDCAD_4663_11D2_933A_444553540001__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CIconViewerView : public CTreeView
{
protected: // create from serialization only
	CIconViewerView();
	DECLARE_DYNCREATE(CIconViewerView)

// Attributes
public:
	CIconViewerDoc* GetDocument();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CIconViewerView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CIconViewerView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	void SetStatusText(HTREEITEM hItem, CString& strPath);
	int AddDirandFiles(HTREEITEM hItem, CString& strPath);
	void DeleteAllChildren(HTREEITEM hParent);
	void DeleteFirstChild(HTREEITEM hParent);
	CString GetPathFromNode(HTREEITEM hItem);
	BOOL SetButtonState(HTREEITEM hItem, CString& strPath, BOOL bSelect = FALSE);
	BOOL AddDriveNode(CString& strDrive);
	int InitTree();
	CImageList m_imgDrives;
	//{{AFX_MSG(CIconViewerView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnItemexpanding(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnSelchanged(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in IconViewerView.cpp
inline CIconViewerDoc* CIconViewerView::GetDocument()
   { return (CIconViewerDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ICONVIEWERVIEW_H__6ABDDCAD_4663_11D2_933A_444553540001__INCLUDED_)
