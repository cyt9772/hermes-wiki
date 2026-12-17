// VideoDoc.h : interface of the CVideoDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_VIDEODOC_H__0873F696_410F_44CF_94A4_765C16BC7FCF__INCLUDED_)
#define AFX_VIDEODOC_H__0873F696_410F_44CF_94A4_765C16BC7FCF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "Customer.h"
#include "Rent.h"
#include "Tape.h"

class CVideoDoc : public CDocument
{
protected: // create from serialization only
	CVideoDoc();
	DECLARE_DYNCREATE(CVideoDoc)

// Attributes
public:
	CCustomer	m_CustomerSet;
	CRent		m_RentSet;
	CTape		m_TapeSet;
	CSession	m_Session;
	CDBPropSet	m_Prop;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CVideoDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CVideoDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CVideoDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_VIDEODOC_H__0873F696_410F_44CF_94A4_765C16BC7FCF__INCLUDED_)
