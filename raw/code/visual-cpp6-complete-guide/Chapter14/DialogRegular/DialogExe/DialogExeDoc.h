// DialogExeDoc.h : interface of the CDialogExeDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DIALOGEXEDOC_H__CE900621_898F_443B_98E3_3AC1E588135D__INCLUDED_)
#define AFX_DIALOGEXEDOC_H__CE900621_898F_443B_98E3_3AC1E588135D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDialogExeDoc : public CDocument
{
protected: // create from serialization only
	CDialogExeDoc();
	DECLARE_DYNCREATE(CDialogExeDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDialogExeDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDialogExeDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDialogExeDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIALOGEXEDOC_H__CE900621_898F_443B_98E3_3AC1E588135D__INCLUDED_)
