// PatternBrushDoc.h : interface of the CPatternBrushDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_PATTERNBRUSHDOC_H__A4210877_9705_4F17_AFF8_2C06B59BA3A7__INCLUDED_)
#define AFX_PATTERNBRUSHDOC_H__A4210877_9705_4F17_AFF8_2C06B59BA3A7__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CPatternBrushDoc : public CDocument
{
protected: // create from serialization only
	CPatternBrushDoc();
	DECLARE_DYNCREATE(CPatternBrushDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CPatternBrushDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CPatternBrushDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CPatternBrushDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_PATTERNBRUSHDOC_H__A4210877_9705_4F17_AFF8_2C06B59BA3A7__INCLUDED_)
