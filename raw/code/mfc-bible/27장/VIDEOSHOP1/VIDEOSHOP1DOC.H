// VideoShop1Doc.h : interface of the CVideoShop1Doc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_VIDEOSHOP1DOC_H__F2D4F12B_390F_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_VIDEOSHOP1DOC_H__F2D4F12B_390F_11D2_941F_006097DCA739__INCLUDED_

#include "GetCustomer.h"	// Added by ClassView
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


class CVideoShop1Doc : public CDocument
{
protected: // create from serialization only
	CVideoShop1Doc();
	DECLARE_DYNCREATE(CVideoShop1Doc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVideoShop1Doc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	CGetCustomer m_recCus;
	virtual ~CVideoShop1Doc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CVideoShop1Doc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VIDEOSHOP1DOC_H__F2D4F12B_390F_11D2_941F_006097DCA739__INCLUDED_)
