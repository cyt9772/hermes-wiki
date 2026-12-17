// ShapePrintDoc.h : interface of the CShapePrintDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SHAPEPRINTDOC_H__AAF4F6EB_25FD_11D2_8721_00A02486730F__INCLUDED_)
#define AFX_SHAPEPRINTDOC_H__AAF4F6EB_25FD_11D2_8721_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CShapePrintDoc : public CDocument
{
protected: // create from serialization only
	CShapePrintDoc();
	DECLARE_DYNCREATE(CShapePrintDoc)

// Attributes
public:

// Operations
public:
	typedef CArray<CRect, CRect&> CRectArray;
	CRectArray m_ellipseArray;

	// 나열형 변수는 #define 대신 사용하는 
	// 객체 지향적 요소이다.
	enum { nLinesPerPage = 12 };
	enum { nMaxEllipses = 50 };

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShapePrintDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CShapePrintDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CShapePrintDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHAPEPRINTDOC_H__AAF4F6EB_25FD_11D2_8721_00A02486730F__INCLUDED_)
