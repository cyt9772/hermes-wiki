// DialogExampleDoc.h : interface of the CDialogExampleDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DIALOGEXAMPLEDOC_H__D7DB499B_FFA4_4D74_8B90_EC7737E5D99C__INCLUDED_)
#define AFX_DIALOGEXAMPLEDOC_H__D7DB499B_FFA4_4D74_8B90_EC7737E5D99C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CDialogExampleDoc : public CDocument
{
protected: // create from serialization only
	CDialogExampleDoc();
	DECLARE_DYNCREATE(CDialogExampleDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDialogExampleDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDialogExampleDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDialogExampleDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DIALOGEXAMPLEDOC_H__D7DB499B_FFA4_4D74_8B90_EC7737E5D99C__INCLUDED_)
