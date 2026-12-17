// ClockServerView.cpp : implementation of the CClockServerView class
//

#include "stdafx.h"
#include "ClockServer.h"

#include "ClockServerDoc.h"
#include "ClockServerView.h"

#include <math.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClockServerView

IMPLEMENT_DYNCREATE(CClockServerView, CView)

BEGIN_MESSAGE_MAP(CClockServerView, CView)
	//{{AFX_MSG_MAP(CClockServerView)
	ON_WM_CREATE()
	ON_WM_DESTROY()
	ON_WM_TIMER()
	ON_WM_ERASEBKGND()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CClockServerView construction/destruction

CClockServerView::CClockServerView()
{
	// TODO: add construction code here

}

CClockServerView::~CClockServerView()
{
}

BOOL CClockServerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CClockServerView diagnostics

#ifdef _DEBUG
void CClockServerView::AssertValid() const
{
	CView::AssertValid();
}

void CClockServerView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CClockServerDoc* CClockServerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CClockServerDoc)));
	return (CClockServerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CClockServerView message handlers

int CClockServerView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	SetTimer(0, 1000, NULL);	
	return 0;
}

void CClockServerView::OnDestroy() 
{
	CView::OnDestroy();
	KillTimer(0);	
}

void CClockServerView::OnTimer(UINT nIDEvent) 
{
	Invalidate();	
	CView::OnTimer(nIDEvent);
}


static const CPoint CENTER(100, 100);
static const double PI = 3.14159;

CPoint CClockServerView::AngleToPoint(int nAngle, int nRadius, CPoint center)
{
	double radian = (nAngle-90)*PI/180;

	CPoint point;
	point.x = center.x + (int)(nRadius*cos(radian));
	point.y = center.y + (int)(nRadius*sin(radian));
	
	return point;
}

void CClockServerView::Draw3dRect(CDC *pDC, CPoint point, int size)
{
	pDC->Draw3dRect(point.x-size/2, point.y-size/2, size, size, 
	   GetSysColor(COLOR_BTNHIGHLIGHT), GetSysColor(COLOR_BTNSHADOW));
}


/////////////////////////////////////////////////////////////////////////////
// CClockServerView drawing
void CClockServerView::OnDraw(CDC* pDC)
{
	CClockServerDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CPoint point;
	int size;
	SYSTEMTIME st;
	GetSystemTime(&st);

	// 시간 얻기
	int Hour = (st.wHour + pDoc->m_TimeZone.m_bias) % 24;
	int Min = st.wMinute;
	int Sec = st.wSecond;

	// 도시명 출력
	pDC->SetBkMode(TRANSPARENT);
	pDC->DrawText(pDoc->m_TimeZone.m_city, CRect(0, 190, 200, 210), 
		DT_CENTER|DT_VCENTER|DT_SINGLELINE);

	// 눈금 그리기
	for(int angle=0 ; angle<360 ; angle+=5)
	{
		point = AngleToPoint(angle, 80, CENTER);
		
		if(angle%30==0) size = 6;
		else size = 2;

		Draw3dRect(pDC, point, size);
	}

	// 시침 그리기
	CPen penH(PS_SOLID, pDoc->m_Appearance.m_Tickness[0], 
		pDoc->m_Appearance.m_Color[0]);
	pDC->SelectObject(&penH);
	pDC->MoveTo(CENTER);
	pDC->LineTo(AngleToPoint(Hour*30+Min/2, pDoc->m_Appearance.m_Length[0], 
		CENTER));

	// 분침 그리기
	CPen penM(PS_SOLID, pDoc->m_Appearance.m_Tickness[1], 
		pDoc->m_Appearance.m_Color[1]);
	pDC->SelectObject(&penM);
	pDC->MoveTo(CENTER);
	pDC->LineTo(AngleToPoint(Min*6+Sec/10, pDoc->m_Appearance.m_Length[1], 
		CENTER));

	// 초침 그리기
	CPen penS(PS_SOLID, pDoc->m_Appearance.m_Tickness[2], 
		pDoc->m_Appearance.m_Color[2]);
	pDC->SelectObject(&penS);
	pDC->MoveTo(CENTER);
	pDC->LineTo(AngleToPoint(Sec*6, pDoc->m_Appearance.m_Length[2], CENTER));

	pDC->SelectStockObject(BLACK_PEN);
}


BOOL CClockServerView::OnEraseBkgnd(CDC* pDC) 
{
	CRect rc;
	GetClientRect(rc);

	pDC->SelectStockObject(LTGRAY_BRUSH);
	pDC->Rectangle(rc);

	return TRUE;

}
