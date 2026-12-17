// ClockServerDoc.h : interface of the CClockServerDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_CLOCKSERVERDOC_H__A5EA2C12_82B3_49B7_AD4E_5D3291C657D5__INCLUDED_)
#define AFX_CLOCKSERVERDOC_H__A5EA2C12_82B3_49B7_AD4E_5D3291C657D5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "Appearance.h"
#include "TimeZone.h"


class CClockServerDoc : public CDocument
{
protected: // create from serialization only
	CClockServerDoc();
	DECLARE_DYNCREATE(CClockServerDoc)

// Attributes
public:
	CAppearance m_Appearance;
	CTimeZone	m_TimeZone;
	DWORD	m_dwID;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClockServerDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual void OnFinalRelease();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CClockServerDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CClockServerDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

	// Generated OLE dispatch map functions
	//{{AFX_DISPATCH(CClockServerDoc)
	afx_msg LPDISPATCH GetAppearance();
	afx_msg void SetAppearance(LPDISPATCH newValue);
	afx_msg LPDISPATCH GetTimeZone();
	afx_msg void SetTimeZone(LPDISPATCH newValue);
	afx_msg void ShowWindow();
	afx_msg void UpdateWindow();
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()
	DECLARE_INTERFACE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLOCKSERVERDOC_H__A5EA2C12_82B3_49B7_AD4E_5D3291C657D5__INCLUDED_)
