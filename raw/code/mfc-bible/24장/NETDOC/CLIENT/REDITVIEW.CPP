// REditView.cpp : implementation file
// 공동 문서부분을 나타내는 뷰부분.
#include "stdafx.h"
#include "Client.h"
#include "REditView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CREditView

IMPLEMENT_DYNCREATE(CREditView, CRichEditView)

CREditView::CREditView()
{
}

CREditView::~CREditView()
{
}

BEGIN_MESSAGE_MAP(CREditView, CRichEditView)
	//{{AFX_MSG_MAP(CREditView)
	ON_WM_KEYUP()
	ON_COMMAND(ID_FONT, OnFont)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CREditView diagnostics

#ifdef _DEBUG
void CREditView::AssertValid() const
{
	CRichEditView::AssertValid();
}

void CREditView::Dump(CDumpContext& dc) const
{
	CRichEditView::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CREditView message handlers
// 전송받은 문서의 내용을 화면에 뿌리는 부분.
void CREditView::TextView(CData * m_data)
{
    SetWindowText(m_data->m_Doc);
}
// 키가 업 될때.. 문서의 내용을 전달하는 부분.
void CREditView::OnKeyUp(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
	if(pApp->m_pClientSock == NULL) return;
	CData* m_data = new CData;
	m_data->m_Select = 4;
	GetWindowText(m_data->m_Doc); // 보낼 데이터를 화면에서 읽어내는 부분.

	if(m_data->m_Doc != "")
		pApp->m_pClientSock->SendData(m_data);
	CRichEditView::OnKeyUp(nChar, nRepCnt, nFlags);
}
// 폰트 부분. 아직 미완성...
void CREditView::OnFont() 
{
 // 폰트는 미완성 부분.
}
// 화면이 활성화 될때 발생하는 부분.
void CREditView::OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView) 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
	SetWindowText(pApp->m_TOtalData); // 화면에 뿌림.
	CRichEditView::OnActivateView(bActivate, pActivateView, pDeactiveView);
}
