#if !defined(AFX_NAMECARD_H__61CB25B8_1AD8_4045_8596_84D057726A0D__INCLUDED_)
#define AFX_NAMECARD_H__61CB25B8_1AD8_4045_8596_84D057726A0D__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// Namecard.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CNamecard recordset

class CNamecard : public CRecordset
{
public:
	CNamecard(CDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CNamecard)

// Field/Param Data
	//{{AFX_FIELD(CNamecard, CRecordset)
	CString	m_strName;
	CString	m_strPhone;
	CString	m_strAddress;
	BOOL	m_bSex;
	CTime	m_dateBirth;
	//}}AFX_FIELD


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNamecard)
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
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NAMECARD_H__61CB25B8_1AD8_4045_8596_84D057726A0D__INCLUDED_)
