// VideoShop1View.cpp : implementation of the CVideoShop1View class
//

#include "stdafx.h"
#include "VideoShop1.h"

#include "VideoShop1Doc.h"
#include "VideoShop1View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View

IMPLEMENT_DYNCREATE(CVideoShop1View, CListView)

BEGIN_MESSAGE_MAP(CVideoShop1View, CListView)
	//{{AFX_MSG_MAP(CVideoShop1View)
	ON_WM_CREATE()
	ON_COMMAND(ID_VIEW_CUSTOMER, OnViewCustomer)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CListView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CListView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CListView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View construction/destruction

CVideoShop1View::CVideoShop1View()
{
	// TODO: add construction code here
	m_precCus = NULL;
}

CVideoShop1View::~CVideoShop1View()
{
}

BOOL CVideoShop1View::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CListView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View drawing

void CVideoShop1View::OnDraw(CDC* pDC)
{
	CVideoShop1Doc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

void CVideoShop1View::OnInitialUpdate()
{
	CListView::OnInitialUpdate();

	// TODO: You may populate your ListView with items by directly accessing
	//  its list control through a call to GetListCtrl().
}

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View printing

BOOL CVideoShop1View::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CVideoShop1View::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CVideoShop1View::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View diagnostics

#ifdef _DEBUG
void CVideoShop1View::AssertValid() const
{
	CListView::AssertValid();
}

void CVideoShop1View::Dump(CDumpContext& dc) const
{
	CListView::Dump(dc);
}

CVideoShop1Doc* CVideoShop1View::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CVideoShop1Doc)));
	return (CVideoShop1Doc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CVideoShop1View message handlers

int CVideoShop1View::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	//ReportView형태로 세팅
	lpCreateStruct->style = LVS_REPORT|LVS_ALIGNLEFT|WS_CHILD;

	if (CListView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here


	//화면에 보기를 보여줌
	GetListCtrl().ShowWindow(SW_SHOW);

	//Report View의 컬럼명을 설정
	GetListCtrl().InsertColumn(0, "코드", LVCFMT_CENTER, 50, -1);
	GetListCtrl().InsertColumn(1, "고객성명", LVCFMT_LEFT, 80, -1);
	GetListCtrl().InsertColumn(2, "전화번호", LVCFMT_LEFT, 100, -1);
	GetListCtrl().InsertColumn(3, "주소", LVCFMT_LEFT, 180, -1);

	return 0;
}

void CVideoShop1View::OnViewCustomer() 
{
	// TODO: Add your command handler code here
	CString tmpstr;
	LV_ITEM lvitem;
	int actual;

	//LV_ITEM 구조체를 채워준다.
	lvitem.mask = LVIF_TEXT;
	lvitem.state = lvitem.stateMask = 0;
	
	//소트를 하려면 여기에다 포인터값을 넣어주어야 한다.
	lvitem.lParam = 0;

	//View의 포이터값을 할당
	if(m_precCus == NULL)
		m_precCus = &GetDocument()->m_recCus;

	if(m_precCus->IsOpen())
		m_precCus->Close();
	m_precCus->Open();

	//레코드가 비어 있으면 실행 중지
	if(m_precCus->IsBOF())
	{
		MessageBox("레코드가 비었습니다.");
		m_precCus->Close();
		return;
	}

	GetListCtrl().DeleteAllItems();
	//제일 처음 레코드로 이도하라.
	m_precCus->MoveFirst();
	
	//레코드 끝을 만나면 루프의 밖으로 빠져 나간다.
	while(!(m_precCus->IsEOF()))
	{
		//View를 CUSTOM 테이블의 데이터로 채운다.
		tmpstr.Format("%ld", m_precCus->m_CUSTOM_CD);
		lvitem.iItem = GetListCtrl().GetItemCount() + 1;
		lvitem.iSubItem = 0;
		lvitem.pszText = tmpstr.GetBuffer(tmpstr.GetLength());
		lvitem.cchTextMax = tmpstr.GetLength() + 1;
		actual = GetListCtrl().InsertItem(&lvitem);

		tmpstr = m_precCus->m_NAME;
		lvitem.iItem = actual;
		lvitem.iSubItem = 1;
		lvitem.pszText = tmpstr.GetBuffer(tmpstr.GetLength());
		lvitem.cchTextMax = tmpstr.GetLength() + 1;
		GetListCtrl().SetItem(&lvitem);

		tmpstr = m_precCus->m_TEL;
		lvitem.iItem = actual;
		lvitem.iSubItem = 2;
		lvitem.pszText = tmpstr.GetBuffer(tmpstr.GetLength());
		lvitem.cchTextMax = tmpstr.GetLength() + 1;
		GetListCtrl().SetItem(&lvitem);

		tmpstr = m_precCus->m_ADDRESS;
		lvitem.iItem = actual;
		lvitem.iSubItem = 3;
		lvitem.pszText = tmpstr.GetBuffer(tmpstr.GetLength());
		lvitem.cchTextMax = tmpstr.GetLength() + 1;
		GetListCtrl().SetItem(&lvitem);
		
		//다음 레코드로 이동
		m_precCus->MoveNext();
	}
	//레코드셋을 닫는다.
	m_precCus->Close();
}
