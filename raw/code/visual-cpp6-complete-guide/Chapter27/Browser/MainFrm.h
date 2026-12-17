// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__611334AA_1A91_4E2E_A593_F9A2FBE5377A__INCLUDED_)
#define AFX_MAINFRM_H__611334AA_1A91_4E2E_A593_F9A2FBE5377A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class CMainFrame : public CFrameWnd
{
	
protected: // create from serialization only
	CMainFrame();
	DECLARE_DYNCREATE(CMainFrame)

// Attributes
public:
	int CreateAnimateCtrl();
	int CreateAddressWnd();
	int CreateStatusBar();
	int CreateReBar();
	int CreateToolBar();

	void StartAnimation();
	void SetAddress(LPCTSTR lpszUrl);
// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members
	CToolBar    	m_wndToolBar;	// 도구 모음
	CReBar      	m_wndReBar;		// ReBar
	CComboBoxEx 	m_wndAddress;	// URL 입력창
	CAnimateCtrl 	m_wndAnimate;	// 애니메이션 컨트롤
	CStatusBar  	m_wndStatusBar;	// 상태 표시줄

// Generated message map functions
protected:
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG
	afx_msg void OnDropDown(NMHDR* pNotifyStruct, LRESULT* pResult);
	afx_msg void OnNewAddressEnter();
	afx_msg void DoNothing();
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__611334AA_1A91_4E2E_A593_F9A2FBE5377A__INCLUDED_)
