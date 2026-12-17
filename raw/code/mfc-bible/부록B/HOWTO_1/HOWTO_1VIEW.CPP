// HowTo_1View.cpp : implementation of the CHowTo_1View class
//

#include "stdafx.h"
#include "HowTo_1.h"

#include "HowTo_1Doc.h"
#include "HowTo_1View.h"
#include "ExpandDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1View

IMPLEMENT_DYNCREATE(CHowTo_1View, CView)

BEGIN_MESSAGE_MAP(CHowTo_1View, CView)
	//{{AFX_MSG_MAP(CHowTo_1View)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1View construction/destruction

CHowTo_1View::CHowTo_1View()
{
	// TODO: add construction code here

}

CHowTo_1View::~CHowTo_1View()
{
}

BOOL CHowTo_1View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1View drawing

void CHowTo_1View::OnDraw(CDC* pDC)
{
	CHowTo_1Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CBitmap myBit, *pOldBit;
    CDC     memDC;  // 메모리 DC
    BITMAP  bm;     // GDI 비트맵(DDB)의 정보를 저장할 구조체 변수.
    myBit.LoadBitmap(IDB_BITMAP1); // 비트맵 리소스를 로드한다. 
    myBit.GetObject(sizeof(BITMAP), &bm); // 비트맵 오브젝트에 대한 정보를 얻는다.
    memDC.CreateCompatibleDC(pDC); // 화면 DC와 호환되는 DC 생성
    pOldBit = memDC.SelectObject(&myBit); // 메모리 DC로 비트맵 선택
	CRect rc;
	GetClientRect(rc);
	int x = (rc.Width()-bm.bmWidth)/2;    
	int y = (rc.Height()-bm.bmHeight)/2;  

   	pDC->BitBlt(x, y, bm.bmWidth, bm.bmHeight, &memDC, 0, 0, SRCCOPY);
   	memDC.SelectObject(pOldBit); // 반환
}

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1View diagnostics

#ifdef _DEBUG
void CHowTo_1View::AssertValid() const
{
	CView::AssertValid();
}

void CHowTo_1View::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CHowTo_1Doc* CHowTo_1View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CHowTo_1Doc)));
	return (CHowTo_1Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CHowTo_1View message handlers

void CHowTo_1View::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CExpandDlg  dlg;
	dlg.SetDlgBackImage(IDB_WOOD); // 다이얼로그의 백그라운드 이미지 설정
	dlg.DoModal();	
	CView::OnLButtonDown(nFlags, point);
}

