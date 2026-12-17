#if !defined(AFX_CALCULATOR_H__FCDFEAA5_A65C_49B8_9970_65BFB698FF99__INCLUDED_)
#define AFX_CALCULATOR_H__FCDFEAA5_A65C_49B8_9970_65BFB698FF99__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// Calculator.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CCalculator command target

class CCalculator : public CCmdTarget
{
	DECLARE_DYNCREATE(CCalculator)

	CCalculator();           // protected constructor used by dynamic creation

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCalculator)
	public:
	virtual void OnFinalRelease();
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CCalculator();

	// Generated message map functions
	//{{AFX_MSG(CCalculator)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
	DECLARE_OLECREATE(CCalculator)

	// Generated OLE dispatch map functions
	//{{AFX_DISPATCH(CCalculator)
	afx_msg long Add(long a, long b);
	afx_msg long Sub(long a, long b);
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()
	DECLARE_INTERFACE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CALCULATOR_H__FCDFEAA5_A65C_49B8_9970_65BFB698FF99__INCLUDED_)
