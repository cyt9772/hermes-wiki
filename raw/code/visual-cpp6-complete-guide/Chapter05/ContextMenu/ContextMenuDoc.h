// ContextMenuDoc.h : interface of the CContextMenuDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CONTEXTMENUDOC_H__B2D9792E_7569_4ACC_86F8_4CECC47E5A3A__INCLUDED_)
#define AFX_CONTEXTMENUDOC_H__B2D9792E_7569_4ACC_86F8_4CECC47E5A3A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CContextMenuDoc : public CDocument
{
protected: // create from serialization only
	CContextMenuDoc();
	DECLARE_DYNCREATE(CContextMenuDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CContextMenuDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CContextMenuDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CContextMenuDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTEXTMENUDOC_H__B2D9792E_7569_4ACC_86F8_4CECC47E5A3A__INCLUDED_)
