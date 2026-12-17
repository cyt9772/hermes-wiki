// BmpWndExeDoc.h : interface of the CBmpWndExeDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BMPWNDEXEDOC_H__A9DEEF25_F57A_448B_AE02_BE374C9599C0__INCLUDED_)
#define AFX_BMPWNDEXEDOC_H__A9DEEF25_F57A_448B_AE02_BE374C9599C0__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBmpWndExeDoc : public CDocument
{
protected: // create from serialization only
	CBmpWndExeDoc();
	DECLARE_DYNCREATE(CBmpWndExeDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBmpWndExeDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CBmpWndExeDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBmpWndExeDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BMPWNDEXEDOC_H__A9DEEF25_F57A_448B_AE02_BE374C9599C0__INCLUDED_)
