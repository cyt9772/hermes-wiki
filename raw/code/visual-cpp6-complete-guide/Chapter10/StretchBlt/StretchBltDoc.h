// StretchBltDoc.h : interface of the CStretchBltDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_STRETCHBLTDOC_H__88422F9B_EF64_47F5_AE7F_E201EA31D3A3__INCLUDED_)
#define AFX_STRETCHBLTDOC_H__88422F9B_EF64_47F5_AE7F_E201EA31D3A3__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CStretchBltDoc : public CDocument
{
protected: // create from serialization only
	CStretchBltDoc();
	DECLARE_DYNCREATE(CStretchBltDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CStretchBltDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CStretchBltDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CStretchBltDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_STRETCHBLTDOC_H__88422F9B_EF64_47F5_AE7F_E201EA31D3A3__INCLUDED_)
