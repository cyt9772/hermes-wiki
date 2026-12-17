// NamecardDoc.h : interface of the CNamecardDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_NAMECARDDOC_H__743ED702_43DE_4AD2_87A6_F7D310CAB5BC__INCLUDED_)
#define AFX_NAMECARDDOC_H__743ED702_43DE_4AD2_87A6_F7D310CAB5BC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
#include "NamecardSet.h"


class CNamecardDoc : public CDocument
{
protected: // create from serialization only
	CNamecardDoc();
	DECLARE_DYNCREATE(CNamecardDoc)

// Attributes
public:
	CNamecardSet m_namecardSet;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNamecardDoc)
	public:
	virtual BOOL OnNewDocument();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CNamecardDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CNamecardDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NAMECARDDOC_H__743ED702_43DE_4AD2_87A6_F7D310CAB5BC__INCLUDED_)
