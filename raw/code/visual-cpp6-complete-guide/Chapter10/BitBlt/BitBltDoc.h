// BitBltDoc.h : interface of the CBitBltDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BITBLTDOC_H__66ABBAE7_1E32_487F_9502_F80FD1A7D209__INCLUDED_)
#define AFX_BITBLTDOC_H__66ABBAE7_1E32_487F_9502_F80FD1A7D209__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBitBltDoc : public CDocument
{
protected: // create from serialization only
	CBitBltDoc();
	DECLARE_DYNCREATE(CBitBltDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBitBltDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CBitBltDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBitBltDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BITBLTDOC_H__66ABBAE7_1E32_487F_9502_F80FD1A7D209__INCLUDED_)
