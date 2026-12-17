#if !defined(AFX_GETCUSTOMER_H__F2D4F135_390F_11D2_941F_006097DCA739__INCLUDED_)
#define AFX_GETCUSTOMER_H__F2D4F135_390F_11D2_941F_006097DCA739__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// GetCustomer.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CGetCustomer recordset

class CGetCustomer : public CRecordset
{
public:
	CGetCustomer(CDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CGetCustomer)

// Field/Param Data
	//{{AFX_FIELD(CGetCustomer, CRecordset)
	long	m_CUSTOM_CD;
	CString	m_NAME;
	CString	m_TEL;
	CString	m_ADDRESS;
	//}}AFX_FIELD


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGetCustomer)
	public:
	virtual CString GetDefaultConnect();    // Default connection string
	virtual CString GetDefaultSQL();    // Default SQL for Recordset
	virtual void DoFieldExchange(CFieldExchange* pFX);  // RFX support
	//}}AFX_VIRTUAL

// Implementation
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GETCUSTOMER_H__F2D4F135_390F_11D2_941F_006097DCA739__INCLUDED_)
