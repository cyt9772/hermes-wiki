// CircleCtl.cpp : Implementation of the CCircleCtrl ActiveX Control class.

#include "stdafx.h"
#include "Circle.h"
#include "CircleCtl.h"
#include "CirclePpg.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


IMPLEMENT_DYNCREATE(CCircleCtrl, COleControl)


/////////////////////////////////////////////////////////////////////////////
// Message map

BEGIN_MESSAGE_MAP(CCircleCtrl, COleControl)
	//{{AFX_MSG_MAP(CCircleCtrl)
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	//}}AFX_MSG_MAP
	ON_OLEVERB(AFX_IDS_VERB_PROPERTIES, OnProperties)
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// Dispatch map

BEGIN_DISPATCH_MAP(CCircleCtrl, COleControl)
	//{{AFX_DISPATCH_MAP(CCircleCtrl)
	DISP_PROPERTY_NOTIFY(CCircleCtrl, "FlashColor", m_flashColor, OnFlashColorChanged, VT_COLOR)
	DISP_FUNCTION(CCircleCtrl, "Flash", Flash, VT_EMPTY, VTS_NONE)
	DISP_STOCKPROP_FORECOLOR()
	DISP_STOCKPROP_BACKCOLOR()
	DISP_STOCKPROP_CAPTION()
	DISP_STOCKPROP_FONT()
	//}}AFX_DISPATCH_MAP
	DISP_FUNCTION_ID(CCircleCtrl, "AboutBox", DISPID_ABOUTBOX, AboutBox, VT_EMPTY, VTS_NONE)
END_DISPATCH_MAP()


/////////////////////////////////////////////////////////////////////////////
// Event map

BEGIN_EVENT_MAP(CCircleCtrl, COleControl)
	//{{AFX_EVENT_MAP(CCircleCtrl)
	EVENT_CUSTOM("ClickInside", FireClickInside, VTS_XPOS_PIXELS  VTS_YPOS_PIXELS)
	EVENT_STOCK_MOUSEDOWN()
	EVENT_STOCK_MOUSEUP()
	//}}AFX_EVENT_MAP
END_EVENT_MAP()


/////////////////////////////////////////////////////////////////////////////
// Property pages

// TODO: Add more property pages as needed.  Remember to increase the count!
BEGIN_PROPPAGEIDS(CCircleCtrl, 3)
	PROPPAGEID(CCirclePropPage::guid)
	PROPPAGEID(CLSID_CColorPropPage)
	PROPPAGEID(CLSID_CFontPropPage)
END_PROPPAGEIDS(CCircleCtrl)


/////////////////////////////////////////////////////////////////////////////
// Initialize class factory and guid

IMPLEMENT_OLECREATE_EX(CCircleCtrl, "CIRCLE.CircleCtrl.1",
	0xda379ca5, 0x986e, 0x42b0, 0xb9, 0x37, 0x54, 0x45, 0xe7, 0x99, 0x55, 0x42)


/////////////////////////////////////////////////////////////////////////////
// Type library ID and version

IMPLEMENT_OLETYPELIB(CCircleCtrl, _tlid, _wVerMajor, _wVerMinor)


/////////////////////////////////////////////////////////////////////////////
// Interface IDs

const IID BASED_CODE IID_DCircle =
		{ 0x7f268e9b, 0x8470, 0x49ee, { 0xa5, 0xd, 0xe4, 0xfd, 0x36, 0x46, 0xea, 0x45 } };
const IID BASED_CODE IID_DCircleEvents =
		{ 0x5aa06355, 0x4f26, 0x4d8a, { 0xa3, 0x14, 0x19, 0x6f, 0x64, 0xba, 0x19, 0x17 } };


/////////////////////////////////////////////////////////////////////////////
// Control type information

static const DWORD BASED_CODE _dwCircleOleMisc =
	OLEMISC_ACTIVATEWHENVISIBLE |
	OLEMISC_SETCLIENTSITEFIRST |
	OLEMISC_INSIDEOUT |
	OLEMISC_CANTLINKINSIDE |
	OLEMISC_RECOMPOSEONRESIZE;

IMPLEMENT_OLECTLTYPE(CCircleCtrl, IDS_CIRCLE, _dwCircleOleMisc)


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::CCircleCtrlFactory::UpdateRegistry -
// Adds or removes system registry entries for CCircleCtrl

BOOL CCircleCtrl::CCircleCtrlFactory::UpdateRegistry(BOOL bRegister)
{
	// TODO: Verify that your control follows apartment-model threading rules.
	// Refer to MFC TechNote 64 for more information.
	// If your control does not conform to the apartment-model rules, then
	// you must modify the code below, changing the 6th parameter from
	// afxRegApartmentThreading to 0.

	if (bRegister)
		return AfxOleRegisterControlClass(
			AfxGetInstanceHandle(),
			m_clsid,
			m_lpszProgID,
			IDS_CIRCLE,
			IDB_CIRCLE,
			afxRegApartmentThreading,
			_dwCircleOleMisc,
			_tlid,
			_wVerMajor,
			_wVerMinor);
	else
		return AfxOleUnregisterClass(m_clsid, m_lpszProgID);
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::CCircleCtrl - Constructor

CCircleCtrl::CCircleCtrl()
{
	InitializeIIDs(&IID_DCircle, &IID_DCircleEvents);

	// TODO: Initialize your control's instance data here.
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::~CCircleCtrl - Destructor

CCircleCtrl::~CCircleCtrl()
{
	// TODO: Cleanup your control's instance data here.
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::OnDraw - Drawing function

void CCircleCtrl::OnDraw(
			CDC* pdc, const CRect& rcBounds, const CRect& rcInvalid)
{
	// GDI 오브젝트 선택
	CBrush bkBrush(TranslateColor(GetBackColor()));
	CBrush *pOldBrush = pdc->SelectObject(&bkBrush);
	CPen *pOldPen = (CPen*)pdc->SelectStockObject(BLACK_PEN);
	CFont *pOldFont = SelectStockFont(pdc);

	// 배경 지우기
	pdc->Rectangle(rcBounds);

	// 원 그리기
	pdc->Ellipse(rcBounds);

	// 텍스트 그리기
	pdc->SetTextColor(TranslateColor(GetForeColor()));
	pdc->SetBkMode(TRANSPARENT);
	pdc->DrawText(CString(GetText()), (LPRECT)&rcBounds, 
		DT_CENTER|DT_VCENTER|DT_SINGLELINE);

	// DC 복원
	pdc->SelectObject(pOldFont);
	pdc->SelectObject(pOldPen);
	pdc->SelectObject(pOldBrush);
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::DoPropExchange - Persistence support

void CCircleCtrl::DoPropExchange(CPropExchange* pPX)
{
	ExchangeVersion(pPX, MAKELONG(_wVerMinor, _wVerMajor));
	COleControl::DoPropExchange(pPX);

	if (pPX->GetVersion() == (DWORD)MAKELONG(_wVerMinor, _wVerMajor))
	{
		PX_Color(pPX, _T("FlashColor"), m_flashColor, RGB(255, 255, 0));
	}
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::OnResetState - Reset control to default state

void CCircleCtrl::OnResetState()
{
	COleControl::OnResetState();  // Resets defaults found in DoPropExchange

	// TODO: Reset any other control state here.
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl::AboutBox - Display an "About" box to the user

void CCircleCtrl::AboutBox()
{
	CDialog dlgAbout(IDD_ABOUTBOX_CIRCLE);
	dlgAbout.DoModal();
}


/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl message handlers

void CCircleCtrl::OnFlashColorChanged() 
{
	// TODO: Add notification handler code

	SetModifiedFlag();
}

void CCircleCtrl::Flash() 
{
	FillFlashColor();
	Sleep(50);
	InvalidateControl();
}

void CCircleCtrl::FillFlashColor()
{
	CDC* pdc;
	pdc = GetDC();
	CRect rc;
	GetClientRect(rc);

	// GDI 오브젝트 선택
	CBrush bkBrush(TranslateColor(m_flashColor));
	CBrush *pOldBrush = pdc->SelectObject(&bkBrush);
	CPen *pOldPen = (CPen*)pdc->SelectStockObject(BLACK_PEN);

	// 원 그리기
	pdc->Ellipse(rc);

	// DC 복원
	pdc->SelectObject(pOldPen);
	pdc->SelectObject(pOldBrush);

	ReleaseDC(pdc);
}

void CCircleCtrl::OnLButtonDown(UINT nFlags, CPoint point) 
{
	if(InCircle(point))
	{
		FillFlashColor();
		SetCapture();
		FireClickInside(point.x, point.y);
	}

	COleControl::OnLButtonDown(nFlags, point);
}

void CCircleCtrl::OnLButtonUp(UINT nFlags, CPoint point) 
{
	InvalidateControl();
	ReleaseCapture();

	COleControl::OnLButtonUp(nFlags, point);
}

BOOL CCircleCtrl::InCircle(CPoint& point)
{
	CRect rc;
	GetClientRect(rc);

	// 반지름 계산
	double a = (rc.right - rc.left) / 2;
	double b = (rc.bottom - rc.top) / 2;

	// 중심점 계산
	double x = point.x - (rc.left + rc.right)/2;
	double y = point.y - (rc.top + rc.bottom)/2;

	// 타원의 공식 적용
	return ((x * x) / (a * a) + (y * y) / (b * b) <= 1);
}
