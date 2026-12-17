// MidiExDlg.h : header file
//

#if !defined(AFX_MIDIEXDLG_H__B325AE08_C41E_45F8_8EA8_717DAB767D9A__INCLUDED_)
#define AFX_MIDIEXDLG_H__B325AE08_C41E_45F8_8EA8_717DAB767D9A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CMidiExDlg dialog

#include "MidiOut.h"

class CMidiExDlg : public CDialog
{
// Construction
public:
	CMidiExDlg(CWnd* pParent = NULL);	// standard constructor

	
	CMidiOut* MidiOut;
// Dialog Data
	//{{AFX_DATA(CMidiExDlg)
	enum { IDD = IDD_MIDIEX_DIALOG };
	CComboBox	m_instrument;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMidiExDlg)
	public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CMidiExDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnButton1();
	afx_msg void OnSelchangeComboInstrument();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MIDIEXDLG_H__B325AE08_C41E_45F8_8EA8_717DAB767D9A__INCLUDED_)
