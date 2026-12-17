// DaoVideShopDoc.h : interface of the CDaoVideShopDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DAOVIDESHOPDOC_H__E4B7DC26_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_DAOVIDESHOPDOC_H__E4B7DC26_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "DaoVideShopSet.h"

class CDaoVideShopDoc : public CDocument
{
protected: // create from serialization only
	CDaoVideShopDoc();
	DECLARE_DYNCREATE(CDaoVideShopDoc)

// Attributes
public:
	CDaoDatabase m_DB;
	CDaoVideShopSet* m_daoVideShopSet;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDaoVideShopDoc)
	public:
	virtual BOOL OnNewDocument();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CDaoVideShopDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CDaoVideShopDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DAOVIDESHOPDOC_H__E4B7DC26_3B01_11D2_947C_02608CA0D980__INCLUDED_)
