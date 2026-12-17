// HelpTestDoc.h : interface of the CHelpTestDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_HELPTESTDOC_H__A76F396D_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
#define AFX_HELPTESTDOC_H__A76F396D_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CHelpTestDoc : public CDocument
{
protected: // create from serialization only
	CHelpTestDoc();
	DECLARE_DYNCREATE(CHelpTestDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CHelpTestDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CHelpTestDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CHelpTestDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_HELPTESTDOC_H__A76F396D_46A8_11D2_A360_8C42FCA9BCDE__INCLUDED_)
