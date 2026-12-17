// FtpDlg.h : header file
//

#if !defined(AFX_FTPDLG_H__CC621AEB_1254_11D2_B4BB_00A02486730F__INCLUDED_)
#define AFX_FTPDLG_H__CC621AEB_1254_11D2_B4BB_00A02486730F__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

/////////////////////////////////////////////////////////////////////////////
// CFtpDlg dialog

#include "RoundButton.h"
#include "MyListCtrl.h"
#include "Hotbtn.h"
#include "CallbackInternetSession.h"
#include <afxinet.h>
class CFtpDlg : public CDialog
{
// Construction
public:
	void InitLocalList(); // 로컬 리스트 초기화
	BOOL RefreshLocalList(); // 로컬 리스트를 갱신한다.
	
	void InitRemoteList(); // 리모트 리스트 초기화
	BOOL RefreshRemoteList(); // 리모트 리스트를 갱신한다. 

	void InitToolBar(); // 툴바 생성
	void StatusList(CString& str); // 세션의 상태를 출력한다.

	CFtpDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CFtpDlg)
	enum { IDD = IDD_FTP_DIALOG };
	CHotButton	m_upBtn;
	CHotButton	m_downBtn;
	CMyListCtrl	m_localList;
	CMyListCtrl	m_remoteList;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFtpDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;
	CString      m_curDir; // 로컬 시스템의 현재 디렉토리
	CString      m_curRemoteDir; // 리모트 시스템의 현재 디렉토리
	CFtpConnection*  m_pFtp; // FTP 연결 객체(FTP 명령 제어)
	CCallbackInternetSession m_session; // 세션 객체
	CToolBar     m_wndToolBar; // 툴바 객체
	CString  m_updownFile; // 파일 업로드/다운로드시 사용
	int		 m_updownIndex; // 파일 업로드/다운로드시 사용

	// Generated message map functions
	//{{AFX_MSG(CFtpDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnDblclkLocalList(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDblclkRemoteList(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnConnect();
	afx_msg void OnDestroy();
	afx_msg void OnDisconnect();
	afx_msg void OnUpload();
	afx_msg void OnDownload();
	afx_msg void OnItemchangedRemoteList(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnItemchangedLocalList(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnInformation();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FTPDLG_H__CC621AEB_1254_11D2_B4BB_00A02486730F__INCLUDED_)
