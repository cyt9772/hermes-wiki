#if !defined(AFX_SAVERTEXT_H__56C76EA2_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
#define AFX_SAVERTEXT_H__56C76EA2_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SaverText.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CSaverText window

class CSaverText : public CStatic
{
// Construction
public:
	CSaverText();

public:
	BOOL	Create(CString strText, CRect rcDrawRect, CWnd* pParentWnd);
	void	MoveText();

private:
	int			m_nXCenterPos, m_nYCenterPos;
	BOOL		m_bXPlus, m_bYPlus;
	CRect		m_rcDrawRect;
	CString		m_strText;

public:
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSaverText)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CSaverText();

	// Generated message map functions
protected:
	//{{AFX_MSG(CSaverText)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SAVERTEXT_H__56C76EA2_6C5B_11D2_A360_FF17E4B3AF6E__INCLUDED_)
