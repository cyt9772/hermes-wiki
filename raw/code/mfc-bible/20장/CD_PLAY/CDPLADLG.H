// cdpladlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCdplayerDlg dialog

#include "cdaudio.h"

class CCdplayerDlg : public CDialog
{
// Construction
public:
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	CCdplayerDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CCdplayerDlg)
	enum { IDD = IDD_CDPLAYER_DIALOG };
	CComboBox	m_Combo;
	CBitmapButton	m_Eject;
	CBitmapButton	m_Stop;
	CBitmapButton	m_Prev;
	CBitmapButton	m_Play;
	CBitmapButton	m_Pause;
	CBitmapButton	m_Next;
	//}}AFX_DATA

// private member functions
private:
	void	OnInsertCD();		// 새로운 CD를 삽입하면 호출된다.
	void	UpdateCDInfo();		// CD에 대한 정보를 갱신한다.

// private data members
private:
	CCDAudio	m_CD;	  // CD 오디오 객체
	BOOL		m_bMedia; // CD 존재 여부
// Implementation
protected:
	CToolTipCtrl m_tooltip;
	HICON   m_hIcon;
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support

	// Generated message map functions
	//{{AFX_MSG(CCdplayerDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnEject();
	afx_msg void OnNext();
	afx_msg void OnPause();
	afx_msg void OnPlay();
	afx_msg void OnPrev();
	afx_msg void OnStop();
	afx_msg void OnSelchangeTrack();
	afx_msg void OnDestroy();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	//}}AFX_MSG
	LONG OnMCINotify(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};
