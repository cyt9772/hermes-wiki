#if !defined(AFX_TIMEZONE_H__8F58DAB4_BEE1_4AEE_AE42_A12F17A4C101__INCLUDED_)
#define AFX_TIMEZONE_H__8F58DAB4_BEE1_4AEE_AE42_A12F17A4C101__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// TimeZone.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CTimeZone command target

class CTimeZone : public CCmdTarget
{
	DECLARE_DYNCREATE(CTimeZone)


// Attributes
public:
	CTimeZone();
	virtual ~CTimeZone();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CTimeZone)
	public:
	virtual void OnFinalRelease();
	//}}AFX_VIRTUAL

// Implementation
protected:
	// Generated message map functions
	//{{AFX_MSG(CTimeZone)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
	// Generated OLE dispatch map functions
	//{{AFX_DISPATCH(CTimeZone)
	afx_msg void OnCityChanged();
	afx_msg void OnBiasChanged();
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()
	DECLARE_INTERFACE_MAP()

public:
	short m_bias;
	CString m_city;
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_TIMEZONE_H__8F58DAB4_BEE1_4AEE_AE42_A12F17A4C101__INCLUDED_)
