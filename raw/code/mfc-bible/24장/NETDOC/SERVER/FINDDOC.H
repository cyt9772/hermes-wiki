#if !defined(AFX_FINDDOC_H__13A26241_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
#define AFX_FINDDOC_H__13A26241_3D9B_11D2_A8F8_00001C90C154__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// FindDoc.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CFindDoc document

class CFindDoc : public CDocument
{
protected:
	CFindDoc();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CFindDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFindDoc)
	public:
	virtual void Serialize(CArchive& ar);   // overridden for document i/o
	protected:
	virtual BOOL OnNewDocument();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CFindDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	//{{AFX_MSG(CFindDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FINDDOC_H__13A26241_3D9B_11D2_A8F8_00001C90C154__INCLUDED_)
