// DrawXDoc.h : interface of the CDrawXDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DRAWXDOC_H__032F6D2E_D4E8_4A5D_9B3C_56BE868D37B4__INCLUDED_)
#define AFX_DRAWXDOC_H__032F6D2E_D4E8_4A5D_9B3C_56BE868D37B4__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDrawXDoc : public CDocument
{
protected: // create from serialization only
	CDrawXDoc();
	DECLARE_DYNCREATE(CDrawXDoc)

// Attributes
public:
	CPoint m_ptData[100];
	int m_nCount;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDrawXDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDrawXDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDrawXDoc)
	afx_msg void OnLeft();
	afx_msg void OnRight();
	afx_msg void OnMove();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DRAWXDOC_H__032F6D2E_D4E8_4A5D_9B3C_56BE868D37B4__INCLUDED_)
