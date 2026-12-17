// EDocView.cpp : implementation file
// 전자결재 문서 뷰 부분.
#include "stdafx.h"
#include "Client.h"
#include "EDocView.h"
#include "EdocPass.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEDocView

IMPLEMENT_DYNCREATE(CEDocView, CFormView)

CEDocView::CEDocView() // 생성자 초기화 부분.
	: CFormView(CEDocView::IDD)
{
	//{{AFX_DATA_INIT(CEDocView)
	m_Edata1 = _T("");
	m_Edata2 = _T("");
	m_Edata3 = _T("");
	m_Edata4 = _T("");
	m_Edata5 = _T("");
	m_Edata6 = _T("");
	m_Edata7 = _T("");
	m_Edata8 = _T("");
	m_Edata9 = _T("");
	//}}AFX_DATA_INIT
	m_BU.LoadBitmap(IDB_BU); // 싸인 이미지 로드 부분.
	m_BU1.LoadBitmap(IDB_BU1);
	m_BU2.LoadBitmap(IDB_BU2);
	m_BU3.LoadBitmap(IDB_BU3);
}

CEDocView::~CEDocView()
{
}

void CEDocView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CEDocView)
	DDX_Control(pDX, IDC_PIC4, m_CBU3);
	DDX_Control(pDX, IDC_PIC3, m_CBU2);
	DDX_Control(pDX, IDC_PIC2, m_CBU1);
	DDX_Control(pDX, IDC_PIC1, m_CBU);
	DDX_Text(pDX, IDC_REPORT_DATA1, m_Edata1);
	DDX_Text(pDX, IDC_REPORT_DATA2, m_Edata2);
	DDX_Text(pDX, IDC_REPORT_DATA3, m_Edata3);
	DDX_Text(pDX, IDC_REPORT_DATA4, m_Edata4);
	DDX_Text(pDX, IDC_REPORT_DATA5, m_Edata5);
	DDX_Text(pDX, IDC_REPORT_DATA6, m_Edata6);
	DDX_Text(pDX, IDC_REPORT_DATA7, m_Edata7);
	DDX_Text(pDX, IDC_REPORT_DATA8, m_Edata8);
	DDX_Text(pDX, IDC_REPORT_DATA9, m_Edata9);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CEDocView, CFormView)
	//{{AFX_MSG_MAP(CEDocView)
	ON_BN_CLICKED(IDC_PASS1, OnPass1)
	ON_BN_CLICKED(IDC_PASS2, OnPass2)
	ON_BN_CLICKED(IDC_PASS3, OnPass3)
	ON_BN_CLICKED(IDC_PASS4, OnPass4)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEDocView diagnostics

#ifdef _DEBUG
void CEDocView::AssertValid() const
{
	CFormView::AssertValid();
}

void CEDocView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CEDocView message handlers
// ㅎ결재 폼에 데이터 뿌리는 부분.
void CEDocView::ETextView(CData * m_data)
{
	m_Edata1 = m_data->m_DATA1;
	m_Edata2 = m_data->m_DATA2;
	m_Edata3 = m_data->m_DATA3;
	m_Edata4 = m_data->m_DATA4;
	m_Edata5 = m_data->m_DATA5;
	m_Edata6 = m_data->m_DATA6;
	m_Edata7 = m_data->m_DATA7;
	m_Edata8 = m_data->m_DATA8;
	m_Edata9 = m_data->m_DATA9;
	UpdateData(FALSE);
}
// 데이터 보내는 부분.
BOOL CEDocView::PreTranslateMessage(MSG* pMsg) 
{
	if(pMsg->message == WM_CHAR) // 메시지가 문자 입력일때
	{
   	   CClientApp* pApp =(CClientApp*)AfxGetApp();
	   if(pApp->m_pClientSock == NULL) 
		   return CFormView::PreTranslateMessage(pMsg);
	   CData* m_data = new CData;
	   m_data->m_Select = 5;

	   UpdateData(TRUE); // 보낼 데이터 읽어오기
	   m_data->m_DATA1 = m_Edata1;
	   m_data->m_DATA2 = m_Edata2;
	   m_data->m_DATA3 = m_Edata3;
	   m_data->m_DATA4 = m_Edata4;
	   m_data->m_DATA5 = m_Edata5;
	   m_data->m_DATA6 = m_Edata6;
	   m_data->m_DATA7 = m_Edata7;
	   m_data->m_DATA8 = m_Edata8;
	   m_data->m_DATA9 = m_Edata9;
	
	   pApp->m_Edctotal=m_data; // 데이터 저장하기
       pApp->m_pClientSock->SendData(m_data); // 보내기
	   }
	return CFormView::PreTranslateMessage(pMsg);
}
// 결재시 싸인부분.(과장)
void CEDocView::OnPass1() 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
    CEdocPass dlg;
	CData m_data;
	if(dlg.DoModal() == IDOK)
    {   
		m_data.m_Select = 7;
		m_data.m_Id = dlg.m_EdocPass1;
		m_data.m_Pass = dlg.m_EdocPass2;
		m_data.m_Section = "과장";
		pApp->m_pClientSock->SendData(&m_data); // 보내기
	}
}
// 결재시 싸인부분.(부장)
void CEDocView::OnPass2() 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
    CEdocPass dlg;
	CData m_data;
	if(dlg.DoModal() == IDOK)
    {   
		m_data.m_Select = 7;
		m_data.m_Id = dlg.m_EdocPass1;
		m_data.m_Pass = dlg.m_EdocPass2;
		m_data.m_Section = "부장";
		pApp->m_pClientSock->SendData(&m_data);
	}
}
// 결재시 싸인부분.(이사)
void CEDocView::OnPass3() 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
    CEdocPass dlg;
	CData m_data;
	if(dlg.DoModal() == IDOK)
    {   
		m_data.m_Select = 7;
		m_data.m_Id = dlg.m_EdocPass1;
		m_data.m_Pass = dlg.m_EdocPass2;
		m_data.m_Section = "이사";
		pApp->m_pClientSock->SendData(&m_data);
	}
}
// 결재시 싸인부분.(사장)
void CEDocView::OnPass4() 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
    CEdocPass dlg;
	CData m_data;
	if(dlg.DoModal() == IDOK)
    {   
		m_data.m_Select = 7;
		m_data.m_Id = dlg.m_EdocPass1;
		m_data.m_Pass = dlg.m_EdocPass2;
		m_data.m_Section = "사장";
		pApp->m_pClientSock->SendData(&m_data);
	}
}
// 싸인 화면에 뿌리기
void CEDocView::ETextSign(CData * m_data)
{
	if(m_data->m_Sign1 == TRUE)m_CBU.SetBitmap(m_BU);
	if(m_data->m_Sign2 == TRUE)m_CBU1.SetBitmap(m_BU1);
	if(m_data->m_Sign3 == TRUE)m_CBU2.SetBitmap(m_BU2);
	if(m_data->m_Sign4 == TRUE)m_CBU3.SetBitmap(m_BU3);
}
// 뷰가 활성화 될때 작성화고 있는 문서를 화면에 뿌리는 부분..
void CEDocView::OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView) 
{
	CClientApp* pApp =(CClientApp*)AfxGetApp();
    if(pApp->m_Edctotal!=NULL) // 문서 내용.
		ETextView(pApp->m_Edctotal);
	
	for(POSITION pos=pApp->EDocList.GetHeadPosition();pos!=NULL;)
	{// 싸인 내용.
		CData* m_data=(CData*)pApp->EDocList.GetNext(pos);
		ETextSign(m_data);
	}
	CFormView::OnActivateView(bActivate, pActivateView, pDeactiveView);
}

