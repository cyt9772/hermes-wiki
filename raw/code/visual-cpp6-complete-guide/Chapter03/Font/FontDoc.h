// FontDoc.h : interface of the CFontDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_FONTDOC_H__5655E194_09E8_43B7_A362_14981A034ACE__INCLUDED_)
#define AFX_FONTDOC_H__5655E194_09E8_43B7_A362_14981A034ACE__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CFontDoc : public CDocument
{
protected: // create from serialization only
	CFontDoc();
	DECLARE_DYNCREATE(CFontDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFontDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CFontDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CFontDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FONTDOC_H__5655E194_09E8_43B7_A362_14981A034ACE__INCLUDED_)
