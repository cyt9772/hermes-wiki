#pragma once

class CTipDlg : public CDialog
{
public:
	CTipDlg(CWnd* pParent = NULL);	 // standard constructor
	//enum { IDD = IDD_TIP };
	BOOL	m_bStartup;
	CString	m_strTip;

	FILE* m_pStream;
	virtual ~CTipDlg();

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

	afx_msg void OnNextTip();
	afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
	virtual void OnOK();
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	DECLARE_MESSAGE_MAP()

	void GetNextTipString(CString& strNext);
};
