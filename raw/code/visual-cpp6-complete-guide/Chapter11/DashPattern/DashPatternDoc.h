// DashPatternDoc.h : interface of the CDashPatternDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DASHPATTERNDOC_H__63E208C7_4476_47BB_AA72_F1570649DA68__INCLUDED_)
#define AFX_DASHPATTERNDOC_H__63E208C7_4476_47BB_AA72_F1570649DA68__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDashPatternDoc : public CDocument
{
protected: // create from serialization only
	CDashPatternDoc();
	DECLARE_DYNCREATE(CDashPatternDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDashPatternDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDashPatternDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDashPatternDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DASHPATTERNDOC_H__63E208C7_4476_47BB_AA72_F1570649DA68__INCLUDED_)
