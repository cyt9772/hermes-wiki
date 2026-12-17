#if !defined(AFX_TAPESET_H__E4B7DC33_3B01_11D2_947C_02608CA0D980__INCLUDED_)
#define AFX_TAPESET_H__E4B7DC33_3B01_11D2_947C_02608CA0D980__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// TapeSet.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CTapeSet DAO recordset

class CTapeSet : public CDaoRecordset
{
public:
	CTapeSet(CDaoDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CTapeSet)

// Field/Param Data
	//{{AFX_FIELD(CTapeSet, CDaoRecordset)
	long	m_TAPE_CD;
	CString	m_TITLE;
	COleDateTime	m_INDAY;
	CString	m_DIRECTOR;
	CString	m_ACTOR;
	long	m_MONEY;
	//}}AFX_FIELD

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTapeSet)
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

#endif // !defined(AFX_TAPESET_H__E4B7DC33_3B01_11D2_947C_02608CA0D980__INCLUDED_)
