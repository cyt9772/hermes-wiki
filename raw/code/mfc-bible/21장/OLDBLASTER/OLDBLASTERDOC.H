// OldBlasterDoc.h : interface of the COldBlasterDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_OLDBLASTERDOC_H__69C0D5AB_5EE6_11D2_866C_D445DD818331__INCLUDED_)
#define AFX_OLDBLASTERDOC_H__69C0D5AB_5EE6_11D2_866C_D445DD818331__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class COldBlasterDoc : public CDocument
{
protected: // create from serialization only
	COldBlasterDoc();
	DECLARE_DYNCREATE(COldBlasterDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COldBlasterDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~COldBlasterDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(COldBlasterDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OLDBLASTERDOC_H__69C0D5AB_5EE6_11D2_866C_D445DD818331__INCLUDED_)
