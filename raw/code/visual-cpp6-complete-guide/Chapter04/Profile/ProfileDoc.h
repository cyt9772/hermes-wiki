// ProfileDoc.h : interface of the CProfileDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROFILEDOC_H__3FCB965C_90C3_4755_A511_8B0C44061B83__INCLUDED_)
#define AFX_PROFILEDOC_H__3FCB965C_90C3_4755_A511_8B0C44061B83__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CProfileDoc : public CDocument
{
protected: // create from serialization only
	CProfileDoc();
	DECLARE_DYNCREATE(CProfileDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CProfileDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CProfileDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CProfileDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROFILEDOC_H__3FCB965C_90C3_4755_A511_8B0C44061B83__INCLUDED_)
