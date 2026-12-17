// ToolBarExDoc.h : interface of the CToolBarExDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_TOOLBAREXDOC_H__56446FCC_4E0E_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_TOOLBAREXDOC_H__56446FCC_4E0E_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CToolBarExDoc : public CDocument
{
protected: // create from serialization only
	CToolBarExDoc();
	DECLARE_DYNCREATE(CToolBarExDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CToolBarExDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CToolBarExDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CToolBarExDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TOOLBAREXDOC_H__56446FCC_4E0E_11D2_A843_00A02486730F__INCLUDED_)
