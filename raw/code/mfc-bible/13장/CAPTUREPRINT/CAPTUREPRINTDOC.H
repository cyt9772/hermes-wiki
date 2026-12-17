// CapturePrintDoc.h : interface of the CCapturePrintDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CAPTUREPRINTDOC_H__EB2B250B_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_CAPTUREPRINTDOC_H__EB2B250B_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CCapturePrintDoc : public CDocument
{
protected: // create from serialization only
	CCapturePrintDoc();
	DECLARE_DYNCREATE(CCapturePrintDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCapturePrintDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CCapturePrintDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CCapturePrintDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAPTUREPRINTDOC_H__EB2B250B_3100_11D2_A843_00A02486730F__INCLUDED_)
