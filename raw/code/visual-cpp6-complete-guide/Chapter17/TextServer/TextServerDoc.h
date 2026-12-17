// TextServerDoc.h : interface of the CTextServerDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TEXTSERVERDOC_H__716CDF18_0B80_4EA9_8C46_0499A24681DF__INCLUDED_)
#define AFX_TEXTSERVERDOC_H__716CDF18_0B80_4EA9_8C46_0499A24681DF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTextServerDoc : public CDocument
{
protected: // create from serialization only
	CTextServerDoc();
	DECLARE_DYNCREATE(CTextServerDoc)

// Attributes
public:
	int m_nX;
	int m_nY;
	CString m_strText;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextServerDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CTextServerDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTextServerDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

	// Generated OLE dispatch map functions
	//{{AFX_DISPATCH(CTextServerDoc)
	CString m_autoText;
	afx_msg void OnAutoTextChanged();
	afx_msg long GetX();
	afx_msg void SetX(long nNewValue);
	afx_msg long GetY();
	afx_msg void SetY(long nNewValue);
	afx_msg void ShowWindow();
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()
	DECLARE_INTERFACE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTSERVERDOC_H__716CDF18_0B80_4EA9_8C46_0499A24681DF__INCLUDED_)
