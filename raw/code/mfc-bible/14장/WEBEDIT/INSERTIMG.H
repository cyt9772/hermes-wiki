#if !defined(AFX_INSERTIMG_H__30443764_FC46_11D1_8B5B_00609772E731__INCLUDED_)
#define AFX_INSERTIMG_H__30443764_FC46_11D1_8B5B_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// InsertImg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CInsertImg dialog

class CInsertImg : public CDialog
{
// Construction
public:
	CString m_strFile;
	CInsertImg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CInsertImg)
	enum { IDD = IDD_INSERTIMG };
	CComboBox	m_cbTextAlign;
	CComboBox	m_cbImgAlign;
	CString	m_strImgFile;
	CString	m_strImgPath;
	CString	m_strBorder;
	CString	m_strHeight;
	CString	m_strHSpace;
	CString	m_strVSpace;
	CString	m_strWidth;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CInsertImg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CInsertImg)
	afx_msg void OnOpenfile();
	virtual BOOL OnInitDialog();
	afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_INSERTIMG_H__30443764_FC46_11D1_8B5B_00609772E731__INCLUDED_)
