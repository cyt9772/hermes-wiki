// ClientView.cpp : implementation of the CClientView class
// 그림판 뷰 부분.
#include "stdafx.h"
#include "Client.h"
#include "ClientDoc.h"
#include "ClientView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClientView

IMPLEMENT_DYNCREATE(CClientView, CView)

BEGIN_MESSAGE_MAP(CClientView, CView)
	//{{AFX_MSG_MAP(CClientView)
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_MOUSEMOVE()
	ON_WM_PAINT()
	ON_COMMAND(ID_COLOR, OnColor)
	ON_COMMAND(ID_DO_DOT, OnDoDot)
	ON_COMMAND(ID_DO_EILL, OnDoEill)
	ON_COMMAND(ID_DO_LINE, OnDoLine)
	ON_COMMAND(ID_DO_RECT, OnDoRect)
	ON_COMMAND(ID_1, On1)
	ON_UPDATE_COMMAND_UI(ID_1, OnUpdate1)
	ON_COMMAND(ID_10, On10)
	ON_UPDATE_COMMAND_UI(ID_10, OnUpdate10)
	ON_COMMAND(ID_2, On2)
	ON_UPDATE_COMMAND_UI(ID_2, OnUpdate2)
	ON_COMMAND(ID_3, On3)
	ON_UPDATE_COMMAND_UI(ID_3, OnUpdate3)
	ON_COMMAND(ID_5, On5)
	ON_UPDATE_COMMAND_UI(ID_5, OnUpdate5)
	ON_COMMAND(ID_CLEAR, OnClear)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CClientView construction/destruction

CClientView::CClientView() //생성자 부분. 초기화.
{
	m_nStyle = 0;  
	m_Color=RGB(0,0,0);
	m_Rect = CRect(0,0,0,0);
	m_Width=2;
	m_b10=FALSE;
	m_b5=FALSE;
	m_b3=FALSE;
	m_b2=FALSE;
	m_b1=TRUE;
}

CClientView::~CClientView()
{
}

BOOL CClientView::PreCreateWindow(CREATESTRUCT& cs)
{
	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CClientView drawing

void CClientView::OnDraw(CDC* pDC)
{
	CClientDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
}

/////////////////////////////////////////////////////////////////////////////
// CClientView printing

BOOL CClientView::OnPreparePrinting(CPrintInfo* pInfo)
{
	return DoPreparePrinting(pInfo);
}

void CClientView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
}

void CClientView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
}

/////////////////////////////////////////////////////////////////////////////
// CClientView diagnostics

#ifdef _DEBUG
void CClientView::AssertValid() const
{
	CView::AssertValid();
}

void CClientView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CClientDoc* CClientView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CClientDoc)));
	return (CClientDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CClientView message handlers
//선을 선택하여 그리는 부분.
void CClientView::DrawPoint(CData* pData)
{
	CClientDC dc(this);
	CPen pen, *pOldPen;
    //펜의 속성을 정하는 부분.
	pen.CreatePen(PS_SOLID, pData->m_Width, pData->m_Color);
	pOldPen = dc.SelectObject(&pen); // 펜의 예전 속성을 저장.
    
	switch(pData->m_nStyle)
	{
	case 1:
		// 점 
		dc.MoveTo(pData->m_Point);
		dc.LineTo(pData->m_Point);
		break;
	case 2:
		//선
		dc.MoveTo(pData->m_Rect.left,pData->m_Rect.top);
		dc.LineTo(pData->m_Rect.right,pData->m_Rect.bottom);
		break;
	case 3:
		//원
		dc.Arc(pData->m_Rect.left,pData->m_Rect.top,
			   pData->m_Rect.right,pData->m_Rect.bottom,
			   pData->m_Rect.left,pData->m_Rect.top,
			   pData->m_Rect.left,pData->m_Rect.top);
		break;
	case 4:
		// 사각형
		dc.MoveTo(pData->m_Rect.left,pData->m_Rect.top);
		dc.LineTo(pData->m_Rect.right,pData->m_Rect.top);
		dc.LineTo(pData->m_Rect.right,pData->m_Rect.bottom);
		dc.LineTo(pData->m_Rect.left,pData->m_Rect.bottom);
		dc.LineTo(pData->m_Rect.left,pData->m_Rect.top);
		break;
	}
	dc.SelectObject(pOldPen); // 예전의 속성으로 다시 돌아감.
}
// 마우스 왼쪽 버튼을 누를때.
void CClientView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	if(m_nStyle != 1)
		m_Rect = CRect(point.x,point.y,point.x,point.y);
	SetCapture();
	CView::OnLButtonDown(nFlags, point);
}
// 마우스 왼쪽 버튼을 놓았을때.
void CClientView::OnLButtonUp(UINT nFlags, CPoint point) 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
	if(m_nStyle != 1)
	{
		m_Rect.right = point.x;
		m_Rect.bottom = point.y;
		CData* m_Data = new CData;
		m_Data->m_Select = 3;
		m_Data->m_nStyle = m_nStyle;
		m_Data->m_Color = m_Color;
		m_Data->m_Width = m_Width;
		m_Data->m_Rect = m_Rect;
		pApp->paintList.AddTail(m_Data);// 그림판의 모든 정보를 저장하는 부분.
		DrawPoint(m_Data);
		pApp->m_pClientSock->SendData(m_Data); //그림판 정보를 서버로 보내는 부분.
	}
	ReleaseCapture();
	CView::OnLButtonUp(nFlags, point);
}

void CClientView::OnMouseMove(UINT nFlags, CPoint point) 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
	if (!GetCapture())	return;
	CData* m_Data = new CData;
	switch(m_nStyle)
	{
	case 1: // 점		
		m_Data->m_Select = 3;
		m_Data->m_nStyle = 1;
		m_Data->m_Point = point;
		m_Data->m_Color = m_Color;
		m_Data->m_Width = m_Width;
		pApp->paintList.AddTail(m_Data);
		DrawPoint(m_Data);
		pApp->m_pClientSock->SendData(m_Data);
		break;
	case 2:
		delete m_Data;
		break;
	case 3:
		delete m_Data;
		break;
	case 4:
		delete m_Data;
		break;
	}
	CView::OnMouseMove(nFlags, point);
}
// 그림판 뷰의 변화가 발생할때.
void CClientView::OnPaint() 
{
    CClientApp* pApp =(CClientApp*)AfxGetApp();
	CPaintDC dc(this); // device context for painting
	// 화면에 다시 모두 그리는 부분.
	for (POSITION pos = pApp->paintList.GetHeadPosition(); pos != NULL;)
	{
		CData* pData = (CData*)(pApp->paintList.GetNext(pos));
		DrawPoint(pData);
	}
}
// 칼라 다이얼로그 박스를 출력하는 부분.
void CClientView::OnColor() 
{
	CColorDialog dlg;	// 색상 선택 공통 대화상자를 띄운후 
						// 사용자로부터 원하는 색상을 입력 받는다.
	if (dlg.DoModal() != IDOK)	return;
	m_Color = dlg.GetColor(); // 칼라의 색상정보를 저장하는 부분.
}

// 서버에서 보낸 데이터를 클라이언트에 뿌리는 부분.
void CClientView::Drag(CData * m_data)
{
	DrawPoint(m_data);
}
// 점 메뉴
void CClientView::OnDoDot() 
{
	m_nStyle = 1;
}
// 원 메뉴
void CClientView::OnDoEill() 
{
	m_nStyle = 3;
}
// 선 메뉴
void CClientView::OnDoLine() 
{
	m_nStyle = 2;
}
// 사각형 메뉴
void CClientView::OnDoRect() 
{
	m_nStyle = 4;
}
// 선 굵기
void CClientView::On1() 
{
	m_Width = 2;
	m_b10=FALSE;
	m_b5=FALSE;
	m_b3=FALSE;
	m_b2=FALSE;
	m_b1=TRUE;
}
//굵기 메뉴 1
void CClientView::OnUpdate1(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_b1);
}
// 선 굵기
void CClientView::On10() 
{
	m_Width = 10;
	m_b10=TRUE;
	m_b5=FALSE;
	m_b3=FALSE;
	m_b2=FALSE;
	m_b1=FALSE;
	
}
//굵기 메뉴 10
void CClientView::OnUpdate10(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_b10);
}
// 선 굵기
void CClientView::On2() 
{
	m_Width = 3;
	m_b10=FALSE;
	m_b5=FALSE;
	m_b3=FALSE;
	m_b2=TRUE;
	m_b1=FALSE;
}
//굵기 메뉴 3
void CClientView::OnUpdate2(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_b2);
}
// 선 굵기
void CClientView::On3() 
{
	m_Width = 5;
	m_b10=FALSE;
	m_b5=FALSE;
	m_b3=TRUE;
	m_b2=FALSE;
	m_b1=FALSE;
}
//굵기 메뉴 4
void CClientView::OnUpdate3(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_b3);
}
// 선 굵기
void CClientView::On5() 
{
	m_Width = 7;
	m_b10=FALSE;
	m_b5=TRUE;
	m_b3=FALSE;
	m_b2=FALSE;
	m_b1=FALSE;
}
//굵기 메뉴 5
void CClientView::OnUpdate5(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(m_b5);
}
//그림판이 소멸될때의 동작.
void CClientView::OnClear() 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
	for(POSITION pos=pApp->paintList.GetHeadPosition();pos!=NULL;)
	{
		CData* pData=(CData*)pApp->paintList.GetNext(pos);
		delete pData;
	}
	pApp->paintList.RemoveAll();
	Invalidate();
}

