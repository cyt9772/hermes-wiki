// AviLookDoc.h : interface of the CAviLookDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_AVILOOKDOC_H__EB2B2539_3100_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_AVILOOKDOC_H__EB2B2539_3100_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CAviLookDoc : public CDocument
{
protected: // create from serialization only
	CAviLookDoc();
	DECLARE_DYNCREATE(CAviLookDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAviLookDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CAviLookDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CAviLookDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_AVILOOKDOC_H__EB2B2539_3100_11D2_A843_00A02486730F__INCLUDED_)
