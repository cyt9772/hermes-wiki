// TapeView.cpp : implementation file
//

#include "stdafx.h"
#include "Video.h"

#include "VideoDoc.h"
#include "Tape.h"
#include "TapeView.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTapeView

IMPLEMENT_DYNCREATE(CTapeView, COleDBRecordView)

CTapeView::CTapeView()
	: COleDBRecordView(CTapeView::IDD)
{
	//{{AFX_DATA_INIT(CTapeView)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	m_bAddMode = FALSE;
}

CTapeView::~CTapeView()
{
}

void CTapeView::DoDataExchange(CDataExchange* pDX)
{
	COleDBRecordView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CTapeView)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
	CString strTitle, strActor, strProduction, strGenre, strGrade;

	// 로우셋의 내용을 컨트롤에 표시할 때
	if(!pDX->m_bSaveAndValidate)
	{
		strTitle = m_pTapeSet->m_strTitle;
		strActor = m_pTapeSet->m_strActor;
		strProduction = m_pTapeSet->m_strProduction;
		strGenre = m_pTapeSet->m_strGenre;
		strGrade = m_pTapeSet->m_strGrade;
	}
	
	DDX_Text(pDX, IDC_EDIT1, m_pTapeSet->m_nTapeID);
	DDX_Text(pDX, IDC_EDIT2, strTitle);
	DDX_Text(pDX, IDC_EDIT3, strActor);
	DDX_Text(pDX, IDC_EDIT4, strProduction);
	DDX_CBString(pDX, IDC_COMBO1, strGenre);
	DDX_CBString(pDX, IDC_COMBO2, strGrade);
		
	// 컨트롤에 입력된 값을 로우셋에 저장할 때
	if(pDX->m_bSaveAndValidate)
	{
		strcpy(m_pTapeSet->m_strTitle, strTitle);
		strcpy(m_pTapeSet->m_strActor, strActor);
		strcpy(m_pTapeSet->m_strProduction, strProduction);
		strcpy(m_pTapeSet->m_strGenre, strGenre);
		strcpy(m_pTapeSet->m_strGrade, strGrade);
	}
}


BEGIN_MESSAGE_MAP(CTapeView, COleDBRecordView)
	//{{AFX_MSG_MAP(CTapeView)
	ON_COMMAND(ID_RECORD_ADD, OnRecordAdd)
	ON_COMMAND(ID_RECORD_DELETE, OnRecordDelete)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTapeView diagnostics

#ifdef _DEBUG
void CTapeView::AssertValid() const
{
	COleDBRecordView::AssertValid();
}

void CTapeView::Dump(CDumpContext& dc) const
{
	COleDBRecordView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTapeView message handlers

CRowset* CTapeView::OnGetRowset()
{
	return m_pTapeSet;
}


void CTapeView::OnInitialUpdate() 
{
	m_pTapeSet = &((CVideoDoc *)GetDocument())->m_TapeSet;
	m_pTapeSet->MoveFirst();

	COleDBRecordView::OnInitialUpdate();
}

void CTapeView::OnRecordAdd() 
{
	m_pTapeSet->MoveLast();

	m_pTapeSet->m_nTapeID++;
	m_pTapeSet->m_strTitle[0] = 0;
	m_pTapeSet->m_strActor[0] = 0;
	m_pTapeSet->m_strProduction[0] = 0;
	m_pTapeSet->m_strGenre[0] = 0;
	m_pTapeSet->m_strGrade[0] = 0;

	m_bAddMode = TRUE;
	UpdateData(FALSE);
	
}

BOOL CTapeView::OnMove(UINT nIDMoveCommand) 
{
	if(m_bAddMode)
	{
		UpdateData();

		// 레코드 추가
		HRESULT hr = m_pTapeSet->Insert();
		if(hr != S_OK)
		{
			AfxMessageBox(_T("레코드를 추가하지 못했습니다."));
			return FALSE;
		}

		m_pTapeSet->MoveLast();

		m_bAddMode = FALSE;
	}
	
	return COleDBRecordView::OnMove(nIDMoveCommand);
}

void CTapeView::OnRecordDelete() 
{
	// 레코드 삭제
	if(m_pTapeSet->Delete() != S_OK)
	{
		AfxMessageBox(_T("레코드를 삭제하지 못했습니다."));
		return;
	}

	// 삭제된 다음 레코드로 이동
	if(m_pTapeSet->MoveNext() != S_OK)
	{
		// 마지막 레코드로 이동
		if(m_pTapeSet->MoveLast() != S_OK)
		{
			// 레코드가 하나도 없을 때
			m_pTapeSet->m_nTapeID = 0;
			m_pTapeSet->m_strTitle[0] = 0;
			m_pTapeSet->m_strActor[0] = 0;
			m_pTapeSet->m_strProduction[0] = 0;
			m_pTapeSet->m_strGenre[0] = 0;
			m_pTapeSet->m_strGrade[0] = 0;
		}
	}

	UpdateData(FALSE);

}
