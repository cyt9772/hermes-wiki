// VideoView.cpp : implementation of the CVideoView class
//

#include "stdafx.h"
#include "Video.h"

#include "VideoDoc.h"
#include "VideoView.h"

#include "CustomerSearchDlg.h"
#include "RentDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CVideoView

IMPLEMENT_DYNCREATE(CVideoView, CFormView)

BEGIN_MESSAGE_MAP(CVideoView, CFormView)
	//{{AFX_MSG_MAP(CVideoView)
	ON_BN_CLICKED(IDC_SEARCH, OnSearch)
	ON_BN_CLICKED(ID_RECORD_NEW, OnRecordNew)
	ON_BN_CLICKED(ID_RECORD_DELETE, OnRecordDelete)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CFormView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CVideoView construction/destruction

CVideoView::CVideoView()
	: CFormView(CVideoView::IDD)
{
	//{{AFX_DATA_INIT(CVideoView)
	m_strName = _T("");
	m_strCustomerID = _T("");
	m_strPhone = _T("");
	m_strRegidentID = _T("");
	m_strAddress = _T("");
	//}}AFX_DATA_INIT
	// TODO: add construction code here

}

CVideoView::~CVideoView()
{
}

void CVideoView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CVideoView)
	DDX_Control(pDX, IDC_LIST1, m_ctrlList);
	DDX_Text(pDX, IDC_NAME, m_strName);
	DDX_Text(pDX, IDC_CUSTOMERID, m_strCustomerID);
	DDX_Text(pDX, IDC_PHONE, m_strPhone);
	DDX_Text(pDX, IDC_REGIDENTID, m_strRegidentID);
	DDX_Text(pDX, IDC_ADDRESS, m_strAddress);
	//}}AFX_DATA_MAP
}

BOOL CVideoView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

void CVideoView::OnInitialUpdate()
{
	m_pRentSet = &GetDocument()->m_RentSet;
	
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();

	CRect rect;
	m_ctrlList.GetClientRect(&rect);

	m_ctrlList.InsertColumn(0, _T("테입번호"), LVCFMT_LEFT, 80);
	m_ctrlList.InsertColumn(1, _T("제목"), LVCFMT_LEFT, rect.Width()-200);
	m_ctrlList.InsertColumn(2, _T("대여일"), LVCFMT_LEFT, 120);

	m_ctrlList.SetExtendedStyle(LVS_EX_FULLROWSELECT | LVS_EX_GRIDLINES);

}

/////////////////////////////////////////////////////////////////////////////
// CVideoView printing

BOOL CVideoView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CVideoView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CVideoView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

void CVideoView::OnPrint(CDC* pDC, CPrintInfo* /*pInfo*/)
{
	// TODO: add customized printing code here
}

/////////////////////////////////////////////////////////////////////////////
// CVideoView diagnostics

#ifdef _DEBUG
void CVideoView::AssertValid() const
{
	CFormView::AssertValid();
}

void CVideoView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CVideoDoc* CVideoView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CVideoDoc)));
	return (CVideoDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CVideoView message handlers

void CVideoView::OnSearch() 
{
	// 사용자로부터 검색 조건 입력 받기
	CCustomerSearchDlg dlg;
	if(dlg.DoModal() != IDOK) return;

	HRESULT hr;
	CCustomer customerSet;
	CVideoDoc* pDoc = (CVideoDoc*)GetDocument();

	// 검색 조건에 맞는 고객 찾기
	hr = customerSet.Open(pDoc->m_Session, dlg.m_strSQL, &pDoc->m_Prop);
	if(FAILED(hr))
		return;

	hr = customerSet.MoveFirst();
	if(hr == DB_S_ENDOFROWSET)
	{
		AfxMessageBox("그런 고객은 없습니다.");
		return;
	}

	// 고객 정보를 화면에 출력
	m_nCurrentCustomerID = customerSet.m_nCustomerID;
	m_strCustomerID.Format("%d", m_nCurrentCustomerID);
	m_strName = customerSet.m_strName;
	m_strPhone = customerSet.m_strPhone;
	m_strAddress = customerSet.m_strAddress;
	m_strRegidentID = customerSet.m_strRegidentID;
	UpdateData(FALSE);

	CString strSQL;
	strSQL.Format("SELECT dateRent, nCustomerID, nTapeID FROM Rent WHERE \
		nCustomerID = %d", m_nCurrentCustomerID);

	m_pRentSet->Close();
	hr = m_pRentSet->Open(pDoc->m_Session, strSQL, &pDoc->m_Prop);
	m_pRentSet->MoveFirst();

	UpdateList();	
}

void CVideoView::UpdateList()
{
	CVideoDoc* pDoc = (CVideoDoc*)GetDocument();

	// 고객이 대여한 테이프 정보 얻기
	CString strSQL;
	strSQL.Format("SELECT Rent.dateRent, Rent.nCustomerID, Rent.nTapeID, Tape.strTitle \
		FROM Rent LEFT JOIN Tape ON Rent.nTapeID = Tape.nTapeID \
		WHERE Rent.nCustomerID = %d", m_nCurrentCustomerID);

	CCommand<CAccessor<CJoinAccessor> > joinSet;
	joinSet.Open(pDoc->m_Session, strSQL);

	// 테이프 정보를 화면에 출력
	CString str;
	m_ctrlList.DeleteAllItems();
	int i=0;

	while(joinSet.MoveNext() == S_OK)
	{
		// 새로운 행 등록
		str.Format("%d", joinSet.m_nTapeID);
		m_ctrlList.InsertItem(i, str); 

		// 각 컬럼의 텍스트 설정
		m_ctrlList.SetItemText(i, 1, joinSet.m_strTitle);
		str = COleDateTime(joinSet.m_dateRent).Format("%y/%m/%d, %H:%M");
		m_ctrlList.SetItemText(i, 2, str);
	
		i++;
	}
}

void CVideoView::OnRecordNew() 
{
	CRentDlg dlg;
	if(dlg.DoModal() == IDOK)	
	{
		CVideoDoc* pDoc = (CVideoDoc*)GetDocument();
		
		m_pRentSet->Close();
		m_pRentSet->Open(pDoc->m_Session, NULL, &pDoc->m_Prop);

		m_pRentSet->m_nCustomerID = m_nCurrentCustomerID;
		m_pRentSet->m_nTapeID = dlg.m_nTapeID;
		m_pRentSet->m_dateRent = COleDateTime::GetCurrentTime();
		
		HRESULT hr = m_pRentSet->Insert();
		if(FAILED(hr))
		{
			AfxMessageBox(_T("레코드를 추가할 수 없습니다."));
			return;
		}
		
		UpdateList();
	}	
}

void CVideoView::OnRecordDelete() 
{
	POSITION pos = m_ctrlList.GetFirstSelectedItemPosition();

	int count = m_ctrlList.GetItemCount();
	int i;
	LV_ITEM lvitem;
	lvitem.mask = LVIF_STATE;

	m_pRentSet->MoveLast();
	HRESULT hr;

	// 모든 항목을 조사하여
	for(i=count-1 ; i>=0 ; i--)
	{
		lvitem.iItem = i;
		if(m_ctrlList.GetItemState(i, LVIS_SELECTED) != 0)
		{
			// 선택된 항목을 삭제
			m_ctrlList.DeleteItem(i);
			hr = m_pRentSet->Delete();
			if(FAILED(hr))
			{
				AfxMessageBox(_T("레코드를 삭제할 수 없습니다."));
				return;
			}
		}
		m_pRentSet->MovePrev();
	}	
}
