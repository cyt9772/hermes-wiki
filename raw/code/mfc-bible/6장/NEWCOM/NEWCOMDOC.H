// NewComDoc.h : interface of the CNewComDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_NEWCOMDOC_H__01ED4679_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
#define AFX_NEWCOMDOC_H__01ED4679_5087_11D2_93C8_B53639A3B9C2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CNewComDoc : public CDocument
{
protected: // create from serialization only
	CNewComDoc();
	DECLARE_DYNCREATE(CNewComDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNewComDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CNewComDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CNewComDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NEWCOMDOC_H__01ED4679_5087_11D2_93C8_B53639A3B9C2__INCLUDED_)
