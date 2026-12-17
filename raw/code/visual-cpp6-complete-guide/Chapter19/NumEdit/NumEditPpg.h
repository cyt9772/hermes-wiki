#if !defined(AFX_NUMEDITPPG_H__D35DFD83_6428_4CD4_B489_CF63B87074DD__INCLUDED_)
#define AFX_NUMEDITPPG_H__D35DFD83_6428_4CD4_B489_CF63B87074DD__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// NumEditPpg.h : Declaration of the CNumEditPropPage property page class.

////////////////////////////////////////////////////////////////////////////
// CNumEditPropPage : See NumEditPpg.cpp.cpp for implementation.

class CNumEditPropPage : public COlePropertyPage
{
	DECLARE_DYNCREATE(CNumEditPropPage)
	DECLARE_OLECREATE_EX(CNumEditPropPage)

// Constructor
public:
	CNumEditPropPage();

// Dialog Data
	//{{AFX_DATA(CNumEditPropPage)
	enum { IDD = IDD_PROPPAGE_NUMEDIT };
		// NOTE - ClassWizard will add data members here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DATA

// Implementation
protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

// Message maps
protected:
	//{{AFX_MSG(CNumEditPropPage)
		// NOTE - ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NUMEDITPPG_H__D35DFD83_6428_4CD4_B489_CF63B87074DD__INCLUDED)
