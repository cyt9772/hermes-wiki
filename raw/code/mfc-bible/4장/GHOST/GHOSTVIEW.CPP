// GhostView.cpp : implementation of the CGhostView class
//

#include "stdafx.h"
#include "Ghost.h"

#include "GhostDoc.h"
#include "GhostView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGhostView

IMPLEMENT_DYNCREATE(CGhostView, CView)

BEGIN_MESSAGE_MAP(CGhostView, CView)
	//{{AFX_MSG_MAP(CGhostView)
	ON_WM_SETCURSOR()
	ON_WM_LBUTTONDOWN()
	ON_WM_RBUTTONDOWN()
	ON_WM_KEYDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGhostView construction/destruction

CGhostView::CGhostView()
{
	// TODO: add construction code here

}

CGhostView::~CGhostView()
{
}

BOOL CGhostView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGhostView drawing

void CGhostView::OnDraw(CDC* pDC)
{
	CGhostDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CGhostView diagnostics

#ifdef _DEBUG
void CGhostView::AssertValid() const
{
	CView::AssertValid();
}

void CGhostView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CGhostDoc* CGhostView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGhostDoc)));
	return (CGhostDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGhostView message handlers

BOOL CGhostView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	//::SetCursor(AfxGetApp()->LoadCursor(IDC_GHOST));
	::SetCursor(LoadCursorFromFile("c:\\Dog.ani")); // 움직이는 아이콘
	return TRUE;
}

void CGhostView::OnLButtonDown(UINT nFlags, CPoint point) 
{

 	CreateSolidCaret(5, 30); // 5x30 크기의 캐럿 생성
    SetCaretPos(point); // 캐럿의 위치를 마우스 좌측 버튼이 눌린 위치로 설정한다.
    ShowCaret();      // 캐럿을 화면에 보여준다.

    // 마우스 커서의 현재 위치 출력
    CString  strInfo;
    strInfo.Format("현재 위치\r\n X = %d, Y = %d", point.x, point.y);
    MessageBox(strInfo, "마우스 좌측 버튼 정보", MB_ICONINFORMATION);
	
	CView::OnLButtonDown(nFlags, point);
}

void CGhostView::OnRButtonDown(UINT nFlags, CPoint point) 
{
  	HideCaret();    // 캐럿을 화면에 보이지 않게 한다.
    DestroyCaret(); // 캐럿을 소멸한다.

     // 마우스 커서의 현재 위치 출력
    CString  strInfo;
    strInfo.Format("현재 위치\r\n X = %d, Y = %d", point.x, point.y);
    MessageBox(strInfo, "마우스 우측 버튼 정보", MB_ICONINFORMATION);
	
	CView::OnRButtonDown(nFlags, point);
}

void CGhostView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	CPoint  ptCurPos;  // 현재 커서의 위치
    if (::GetCursorPos(&ptCurPos)) // 현재 커서 위치를 얻는다.(스크린 좌표)
    {
      switch (nChar)  // 키값(nChar)에 따라 새로운 커서 위치를 설정한다. 
	  {
		case VK_LEFT: //  키를 누른 경우(x좌표만 변경)
			if(GetKeyState(VK_SHIFT) < 0) // shift 키가 눌린 상태
				ptCurPos.x -= 300;
			else
				ptCurPos.x -= 30;
			::SetCursorPos(ptCurPos.x, ptCurPos.y);
			break;
		case VK_RIGHT: //  키를 누른 경우(x좌표만 변경)
			ptCurPos.x += 30;
			::SetCursorPos(ptCurPos.x, ptCurPos.y);
			break;
		case VK_UP: //  키를 누른 경우(y좌표만 변경)
			ptCurPos.y -= 30;
		        ::SetCursorPos(ptCurPos.x, ptCurPos.y);
			break;
		case VK_DOWN: //  키를 누른 경우(y좌표만 변경)
			ptCurPos.y += 30;
		        ::SetCursorPos(ptCurPos.x, ptCurPos.y);
			break;
	  }
    } 
	CView::OnKeyDown(nChar, nRepCnt, nFlags);
}
