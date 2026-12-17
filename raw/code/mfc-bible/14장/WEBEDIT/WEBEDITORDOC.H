// WebEditorDoc.h : interface of the CWebEditorDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WEBEDITORDOC_H__44ABBF14_F367_11D1_8B4F_00609772E731__INCLUDED_)
#define AFX_WEBEDITORDOC_H__44ABBF14_F367_11D1_8B4F_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CWebEditorDoc : public CDocument
{
protected: // create from serialization only
	CWebEditorDoc();
	DECLARE_DYNCREATE(CWebEditorDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWebEditorDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual BOOL OnOpenDocument(LPCTSTR lpszPathName);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWebEditorDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWebEditorDoc)
	afx_msg void OnFileNew();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WEBEDITORDOC_H__44ABBF14_F367_11D1_8B4F_00609772E731__INCLUDED_)
