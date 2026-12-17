// ComClientDlg.h : header file
//

#if !defined(AFX_COMCLIENTDLG_H__00A0930B_09D1_439D_A82A_F2BCBB50B753__INCLUDED_)
#define AFX_COMCLIENTDLG_H__00A0930B_09D1_439D_A82A_F2BCBB50B753__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CComClientDlg dialog


// {6F207623-605E-447c-A93D-C21F942A934A}
static const CLSID CLSID_ICalculator = 
{ 0x6f207623, 0x605e, 0x447c, { 0xa9, 0x3d, 0xc2, 0x1f, 0x94, 0x2a, 0x93, 0x4a } };

// {D4A98FAB-41A8-48a0-89A8-5E73A60956BD}
static const IID IID_ICalculator = 
{ 0xd4a98fab, 0x41a8, 0x48a0, { 0x89, 0xa8, 0x5e, 0x73, 0xa6, 0x9, 0x56, 0xbd } };

struct ICalculator : public IUnknown
{
	virtual HRESULT __stdcall Add(int a, int b, int *result) = 0;
	virtual HRESULT __stdcall Sub(int a, int b, int *result) = 0;
};


class CComClientDlg : public CDialog
{
// Construction
public:
	CComClientDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CComClientDlg)
	enum { IDD = IDD_COMCLIENT_DIALOG };
	int		m_A;
	int		m_B;
	int		m_Result;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CComClientDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CComClientDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnAdd();
	afx_msg void OnSub();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COMCLIENTDLG_H__00A0930B_09D1_439D_A82A_F2BCBB50B753__INCLUDED_)
