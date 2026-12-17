// BrushFillingDoc.h : interface of the CBrushFillingDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_BRUSHFILLINGDOC_H__1F208165_D6A5_4DBC_9222_D5C789502E5A__INCLUDED_)
#define AFX_BRUSHFILLINGDOC_H__1F208165_D6A5_4DBC_9222_D5C789502E5A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CBrushFillingDoc : public CDocument
{
protected: // create from serialization only
	CBrushFillingDoc();
	DECLARE_DYNCREATE(CBrushFillingDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CBrushFillingDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CBrushFillingDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CBrushFillingDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_BRUSHFILLINGDOC_H__1F208165_D6A5_4DBC_9222_D5C789502E5A__INCLUDED_)
