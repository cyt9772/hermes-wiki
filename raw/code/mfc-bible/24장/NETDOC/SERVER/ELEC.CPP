// Elec.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "Elec.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CElec

IMPLEMENT_DYNCREATE(CElec, CFormView)

CElec::CElec()
	: CFormView(CElec::IDD)
{
	//{{AFX_DATA_INIT(CElec)
	m_DATA1 = _T("");   // 결재판에 보여지는 내용들을 초기화 하는 부분
	m_DATA2 = _T("");
	m_DATA3 = _T("");
	m_DATA4 = _T("");
	m_DATA5 = _T("");
	m_DATA6 = _T("");
	m_DATA7 = _T("");
	m_DATA8 = _T("");
	m_DATA9 = _T("");
	//}}AFX_DATA_INIT
	m_Bit4.LoadBitmap(IDB_BU3);  // 결재된 이미지를 보여지는 함수
	m_Bit3.LoadBitmap(IDB_BU2);
	m_Bit2.LoadBitmap(IDB_BU1);
	m_Bit1.LoadBitmap(IDB_BU);
}

CElec::~CElec()
{
}

void CElec::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CElec)
	DDX_Control(pDX, IDC_PIC4, m_Pic4);
	DDX_Control(pDX, IDC_PIC3, m_Pic3);
	DDX_Control(pDX, IDC_PIC2, m_Pic2);
	DDX_Control(pDX, IDC_PIC1, m_Pic1);
	DDX_Text(pDX, IDC_REPORT_DATA1, m_DATA1);
	DDX_Text(pDX, IDC_REPORT_DATA2, m_DATA2);
	DDX_Text(pDX, IDC_REPORT_DATA3, m_DATA3);
	DDX_Text(pDX, IDC_REPORT_DATA4, m_DATA4);
	DDX_Text(pDX, IDC_REPORT_DATA5, m_DATA5);
	DDX_Text(pDX, IDC_REPORT_DATA6, m_DATA6);
	DDX_Text(pDX, IDC_REPORT_DATA7, m_DATA7);
	DDX_Text(pDX, IDC_REPORT_DATA8, m_DATA8);
	DDX_Text(pDX, IDC_REPORT_DATA9, m_DATA9);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CElec, CFormView)
	//{{AFX_MSG_MAP(CElec)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CElec diagnostics

#ifdef _DEBUG
void CElec::AssertValid() const
{
	CFormView::AssertValid();
}

void CElec::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CElec message handlers

void CElec::OnInitialUpdate() 
{   // 전자결재판 프레임이 실행될때 현재의 내용을 보여주는 부분
	CFormView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
	// 윈도우 타이틀에 내용을 넣는 부분
	CString strTitle="전자결재 보기";
	GetDocument()->SetTitle(strTitle);
	
	CServerApp* pApp = (CServerApp*)AfxGetApp();
    
	// 결재 이미지를 보여주는 부분
	for(POSITION pos = pApp->m_signList.GetHeadPosition();pos != NULL;)
	{
		CData* m_data = (CData*)pApp->m_signList.GetNext(pos);
		Sign(m_data);
	}
    
	// 결재판 내용을 보여주는 부분
	for(POSITION pos1 = pApp->m_dataList.GetHeadPosition();pos1 != NULL;)
	{
		CData* m_data1 = (CData*)pApp->m_dataList.GetNext(pos1);
		View(m_data1);
	}
}

void CElec::View(CData * m_data)
{   // 결자판 내용을 보여주는 부분
	m_DATA1 = m_data->m_Data1;
	m_DATA2 = m_data->m_Data2;
	m_DATA3 = m_data->m_Data3;
    m_DATA4 = m_data->m_Data4;
	m_DATA5 = m_data->m_Data5;
	m_DATA6 = m_data->m_Data6;
	m_DATA7 = m_data->m_Data7;
	m_DATA8 = m_data->m_Data8;
	m_DATA9 = m_data->m_Data9;
	UpdateData(FALSE);
}

void CElec::Sign(CData * m_data)
{   // 결재 이미지를 보여주는 부분
	if(m_data->m_Sign1 == TRUE)m_Pic1.SetBitmap(m_Bit1);
	if(m_data->m_Sign2 == TRUE)m_Pic2.SetBitmap(m_Bit2);
	if(m_data->m_Sign3 == TRUE)m_Pic3.SetBitmap(m_Bit3);
	if(m_data->m_Sign4 == TRUE)m_Pic4.SetBitmap(m_Bit4);
}
