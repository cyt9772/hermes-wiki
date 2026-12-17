// LineDrawingDoc.h : interface of the CLineDrawingDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LINEDRAWINGDOC_H__A5D5E8FB_6AC6_46E8_B57F_5697BC6F9B10__INCLUDED_)
#define AFX_LINEDRAWINGDOC_H__A5D5E8FB_6AC6_46E8_B57F_5697BC6F9B10__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CLineDrawingDoc : public CDocument
{
protected: // create from serialization only
	CLineDrawingDoc();
	DECLARE_DYNCREATE(CLineDrawingDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLineDrawingDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLineDrawingDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLineDrawingDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LINEDRAWINGDOC_H__A5D5E8FB_6AC6_46E8_B57F_5697BC6F9B10__INCLUDED_)
