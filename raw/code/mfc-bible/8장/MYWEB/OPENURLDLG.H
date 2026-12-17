#if !defined(AFX_OPENURLDLG_H__59B45263_2F73_11D2_93C8_BF0BAD658A0C__INCLUDED_)
#define AFX_OPENURLDLG_H__59B45263_2F73_11D2_93C8_BF0BAD658A0C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// OpenUrlDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// COpenUrlDlg dialog

class COpenUrlDlg : public CDialog
{
// Construction
public:
	COpenUrlDlg(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(COpenUrlDlg)
	enum { IDD = IDD_URLDLG };
	CBitmapButton	m_OK;      // 비트맵 버튼으로 서브 클래싱한다.
	CBitmapButton	m_Cancel;  // 비트맵 버튼으로 서브 클래싱한다.
	CString	m_Url;			   // 입력된 인터넷 주소 저장	
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(COpenUrlDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(COpenUrlDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_OPENURLDLG_H__59B45263_2F73_11D2_93C8_BF0BAD658A0C__INCLUDED_)
