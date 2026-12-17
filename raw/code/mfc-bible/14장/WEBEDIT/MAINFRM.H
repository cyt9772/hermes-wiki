// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__44ABBF12_F367_11D1_8B4F_00609772E731__INCLUDED_)
#define AFX_MAINFRM_H__44ABBF12_F367_11D1_8B4F_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "ExplorerDlg.h"
#include "ToolbarEx.h"
#include "UrlBar.h"
#include "CoolMenu.h"
#include "PaintCap.h"

#define WM_PAINTMYCAPTION  WM_USER+5


class CMainFrame : public CFrameWnd
{
protected: // create from serialization only
	CMainFrame();
	DECLARE_DYNCREATE(CMainFrame)

// Attributes
public:
	UINT m_nCurrentExample;
	CCoolMenuManager  m_menuManager;
	CCaptionPainter  m_capp;

// Operations
public:
	CStatusBar  m_wndStatusBar;

// Overrides
	void OnExample(UINT nCmdID);
	void OnUpdateExampleUI(CCmdUI* pCmdUI);
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual BOOL PreTranslateMessage(MSG* pMsg);
	//}}AFX_VIRTUAL

// Implementation
public:
	CString m_strRich;
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members
	CToolBarEx    m_wndToolBar;
	CToolBarEx m_wndEditTool;
	CToolBarEx m_wndBrowserBar;
	CToolBarEx m_wndFormBar;

private:


// Generated message map functions
protected:
	HICON m_hIcon;
	CUrlBar m_wndUrlBar;
	CExplorerDlg m_wndExplorerDlg;
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnShowfile();
	afx_msg void OnUpdateShowfile(CCmdUI* pCmdUI);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnLoadftp();
	afx_msg void OnMakeform();
	afx_msg void OnUpdateMakeform(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMakebutton(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMakecheck(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMakecombo(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMakeoption(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMaketext(CCmdUI* pCmdUI);
	afx_msg void OnUpdateMaketextarea(CCmdUI* pCmdUI);
	afx_msg void OnDestroy();
	//}}AFX_MSG
	LRESULT OnPaintMyCaption (WPARAM wp,LPARAM lp);
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__44ABBF12_F367_11D1_8B4F_00609772E731__INCLUDED_)
