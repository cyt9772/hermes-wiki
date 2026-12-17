// D3DCubicView.h : interface of the CD3DCubicView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_D3DCUBICVIEW_H__3BFECBAF_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
#define AFX_D3DCUBICVIEW_H__3BFECBAF_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000


#include <d3drmwin.h>
class CD3DCubicView : public CView
{
protected: // create from serialization only
	CD3DCubicView();
	DECLARE_DYNCREATE(CD3DCubicView)

// Attributes
public:
	CD3DCubicDoc* GetDocument();
	LPDIRECT3DRM pD3DRM;	// Direct3D retained mode 객체
	LPDIRECT3DRMFRAME pD3DSceneFrame;		// Direct3D 씬 프레임
	LPDIRECT3DRMFRAME pD3DCameraFrame;		// Direct3D 카메라 프레임
	LPDIRECTDRAWCLIPPER pDDClipper;		// DirectDraw 클리퍼
	LPDIRECT3DRMDEVICE pD3DRMDevice;		// Direct3D 디바이스
	LPDIRECT3DRMVIEWPORT pD3DViewport;		// Direct 3D 뷰포트


// Operations
public:
	
	BOOL SetupD3DRM();	//Direct3D RM 초기화
	BOOL CreateDevice();	//디바이스 초기화
	BOOL CreateViewport();	//뷰포트 초기화
	BOOL RenderingScene(void);	// 씬 렌더링
	BOOL SetRenderingLights(void);	// 렌더링 라이트 설정



// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CD3DCubicView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CD3DCubicView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CD3DCubicView)
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnPaint();
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in D3DCubicView.cpp
inline CD3DCubicDoc* CD3DCubicView::GetDocument()
   { return (CD3DCubicDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_D3DCUBICVIEW_H__3BFECBAF_5977_11D2_866C_9CFAC8FBAE00__INCLUDED_)
