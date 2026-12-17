// LookDoc.h : interface of the CLookDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LOOKDOC_H__C5AD466D_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
#define AFX_LOOKDOC_H__C5AD466D_27EF_11D2_93C8_AE66A34E5513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLookDoc : public CDocument
{
protected: // create from serialization only
	CLookDoc();
	DECLARE_DYNCREATE(CLookDoc)

// Attributes
public:
	CMDIChildWnd*  m_PageFrame;
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLookDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLookDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLookDoc)
	afx_msg void OnWindowNew();
	afx_msg void OnWindowCloseall();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOOKDOC_H__C5AD466D_27EF_11D2_93C8_AE66A34E5513__INCLUDED_)
