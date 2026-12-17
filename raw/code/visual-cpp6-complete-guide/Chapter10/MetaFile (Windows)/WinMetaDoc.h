// WinMetaDoc.h : interface of the CWinMetaDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WINMETADOC_H__1B301261_94DA_44B3_A522_27A8FADC9EBD__INCLUDED_)
#define AFX_WINMETADOC_H__1B301261_94DA_44B3_A522_27A8FADC9EBD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CWinMetaDoc : public CDocument
{
protected: // create from serialization only
	CWinMetaDoc();
	DECLARE_DYNCREATE(CWinMetaDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWinMetaDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWinMetaDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWinMetaDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WINMETADOC_H__1B301261_94DA_44B3_A522_27A8FADC9EBD__INCLUDED_)
