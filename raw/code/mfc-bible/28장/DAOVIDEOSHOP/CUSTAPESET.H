#if !defined(AFX_CUSTAPESET_H__E4B7DC32_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_CUSTAPESET_H__E4B7DC32_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// CusTapeSet.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCusTapeSet DAO recordset

class CCusTapeSet : public CDaoRecordset
{
public:
	CCusTapeSet(CDaoDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CCusTapeSet)

// Field/Param Data
	//{{AFX_FIELD(CCusTapeSet, CDaoRecordset)
	long	m_TAPE_CD;
	long	m_CUSTOM_CD;
	COleDateTime	m_RENT_DAY;
	COleDateTime	m_REC_DAY;
	BOOL	m_ISREC;
	//}}AFX_FIELD

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCusTapeSet)
	public:
	virtual CString GetDefaultDBName();		// Default database name
	virtual CString GetDefaultSQL();		// Default SQL for Recordset
	virtual void DoFieldExchange(CDaoFieldExchange* pFX);  // RFX support
	//}}AFX_VIRTUAL

// Implementation
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CUSTAPESET_H__E4B7DC32_3B01_11D2_947C_02608CA0D980__INCLUDED_)
