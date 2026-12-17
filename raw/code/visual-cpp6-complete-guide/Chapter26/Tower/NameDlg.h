#pragma once

class CNameDlg : public CDialog
{
public:
	CNameDlg(CWnd* pParent = NULL);   // standard constructor

	enum { IDD = IDD_NAME };
	CString	m_strName;

protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	DECLARE_MESSAGE_MAP()
};

