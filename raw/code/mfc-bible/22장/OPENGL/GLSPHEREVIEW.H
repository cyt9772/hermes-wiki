// GlSphereView.h : interface of the CGlSphereView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GLSPHEREVIEW_H__6343FD6D_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
#define AFX_GLSPHEREVIEW_H__6343FD6D_5D51_11D2_866C_CF97D87912AA__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
#include <gl.h>
#include <glu.h>
#include <glaux.h>

class CGlSphereView : public CView
{
protected: // create from serialization only
	CGlSphereView();
	DECLARE_DYNCREATE(CGlSphereView)

// Attributes
public:
	CGlSphereDoc* GetDocument();

	int m_GLPixelIndex;
	HGLRC m_hGLContext;
	float m_xRotate;
	float m_yRotate;
	float m_xTranslation;
	float m_yTranslation;
	float m_zTranslation;
	float m_xScale;
	float m_yScale;
	float m_zScale;

// Operations
public:
	BOOL CreatePixelFormat(HDC hDC);
	BOOL CreateRC(HDC hDC);
	void RenderingScene();


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGlSphereView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	protected:
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CGlSphereView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGlSphereView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnDestroy();
	afx_msg void OnPaint();
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnTimer(UINT nIDEvent);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // debug version in GlSphereView.cpp
inline CGlSphereDoc* CGlSphereView::GetDocument()
   { return (CGlSphereDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GLSPHEREVIEW_H__6343FD6D_5D51_11D2_866C_CF97D87912AA__INCLUDED_)
