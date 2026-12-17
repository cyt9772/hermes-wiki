#if !defined(AFX_GOSET_H__766F2CC1_46D8_11D2_97BF_00A0242B2B7B__INCLUDED_)
#define AFX_GOSET_H__766F2CC1_46D8_11D2_97BF_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// GoSet.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CGoSet recordset

class CGoSet : public CRecordset
{
public:
	CGoSet(CDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CGoSet)

// Field/Param Data
	//{{AFX_FIELD(CGoSet, CRecordset)
	CString	m_ID;
	CString	m_PASSWORD;
	CString	m_NAME;
	long	m_SCORE;
	long	m_JOINING;
	//}}AFX_FIELD


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoSet)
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

#endif // !defined(AFX_GOSET_H__766F2CC1_46D8_11D2_97BF_00A0242B2B7B__INCLUDED_)
