#if !defined(AFX_CIRCLECTL_H__C86EC66D_CFBA_43E9_8407_AED7DF1EA3B5__INCLUDED_)
#define AFX_CIRCLECTL_H__C86EC66D_CFBA_43E9_8407_AED7DF1EA3B5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

// CircleCtl.h : Declaration of the CCircleCtrl ActiveX Control class.

/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl : See CircleCtl.cpp for implementation.

class CCircleCtrl : public COleControl
{
	DECLARE_DYNCREATE(CCircleCtrl)

// Constructor
public:
	CCircleCtrl();
	void FillFlashColor();
	BOOL InCircle(CPoint& point);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CCircleCtrl)
	public:
	virtual void OnDraw(CDC* pdc, const CRect& rcBounds, const CRect& rcInvalid);
	virtual void DoPropExchange(CPropExchange* pPX);
	virtual void OnResetState();
	//}}AFX_VIRTUAL

// Implementation
protected:
	~CCircleCtrl();

	DECLARE_OLECREATE_EX(CCircleCtrl)    // Class factory and guid
	DECLARE_OLETYPELIB(CCircleCtrl)      // GetTypeInfo
	DECLARE_PROPPAGEIDS(CCircleCtrl)     // Property page IDs
	DECLARE_OLECTLTYPE(CCircleCtrl)		// Type name and misc status

// Message maps
	//{{AFX_MSG(CCircleCtrl)
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()

// Dispatch maps
	//{{AFX_DISPATCH(CCircleCtrl)
	OLE_COLOR m_flashColor;
	afx_msg void OnFlashColorChanged();
	afx_msg void Flash();
	//}}AFX_DISPATCH
	DECLARE_DISPATCH_MAP()

	afx_msg void AboutBox();

// Event maps
	//{{AFX_EVENT(CCircleCtrl)
	void FireClickInside(OLE_XPOS_PIXELS x, OLE_YPOS_PIXELS y)
		{FireEvent(eventidClickInside,EVENT_PARAM(VTS_XPOS_PIXELS  VTS_YPOS_PIXELS), x, y);}
	//}}AFX_EVENT
	DECLARE_EVENT_MAP()

// Dispatch and event IDs
public:
	enum {
	//{{AFX_DISP_ID(CCircleCtrl)
	dispidFlashColor = 1L,
	dispidFlash = 2L,
	eventidClickInside = 1L,
	//}}AFX_DISP_ID
	};
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CIRCLECTL_H__C86EC66D_CFBA_43E9_8407_AED7DF1EA3B5__INCLUDED)
