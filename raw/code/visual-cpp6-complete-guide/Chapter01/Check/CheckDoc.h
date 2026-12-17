// CheckDoc.h : interface of the CCheckDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CHECKDOC_H__56EE1EDA_49AA_4025_8678_A0E1A1707D0C__INCLUDED_)
#define AFX_CHECKDOC_H__56EE1EDA_49AA_4025_8678_A0E1A1707D0C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCheckDoc : public CDocument
{
protected: // create from serialization only
	CCheckDoc();
	DECLARE_DYNCREATE(CCheckDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCheckDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCheckDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCheckDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CHECKDOC_H__56EE1EDA_49AA_4025_8678_A0E1A1707D0C__INCLUDED_)
