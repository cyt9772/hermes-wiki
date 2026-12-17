#pragma once


class CRankDlg : public CDialog
{
// Construction
public:
	CRankDlg(CWnd* pParent = NULL);   // standard constructor
	CString m_strName[10], m_strScore[10];
	enum { IDD = IDD_RANK};
	CListCtrl	m_ctrlList;


protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

protected:

	virtual BOOL OnInitDialog();
	DECLARE_MESSAGE_MAP()
};

