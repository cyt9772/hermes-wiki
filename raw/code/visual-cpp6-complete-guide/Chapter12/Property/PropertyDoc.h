// PropertyDoc.h : interface of the CPropertyDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PROPERTYDOC_H__B26F35D6_1E57_4E8D_BE26_59280B00BBF8__INCLUDED_)
#define AFX_PROPERTYDOC_H__B26F35D6_1E57_4E8D_BE26_59280B00BBF8__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPropertyDoc : public CDocument
{
protected: // create from serialization only
	CPropertyDoc();
	DECLARE_DYNCREATE(CPropertyDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPropertyDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CPropertyDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPropertyDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PROPERTYDOC_H__B26F35D6_1E57_4E8D_BE26_59280B00BBF8__INCLUDED_)
