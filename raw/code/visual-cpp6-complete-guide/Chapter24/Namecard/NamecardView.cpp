// NamecardView.cpp : implementation of the CNamecardView class
//

#include "stdafx.h"
#include "Namecard.h"

#include "NamecardSet.h"
#include "NamecardDoc.h"
#include "NamecardView.h"

#include "SQLDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNamecardView

IMPLEMENT_DYNCREATE(CNamecardView, CRecordView)

BEGIN_MESSAGE_MAP(CNamecardView, CRecordView)
	//{{AFX_MSG_MAP(CNamecardView)
	ON_COMMAND(ID_RECORD_ADD, OnRecordAdd)
	ON_COMMAND(ID_RECORD_DELETE, OnRecordDelete)
	ON_COMMAND(ID_RECORD_QUERY, OnRecordQuery)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CRecordView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CRecordView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CRecordView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNamecardView construction/destruction

CNamecardView::CNamecardView()
	: CRecordView(CNamecardView::IDD)
{
	//{{AFX_DATA_INIT(CNamecardView)
	m_pSet = NULL;
	//}}AFX_DATA_INIT
	// TODO: add construction code here
	m_bAddMode = FALSE;
}

CNamecardView::~CNamecardView()
{
}

void CNamecardView::DoDataExchange(CDataExchange* pDX)
{
	CRecordView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CNamecardView)
	DDX_Control(pDX, IDC_DATETIMEPICKER1, m_ctrlDateTime);
	DDX_FieldText(pDX, IDC_EDIT1, m_pSet->m_strName, m_pSet);
	DDX_FieldText(pDX, IDC_EDIT2, m_pSet->m_strAddress, m_pSet);
	DDX_FieldText(pDX, IDC_EDIT3, m_pSet->m_strPhone, m_pSet);
	DDX_FieldCheck(pDX, IDC_CHECK1, m_pSet->m_bSex, m_pSet);
	//}}AFX_DATA_MAP

	if(pDX->m_bSaveAndValidate)
		m_ctrlDateTime.GetTime(m_pSet->m_dateBirth);
	else
		m_ctrlDateTime.SetTime(&m_pSet->m_dateBirth);
}

BOOL CNamecardView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CRecordView::PreCreateWindow(cs);
}

void CNamecardView::OnInitialUpdate()
{
	m_pSet = &GetDocument()->m_namecardSet;
	CRecordView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();

}

/////////////////////////////////////////////////////////////////////////////
// CNamecardView printing

BOOL CNamecardView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CNamecardView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CNamecardView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CNamecardView diagnostics

#ifdef _DEBUG
void CNamecardView::AssertValid() const
{
	CRecordView::AssertValid();
}

void CNamecardView::Dump(CDumpContext& dc) const
{
	CRecordView::Dump(dc);
}

CNamecardDoc* CNamecardView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CNamecardDoc)));
	return (CNamecardDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CNamecardView database support
CRecordset* CNamecardView::OnGetRecordset()
{
	return m_pSet;
}


/////////////////////////////////////////////////////////////////////////////
// CNamecardView message handlers

void CNamecardView::OnRecordAdd() 
{
	// 이미 추가 모드이면 이전의 추가 작업을 마무리
	if (m_bAddMode)
		OnMove(ID_RECORD_FIRST);

	// 새로운 레코드 추가 (나머지 작업은 OnMove에서 수행)
	m_pSet->AddNew();
	m_bAddMode = TRUE;
	UpdateData(FALSE);
}

BOOL CNamecardView::OnMove(UINT nIDMoveCommand) 
{
	// 새로운 레코드를 추가하는 모드이면...
	if (m_bAddMode)
	{
		// 컨트롤에 입력된 내용을 멤버 변수에 저장
		if (!UpdateData())
			return FALSE;
		TRY
		{
			// 레코드 갱신
			m_pSet->Update();
		}
		CATCH(CDBException, e)
		{
			AfxMessageBox(e->m_strError);
			return FALSE;
		}
		END_CATCH

		// 새로 추가된 레코드를 반영하기 위해...
		m_pSet->Requery();
		UpdateData(FALSE);
		m_bAddMode = FALSE;
		
		return TRUE;
	}
	else
	{
		// 추가 모드가 아니면 기본 동작을 수행
		return CRecordView::OnMove(nIDMoveCommand);
	}
}

void CNamecardView::OnRecordDelete() 
{
	TRY
	{
		// 레코드 삭제
		m_pSet->Delete();
	}
	CATCH(CDBException, e)
	{
		m_bAddMode = FALSE;
		AfxMessageBox(e->m_strError);
		return;
	}
	END_CATCH

	// 삭제된 다음 레코드로 이동
	m_pSet->MoveNext();

	// 파일의 끝이면 마지막 레코드로 이동
	if (m_pSet->IsEOF())
		m_pSet->MoveLast();

	// 레코드가 하나도 없으면 빈칸 출력
	if (m_pSet->IsBOF())
		m_pSet->SetFieldNull(NULL);

	UpdateData(FALSE);
}

void CNamecardView::OnRecordQuery() 
{
	CSQLDlg dlg;
	if(dlg.DoModal() == IDOK)
	{
		m_pSet->m_strFilter = dlg.m_strFilter;
		m_pSet->Requery();

		UpdateData(FALSE);
	}
}

