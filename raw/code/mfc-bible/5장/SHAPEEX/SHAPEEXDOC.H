// ShapeExDoc.h : interface of the CShapeExDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SHAPEEXDOC_H__85F75A2F_FA21_11D1_B4BB_00A02486730F__INCLUDED_)
#define AFX_SHAPEEXDOC_H__85F75A2F_FA21_11D1_B4BB_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CShapeExDoc : public CDocument
{
protected: // create from serialization only
	CShapeExDoc();
	DECLARE_DYNCREATE(CShapeExDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShapeExDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CShapeExDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CShapeExDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHAPEEXDOC_H__85F75A2F_FA21_11D1_B4BB_00A02486730F__INCLUDED_)
