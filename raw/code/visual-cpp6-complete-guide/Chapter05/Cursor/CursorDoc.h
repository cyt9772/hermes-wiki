// CursorDoc.h : interface of the CCursorDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CURSORDOC_H__E630EBFF_195D_4395_9BBD_11A70DB66374__INCLUDED_)
#define AFX_CURSORDOC_H__E630EBFF_195D_4395_9BBD_11A70DB66374__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCursorDoc : public CDocument
{
protected: // create from serialization only
	CCursorDoc();
	DECLARE_DYNCREATE(CCursorDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCursorDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCursorDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCursorDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CURSORDOC_H__E630EBFF_195D_4395_9BBD_11A70DB66374__INCLUDED_)
