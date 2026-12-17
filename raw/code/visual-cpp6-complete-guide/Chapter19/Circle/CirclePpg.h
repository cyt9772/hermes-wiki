#if !defined(AFX_CIRCLEPPG_H__A4E59602_1D0E_48A4_A864_CFF04C34AEE1__INCLUDED_)
#define AFX_CIRCLEPPG_H__A4E59602_1D0E_48A4_A864_CFF04C34AEE1__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// CirclePpg.h : Declaration of the CCirclePropPage property page class.

////////////////////////////////////////////////////////////////////////////
// CCirclePropPage : See CirclePpg.cpp.cpp for implementation.

class CCirclePropPage : public COlePropertyPage
{
	DECLARE_DYNCREATE(CCirclePropPage)
	DECLARE_OLECREATE_EX(CCirclePropPage)

// Constructor
public:
	CCirclePropPage();

// Dialog Data
	//{{AFX_DATA(CCirclePropPage)
	enum { IDD = IDD_PROPPAGE_CIRCLE };
	CString	m_strCaption;
	//}}AFX_DATA

// Implementation
protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

// Message maps
protected:
	//{{AFX_MSG(CCirclePropPage)
		// NOTE - ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CIRCLEPPG_H__A4E59602_1D0E_48A4_A864_CFF04C34AEE1__INCLUDED)
