// NamecardSet.h : interface of the CNamecardSet class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_NAMECARDSET_H__4879456A_38AD_4981_98E4_EC14DF81C3EC__INCLUDED_)
#define AFX_NAMECARDSET_H__4879456A_38AD_4981_98E4_EC14DF81C3EC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CNamecardSet : public CRecordset
{
public:
	CNamecardSet(CDatabase* pDatabase = NULL);
	DECLARE_DYNAMIC(CNamecardSet)

// Field/Param Data
	//{{AFX_FIELD(CNamecardSet, CRecordset)
	CString	m_strName;
	CString	m_strPhone;
	CString	m_strAddress;
	BOOL	m_bSex;
	CTime	m_dateBirth;
	//}}AFX_FIELD

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNamecardSet)
	public:
	virtual CString GetDefaultConnect();	// Default connection string
	virtual CString GetDefaultSQL(); 	// default SQL for Recordset
	virtual void DoFieldExchange(CFieldExchange* pFX);	// RFX support
	//}}AFX_VIRTUAL

// Implementation
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NAMECARDSET_H__4879456A_38AD_4981_98E4_EC14DF81C3EC__INCLUDED_)

