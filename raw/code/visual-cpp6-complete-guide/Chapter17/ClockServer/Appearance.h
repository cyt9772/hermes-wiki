#if !defined(AFX_APPEARANCE_H__9C07A3D6_44EF_472C_8DAC_EA8F97201948__INCLUDED_)
#define AFX_APPEARANCE_H__9C07A3D6_44EF_472C_8DAC_EA8F97201948__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// Appearance.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CAppearance command target

class CAppearance : public CCmdTarget
{
	DECLARE_DYNCREATE(CAppearance)


// Attributes
public:
	CAppearance();
	virtual ~CAppearance();

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAppearance)
	public:
	virtual void OnFinalRelease();
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CAppearance)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
	// Generated OLE dispatch map functions
	//{{AFX_DISPATCH(CAppearance)
	afx_msg short GetTickness(short index);
	afx_msg void SetTickness(short index, short nNewValue);
	afx_msg short GetLength(short index);
	afx_msg void SetLength(short index, short nNewValue);
	afx_msg long GetColor(short index);
	afx_msg void SetColor(short index, long nNewValue);
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()
	DECLARE_INTERFACE_MAP()

public:
	short m_Tickness[3];
	short m_Length[3];
	long m_Color[3];

};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_APPEARANCE_H__9C07A3D6_44EF_472C_8DAC_EA8F97201948__INCLUDED_)
