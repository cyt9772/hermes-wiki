#if !defined(AFX_NUMEDITCTL_H__E7DB2ADF_22BF_4997_A69C_CCF1462B5482__INCLUDED_)
#define AFX_NUMEDITCTL_H__E7DB2ADF_22BF_4997_A69C_CCF1462B5482__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// NumEditCtl.h : Declaration of the CNumEditCtrl ActiveX Control class.

/////////////////////////////////////////////////////////////////////////////
// CNumEditCtrl : See NumEditCtl.cpp for implementation.

class CNumEditCtrl : public COleControl
{
	DECLARE_DYNCREATE(CNumEditCtrl)

// Constructor
public:
	CNumEditCtrl();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNumEditCtrl)
	public:
	virtual void OnDraw(CDC* pdc, const CRect& rcBounds, const CRect& rcInvalid);
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void DoPropExchange(CPropExchange* pPX);
	virtual void OnResetState();
	//}}AFX_VIRTUAL

// Implementation
protected:
	~CNumEditCtrl();

	DECLARE_OLECREATE_EX(CNumEditCtrl)    // Class factory and guid
	DECLARE_OLETYPELIB(CNumEditCtrl)      // GetTypeInfo
	DECLARE_PROPPAGEIDS(CNumEditCtrl)     // Property page IDs
	DECLARE_OLECTLTYPE(CNumEditCtrl)		// Type name and misc status

	// Subclassed control support
	BOOL IsSubclassedControl();
	LRESULT OnOcmCommand(WPARAM wParam, LPARAM lParam);

// Message maps
	//{{AFX_MSG(CNumEditCtrl)
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

// Dispatch maps
	//{{AFX_DISPATCH(CNumEditCtrl)
		// NOTE - ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()

	afx_msg void AboutBox();

// Event maps
	//{{AFX_EVENT(CNumEditCtrl)
		// NOTE - ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_EVENT
	DECLARE_EVENT_MAP()

// Dispatch and event IDs
public:
	enum {
	//{{AFX_DISP_ID(CNumEditCtrl)
		// NOTE: ClassWizard will add and remove enumeration elements here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_DISP_ID
	};
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NUMEDITCTL_H__E7DB2ADF_22BF_4997_A69C_CCF1462B5482__INCLUDED)
