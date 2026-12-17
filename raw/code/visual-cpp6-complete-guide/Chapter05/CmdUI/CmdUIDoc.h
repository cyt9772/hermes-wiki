// CmdUIDoc.h : interface of the CCmdUIDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CMDUIDOC_H__EDE34CAF_D4D4_49FD_A45E_FDE8E77635B9__INCLUDED_)
#define AFX_CMDUIDOC_H__EDE34CAF_D4D4_49FD_A45E_FDE8E77635B9__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCmdUIDoc : public CDocument
{
protected: // create from serialization only
	CCmdUIDoc();
	DECLARE_DYNCREATE(CCmdUIDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCmdUIDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCmdUIDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCmdUIDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CMDUIDOC_H__EDE34CAF_D4D4_49FD_A45E_FDE8E77635B9__INCLUDED_)
