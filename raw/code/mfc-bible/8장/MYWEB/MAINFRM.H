// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__FDEB8297_26E2_11D2_93C8_F086C3D70513__INCLUDED_)
#define AFX_MAINFRM_H__FDEB8297_26E2_11D2_93C8_F086C3D70513__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#define WM_MY_TASKBAR  WM_USER+9  // 사용자 정의 메시지 

class CMainFrame : public CFrameWnd
{
	
protected: // create from serialization only
	CMainFrame();
	DECLARE_DYNCREATE(CMainFrame)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	//}}AFX_VIRTUAL

// Implementation
public:
	void InitProgress();
	void InitAnimation();
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members
	CStatusBar		m_wndStatusBar;
	CToolBar		m_wndToolBar;
	CReBar			m_wndReBar;
	CDialogBar      m_wndDlgBar;  // URL bar
	CDialogBar		m_wndLinkBar; // Link bar

public:
	void AddUrl(LPCSTR strUrl);
	CAnimateCtrl    m_Animate; // 애니메이션 객체
	CProgressCtrl   m_Progress; // 진행바 객체
	BOOL			m_bTray; // 트레이 아이콘 설정 여부
	CImageList		m_imgCombo; // 콤보 박스에서 사용할 이미지 관리
// Generated message map functions
protected:
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnViewUrlbar();
	afx_msg void OnUpdateViewUrlbar(CCmdUI* pCmdUI);
	afx_msg void OnSelchangeUrlCombo();
	afx_msg void OnViewLinkbar();
	afx_msg void OnUpdateViewLinkbar(CCmdUI* pCmdUI);
	afx_msg void OnTrayIcon();
	afx_msg void OnDestroy();
	//}}AFX_MSG
	LONG TrayIconSetting(WPARAM wParam, LPARAM lParam);
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__FDEB8297_26E2_11D2_93C8_F086C3D70513__INCLUDED_)
