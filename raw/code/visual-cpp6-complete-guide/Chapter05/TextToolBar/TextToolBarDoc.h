// TextToolBarDoc.h : interface of the CTextToolBarDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TEXTTOOLBARDOC_H__A3103D5E_3219_42A9_BB98_C1DCF269FC24__INCLUDED_)
#define AFX_TEXTTOOLBARDOC_H__A3103D5E_3219_42A9_BB98_C1DCF269FC24__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CTextToolBarDoc : public CDocument
{
protected: // create from serialization only
	CTextToolBarDoc();
	DECLARE_DYNCREATE(CTextToolBarDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTextToolBarDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CTextToolBarDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CTextToolBarDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TEXTTOOLBARDOC_H__A3103D5E_3219_42A9_BB98_C1DCF269FC24__INCLUDED_)
