// AviLookView.cpp : implementation of the CAviLookView class
//

#include "stdafx.h"
#include "AviLook.h"

#include "AviLookDoc.h"
#include "AviLookView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAviLookView

IMPLEMENT_DYNCREATE(CAviLookView, CView)

BEGIN_MESSAGE_MAP(CAviLookView, CView)
	//{{AFX_MSG_MAP(CAviLookView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	ON_MESSAGE(MCIWNDM_NOTIFYSIZE, OnAviSize)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CAviLookView construction/destruction

CAviLookView::CAviLookView()
{
	m_hAvi = NULL;
}

CAviLookView::~CAviLookView()
{
}

BOOL CAviLookView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CAviLookView drawing

void CAviLookView::OnDraw(CDC* pDC)
{
	CAviLookDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CAviLookView diagnostics

#ifdef _DEBUG
void CAviLookView::AssertValid() const
{
	CView::AssertValid();
}

void CAviLookView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CAviLookDoc* CAviLookView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CAviLookDoc)));
	return (CAviLookDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CAviLookView message handlers

void CAviLookView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	DWORD dwStyle = 
		WS_CHILD | WS_VISIBLE | MCIWNDF_NOTIFYSIZE | MCIWNDF_NOERRORDLG;
	m_hAvi = MCIWndCreate(m_hWnd, AfxGetInstanceHandle(), dwStyle, NULL);

	if(m_hAvi == NULL) 	return;

	CString strPath = GetDocument()->GetPathName();
	if(!strPath.IsEmpty())
		MCIWndOpen(m_hAvi, (LPSTR)(LPCSTR)strPath, 0);
}

LONG CAviLookView::OnAviSize(WPARAM wParam, LPARAM lParam)
{
	CRect rect;
	if(m_hAvi)
	{
		// MDI 차일드 윈도우 크기를 비디오 화면 크기에 맞춘다.
		::GetWindowRect(m_hAvi, rect);
		GetParentFrame()->CalcWindowRect(rect, CWnd::adjustBorder);
		GetParentFrame()->SetWindowPos(NULL, 0, 0, rect.Width(), rect.Height(),
			SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOMOVE);
	}
	return 0L;
}
