// CursorView.cpp : implementation of the CCursorView class
//

#include "stdafx.h"
#include "Cursor.h"

#include "CursorDoc.h"
#include "CursorView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCursorView

IMPLEMENT_DYNCREATE(CCursorView, CView)

BEGIN_MESSAGE_MAP(CCursorView, CView)
	//{{AFX_MSG_MAP(CCursorView)
	ON_COMMAND_RANGE(IDM_ARROW, IDM_HELP, OnChangeCursor)
	ON_UPDATE_COMMAND_UI_RANGE(IDM_ARROW, IDM_HELP, OnUpdateChangeCursor)
	ON_COMMAND_RANGE(IDC_CURSOR1, IDC_CURSOR2, OnUserCursor)
	ON_UPDATE_COMMAND_UI_RANGE(IDC_CURSOR1, IDC_CURSOR2, OnUpdateUserCursor)
	ON_WM_SETCURSOR()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCursorView construction/destruction

CCursorView::CCursorView()
{
	// TODO: add construction code here

}

CCursorView::~CCursorView()
{
}

BOOL CCursorView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCursorView drawing

void CCursorView::OnDraw(CDC* pDC)
{
	CCursorDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CCursorView printing

BOOL CCursorView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCursorView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCursorView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CCursorView diagnostics

#ifdef _DEBUG
void CCursorView::AssertValid() const
{
	CView::AssertValid();
}

void CCursorView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCursorDoc* CCursorView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCursorDoc)));
	return (CCursorDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCursorView message handlers
void CCursorView::OnChangeCursor(UINT nID) 
{
	m_nCursorID = nID;
}

void CCursorView::OnUserCursor(UINT nID) 
{
	m_nCursorID = nID;
}

void CCursorView::OnUpdateChangeCursor(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(pCmdUI->m_nID == m_nCursorID);
}

void CCursorView::OnUpdateUserCursor(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(pCmdUI->m_nID == m_nCursorID);
}

BOOL CCursorView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	HCURSOR hCursor;

	if(m_nCursorID == IDC_CURSOR1 || m_nCursorID == IDC_CURSOR2)
		hCursor = AfxGetApp()->LoadCursor(m_nCursorID);
	else
	{
		switch(m_nCursorID)
		{
		case IDM_ARROW: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_ARROW));
			break;
		case IDM_IBEAM: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_IBEAM));
			break;                        
		case IDM_WAIT: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_WAIT));
			break;                         
		case IDM_CROSS: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_CROSS));
			break;                        
		case IDM_UPARROW: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_UPARROW));
			break;                      
		case IDM_SIZENWSE: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_SIZENWSE));
			break;                     
		case IDM_SIZENESW: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_SIZENESW));
			break;                     
		case IDM_SIZEWE: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_SIZEWE));
			break;                       
		case IDM_SIZENS: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_SIZENS));
			break;                       
		case IDM_SIZEALL: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_SIZEALL));
			break;                      
		case IDM_NO: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_NO));
			break;                           
		case IDM_APPSTARTING: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_APPSTARTING));
			break;                  
		case IDM_HELP: 
			hCursor = AfxGetApp()->LoadStandardCursor(MAKEINTRESOURCE(IDC_HELP));
			break;                         
		}
	}
	
	SetCursor(hCursor);
	
	return TRUE;
}