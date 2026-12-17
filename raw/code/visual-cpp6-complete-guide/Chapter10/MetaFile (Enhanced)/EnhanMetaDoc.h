// EnhanMetaDoc.h : interface of the CEnhanMetaDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_ENHANMETADOC_H__A791DBD1_E4A5_455D_BB67_AFC1CEA1E343__INCLUDED_)
#define AFX_ENHANMETADOC_H__A791DBD1_E4A5_455D_BB67_AFC1CEA1E343__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CEnhanMetaDoc : public CDocument
{
protected: // create from serialization only
	CEnhanMetaDoc();
	DECLARE_DYNCREATE(CEnhanMetaDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CEnhanMetaDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CEnhanMetaDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CEnhanMetaDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ENHANMETADOC_H__A791DBD1_E4A5_455D_BB67_AFC1CEA1E343__INCLUDED_)
