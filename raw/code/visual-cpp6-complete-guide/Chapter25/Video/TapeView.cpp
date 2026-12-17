// TapeView.cpp : implementation file
//

#include "stdafx.h"
#include "Video.h"

#include "VideoDoc.h"
#include "Tape.h"
#include "TapeView.h"

#define LINE_PER_PAGE	25

#define YMARGIN			1800
#define XMARGIN			300
#define SPACE			500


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
	ON_COMMAND(ID_FILE_PRINT, OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, OnFilePrintPreview)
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

BOOL CTapeView::OnPreparePrinting(CPrintInfo* pInfo) 
{
	// 인쇄될 페이지 수 계산
	int nRecordCount = 0;
	m_pTapeSet->MoveFirst();
	while(m_pTapeSet->MoveNext() == S_OK)
		nRecordCount++;

	m_pTapeSet->MoveFirst();

	int maxpage = (nRecordCount+(LINE_PER_PAGE-1))/LINE_PER_PAGE;
	pInfo->SetMaxPage(maxpage);

	return DoPreparePrinting(pInfo);
}

void CTapeView::OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo) 
{
	// 헤더 인쇄에 사용될 글꼴 생성
	m_pFontHeader = new CFont;
	m_pFontHeader->CreateFont(-400, 0, 0, 0, FW_BOLD, FALSE, FALSE, 0, 
		DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, OUT_DEFAULT_PRECIS, 
		DEFAULT_QUALITY, DEFAULT_PITCH|FF_DONTCARE, "굴림체");

	// 본문 인쇄에 사용될 글꼴 생성
	m_pFontBody = new CFont;
	m_pFontBody->CreatePointFont(100, "바탕체", pDC);

	// 페이지 번호 인쇄에 사용될 글꼴 생성
	m_pFontPageNumber = new CFont;
	m_pFontPageNumber->CreatePointFont(100, "Times New Roman", pDC);
	
	COleDBRecordView::OnBeginPrinting(pDC, pInfo);
}

void CTapeView::OnEndPrinting(CDC* pDC, CPrintInfo* pInfo) 
{
	delete m_pFontHeader;
	delete m_pFontBody;
	delete m_pFontPageNumber;
	
	COleDBRecordView::OnEndPrinting(pDC, pInfo);
}

void CTapeView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	COleDBRecordView::OnPrepareDC(pDC, pInfo);
	pDC->SetMapMode(MM_TWIPS);
}

void CTapeView::OnPrint(CDC* pDC, CPrintInfo* pInfo) 
{
	PrintHeader(pDC);
	PrintBody(pDC, pInfo->m_nCurPage);
	PrintPageNumber(pDC, pInfo->m_nCurPage);

	COleDBRecordView::OnPrint(pDC, pInfo);
}

void CTapeView::PrintHeader(CDC *pDC)
{
	CFont *pOldFont;
	pOldFont = pDC->SelectObject(m_pFontHeader);

	CRect rect( 4000, -900, 8000, -1400);
	pDC->DrawText("비디오 테이프 목록", rect, 
		DT_CENTER | DT_SINGLELINE | DT_VCENTER);

	pDC->MoveTo(4000, -1500);
	pDC->LineTo(8000, -1500);
	pDC->MoveTo(4000, -1550);
	pDC->LineTo(8000, -1550);

	pDC->SelectObject(pOldFont);
}

void CTapeView::PrintBody(CDC *pDC, int nPage)
{
	// 필드명 출력
	CString strOut[] = 
		{"테입번호", "영화제목", "주연배우", "장르", "관람등급", "출시사"};
	int pos[7] = {0, 1000, 3000, 7000, 8000, 10000, 11000};
	int i, j;
	CRect rect[6];

	CFont *pOldFont;
	pOldFont = pDC->SelectObject(m_pFontBody);

	for(i=0 ; i<6 ; i++)
	{
		rect[i] = CRect(XMARGIN+pos[i], -YMARGIN, 
			XMARGIN+pos[i+1], -YMARGIN-SPACE);
		pDC->Rectangle(rect[i]);
		pDC->DrawText(strOut[i], rect[i], 
			DT_CENTER | DT_SINGLELINE | DT_VCENTER);
	}

	// 현재 페이지에 해당하는 레코드 이동
	HRESULT hr;
	hr = m_pTapeSet->MoveFirst();
	if(hr != S_OK) return;
	for(i=0 ; i<(nPage-1)*LINE_PER_PAGE ; i++)
		m_pTapeSet->MoveNext();

	for(j=0 ; j<LINE_PER_PAGE; j++)
	{
		// 현재 레코드를 출력
		strOut[0].Format("%d", m_pTapeSet->m_nTapeID);
		strOut[1] = m_pTapeSet->m_strTitle;
		strOut[2] = m_pTapeSet->m_strActor;
		strOut[3] = m_pTapeSet->m_strGenre;
		strOut[4] = m_pTapeSet->m_strGrade;
		strOut[5] = m_pTapeSet->m_strProduction;

		for(i=0 ; i<6 ; i++)
		{
			rect[i].OffsetRect(0, -SPACE);
			pDC->Rectangle(rect[i]);
			pDC->DrawText(strOut[i], rect[i], 
				DT_CENTER | DT_SINGLELINE | DT_VCENTER);
		}
		hr = m_pTapeSet->MoveNext();	// 다음 레코드로 이동
		if(hr != S_OK) break;
	}

	pDC->SelectObject(pOldFont);
}

void CTapeView::PrintPageNumber(CDC *pDC, int nPage)
{
	CFont *pOldFont;
	pOldFont = pDC->SelectObject(m_pFontPageNumber);

	CString strOut;
	strOut.Format("- %d -", nPage);
	CRect rect( 5000, -15500, 7000, -15700);
	pDC->DrawText(strOut, rect, DT_CENTER | DT_SINGLELINE | DT_VCENTER);

	pDC->SelectObject(pOldFont);
}
