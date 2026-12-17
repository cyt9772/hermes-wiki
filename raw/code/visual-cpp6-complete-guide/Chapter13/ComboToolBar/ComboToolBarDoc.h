// ComboToolBarDoc.h : interface of the CComboToolBarDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_COMBOTOOLBARDOC_H__CFB87637_6AAB_4E65_88ED_E2BE81FE6D3F__INCLUDED_)
#define AFX_COMBOTOOLBARDOC_H__CFB87637_6AAB_4E65_88ED_E2BE81FE6D3F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CComboToolBarDoc : public CDocument
{
protected: // create from serialization only
	CComboToolBarDoc();
	DECLARE_DYNCREATE(CComboToolBarDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CComboToolBarDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CComboToolBarDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CComboToolBarDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COMBOTOOLBARDOC_H__CFB87637_6AAB_4E65_88ED_E2BE81FE6D3F__INCLUDED_)
