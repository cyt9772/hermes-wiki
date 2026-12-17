// GlSphereDoc.h : interface of the CGlSphereDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GLSPHEREDOC_H__6343FD6B_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
#define AFX_GLSPHEREDOC_H__6343FD6B_5D51_11D2_866C_CF97D87912AA__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CGlSphereDoc : public CDocument
{
protected: // create from serialization only
	CGlSphereDoc();
	DECLARE_DYNCREATE(CGlSphereDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGlSphereDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CGlSphereDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGlSphereDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GLSPHEREDOC_H__6343FD6B_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
