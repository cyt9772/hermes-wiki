// DaoVideShopSet.h : interface of the CDaoVideShopSet class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_DAOVIDESHOPSET_H__E4B7DC2A_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_DAOVIDESHOPSET_H__E4B7DC2A_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CDaoVideShopSet : public CDaoRecordset
{
public:
	CDaoVideShopSet(CDaoDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CDaoVideShopSet)

// Field/Param Data
	//{{AFX_FIELD(CDaoVideShopSet, CDaoRecordset)
	long	m_CUSTOM_CD;
	CString	m_NAME;
	CString	m_TEL;
	CString	m_ADDRESS;
	//}}AFX_FIELD

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDaoVideShopSet)
	public:
	virtual CString GetDefaultDBName();		// REVIEW:  Get a comment here
	virtual CString GetDefaultSQL(); 	// default SQL for Recordset
	virtual void DoFieldExchange(CDaoFieldExchange* pFX);	// RFX support
	//}}AFX_VIRTUAL

// Implementation
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DAOVIDESHOPSET_H__E4B7DC2A_3B01_11D2_947C_02608CA0D980__INCLUDED_)
