// CustomerView.cpp : implementation file
//

#include "stdafx.h"
#include "Video.h"

#include "VideoDoc.h"
#include "Customer.h"
#include "CustomerView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCustomerView

IMPLEMENT_DYNCREATE(CCustomerView, COleDBRecordView)

CCustomerView::CCustomerView()
	: COleDBRecordView(CCustomerView::IDD)
{
	//{{AFX_DATA_INIT(CCustomerView)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	m_bAddMode = FALSE;
}

CCustomerView::~CCustomerView()
{
}

void CCustomerView::DoDataExchange(CDataExchange* pDX)
{
	COleDBRecordView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CCustomerView)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
	CString strName, strPhone, strRegidentID, strAddress;

	// 로우셋의 내용을 컨트롤에 표시할 때
	if(!pDX->m_bSaveAndValidate)
	{
		strName = m_pCustomerSet->m_strName;
		strPhone = m_pCustomerSet->m_strPhone;
		strRegidentID = m_pCustomerSet->m_strRegidentID;
		strAddress = m_pCustomerSet->m_strAddress;
	}

	DDX_Text(pDX, IDC_EDIT1, m_pCustomerSet->m_nCustomerID);
	DDX_Text(pDX, IDC_EDIT2, strName);
	DDX_Text(pDX, IDC_EDIT3, strPhone);
	DDX_Text(pDX, IDC_EDIT4, strRegidentID);
	DDX_Text(pDX, IDC_EDIT5, strAddress);

	// 컨트롤에 입력된 값을 로우셋에 저장할 때
	if(pDX->m_bSaveAndValidate)
	{
		strcpy(m_pCustomerSet->m_strName, strName);
		strcpy(m_pCustomerSet->m_strPhone, strPhone);
		strcpy(m_pCustomerSet->m_strRegidentID, strRegidentID);
		strcpy(m_pCustomerSet->m_strAddress, strAddress);
	}
}


BEGIN_MESSAGE_MAP(CCustomerView, COleDBRecordView)
	//{{AFX_MSG_MAP(CCustomerView)
	ON_COMMAND(ID_RECORD_ADD, OnRecordAdd)
	ON_COMMAND(ID_RECORD_DELETE, OnRecordDelete)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCustomerView diagnostics

#ifdef _DEBUG
void CCustomerView::AssertValid() const
{
	COleDBRecordView::AssertValid();
}

void CCustomerView::Dump(CDumpContext& dc) const
{
	COleDBRecordView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCustomerView message handlers

CRowset* CCustomerView::OnGetRowset()
{
	return m_pCustomerSet;
}

void CCustomerView::OnInitialUpdate() 
{
	m_pCustomerSet = &((CVideoDoc *)GetDocument())->m_CustomerSet;
	m_pCustomerSet->MoveFirst();

	COleDBRecordView::OnInitialUpdate();
}


void CCustomerView::OnRecordAdd() 
{
	m_pCustomerSet->MoveLast();

	m_pCustomerSet->m_nCustomerID++;
	m_pCustomerSet->m_strName[0] = 0;
	m_pCustomerSet->m_strPhone[0] = 0;
	m_pCustomerSet->m_strAddress[0] = 0;
	m_pCustomerSet->m_strRegidentID[0] = 0;

	m_bAddMode = TRUE;

	UpdateData(FALSE);
}

BOOL CCustomerView::OnMove(UINT nIDMoveCommand) 
{
	if(m_bAddMode)
	{
		UpdateData();

		// 레코드 추가
		HRESULT hr = m_pCustomerSet->Insert();
		if(hr != S_OK)
		{
			AfxMessageBox(_T("레코드를 추가하지 못했습니다."));
			return FALSE;
		}

		m_pCustomerSet->MoveLast();
		m_bAddMode = FALSE;
	}

	return COleDBRecordView::OnMove(nIDMoveCommand);
}

void CCustomerView::OnRecordDelete() 
{
	// 레코드 삭제
	if(m_pCustomerSet->Delete() != S_OK)
	{
		AfxMessageBox(_T("레코드를 삭제하지 못했습니다."));
		return;
	}

	// 삭제된 다음 레코드로 이동
	if(m_pCustomerSet->MoveNext() != S_OK)
	{
		// 마지막 레코드로 이동
		if(m_pCustomerSet->MoveLast() != S_OK)
		{
			// 레코드가 하나도 없을 때
			m_pCustomerSet->m_nCustomerID = 0;
			m_pCustomerSet->m_strName[0] = 0;
			m_pCustomerSet->m_strPhone[0] = 0;
			m_pCustomerSet->m_strAddress[0] = 0;
			m_pCustomerSet->m_strRegidentID[0] = 0;
		}
	}

	UpdateData(FALSE);
}
