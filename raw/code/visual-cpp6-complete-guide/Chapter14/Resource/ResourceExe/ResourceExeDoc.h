// ResourceExeDoc.h : interface of the CResourceExeDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_RESOURCEEXEDOC_H__BE07CF40_2855_48C8_813A_81699B210237__INCLUDED_)
#define AFX_RESOURCEEXEDOC_H__BE07CF40_2855_48C8_813A_81699B210237__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CResourceExeDoc : public CDocument
{
protected: // create from serialization only
	CResourceExeDoc();
	DECLARE_DYNCREATE(CResourceExeDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CResourceExeDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CResourceExeDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CResourceExeDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_RESOURCEEXEDOC_H__BE07CF40_2855_48C8_813A_81699B210237__INCLUDED_)
