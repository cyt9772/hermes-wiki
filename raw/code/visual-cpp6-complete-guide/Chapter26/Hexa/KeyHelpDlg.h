#pragma once

class CKeyHelpDlg : public CDialog
{
// Construction
public:
	void ShiftBlockSet( int dir );
	void EraseBlockSet();
	void PutBKImg();
	void PutBlockSet();
	CKeyHelpDlg(CWnd* pParent = NULL);   // standard constructor

	enum { IDD = IDD_KEYHELP};
	CButton	m_but10;
	CButton	m_but9;
	CButton	m_but8;
	CButton	m_but7;
	CButton	m_but6;
	CButton	m_but5;
	CButton	m_but4;
	CButton	m_but3;
	CButton	m_but2;
	CButton	m_but1;
	CString	m_strHelp;

public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

protected:
	char m_CurSet[3];
	int	m_nBX, m_nBY;
	char m_HexMap[3][7];

	CBitmap	m_Block;
	CBitmap	m_BKImg;
	CBitmap m_bitmap[9];

	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	afx_msg void OnButton3();
	afx_msg void OnButton4();
	afx_msg void OnButton5();
	afx_msg void OnButton6();
	afx_msg void OnButton7();
	afx_msg void OnButton8();
	afx_msg void OnButton9();
	afx_msg void OnButton10();
	DECLARE_MESSAGE_MAP()
};

