// TrackerDoc.cpp : implementation of the CTrackerDoc class
//

#include "stdafx.h"
#include "Tracker.h"

#include "TrackerDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTrackerDoc

IMPLEMENT_DYNCREATE(CTrackerDoc, CDocument)

BEGIN_MESSAGE_MAP(CTrackerDoc, CDocument)
	//{{AFX_MSG_MAP(CTrackerDoc)
	ON_COMMAND(ID_EDIT_SOLIDLINE, OnEditSolidline)
	ON_UPDATE_COMMAND_UI(ID_EDIT_SOLIDLINE, OnUpdateEditSolidline)
	ON_COMMAND(ID_EDIT_DOTTEDLINE, OnEditDottedline)
	ON_UPDATE_COMMAND_UI(ID_EDIT_DOTTEDLINE, OnUpdateEditDottedline)
	ON_COMMAND(ID_EDIT_HATCHEDBORDER, OnEditHatchedborder)
	ON_UPDATE_COMMAND_UI(ID_EDIT_HATCHEDBORDER, OnUpdateEditHatchedborder)
	ON_COMMAND(ID_EDIT_HATCHEDINSIDE, OnEditHatchedinside)
	ON_UPDATE_COMMAND_UI(ID_EDIT_HATCHEDINSIDE, OnUpdateEditHatchedinside)
	ON_COMMAND(ID_EDIT_RESIZEINSIDE, OnEditResizeinside)
	ON_UPDATE_COMMAND_UI(ID_EDIT_RESIZEINSIDE, OnUpdateEditResizeinside)
	ON_COMMAND(ID_EDIT_RESIZEOUTSIDE, OnEditResizeoutside)
	ON_UPDATE_COMMAND_UI(ID_EDIT_RESIZEOUTSIDE, OnUpdateEditResizeoutside)
	ON_COMMAND(ID_EDIT_INCREASESIZE, OnEditIncreasesize)
	ON_COMMAND(ID_EDIT_DECREASESIZE, OnEditDecreasesize)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTrackerDoc construction/destruction

CTrackerDoc::CTrackerDoc()
{
	m_tracker.m_rect.left = 100;
	m_tracker.m_rect.top = 100;
	m_tracker.m_rect.right = 200;
	m_tracker.m_rect.bottom = 200;
	m_tracker.m_nStyle = CRectTracker::hatchedBorder|CRectTracker::resizeOutside;
}

CTrackerDoc::~CTrackerDoc()
{
}

BOOL CTrackerDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CTrackerDoc serialization

void CTrackerDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CTrackerDoc diagnostics

#ifdef _DEBUG
void CTrackerDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CTrackerDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CTrackerDoc commands

// 선택 영역의 경계선을 실선으로 표시	
void CTrackerDoc::OnEditSolidline() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle &= ~CRectTracker::dottedLine;
	m_tracker.m_nStyle ^= CRectTracker::solidLine;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditSolidline(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::solidLine));	
}


// 선택 영역의 경계선을 점선으로 표시
void CTrackerDoc::OnEditDottedline() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle &= ~CRectTracker::solidLine;
	m_tracker.m_nStyle ^= CRectTracker::dottedLine;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditDottedline(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::dottedLine));
}


// 선택 영역의 경계선에 빗금 표시
void CTrackerDoc::OnEditHatchedborder() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle ^= CRectTracker::hatchedBorder;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditHatchedborder(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::hatchedBorder));
}


// 선택 영역의 내부에 빗금 표시
void CTrackerDoc::OnEditHatchedinside() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle ^= CRectTracker::hatchInside;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditHatchedinside(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::hatchInside));
}


// 핸들을 선택 영역의 안쪽에 표시
void CTrackerDoc::OnEditResizeinside() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle &= ~CRectTracker::resizeOutside;
	m_tracker.m_nStyle ^= CRectTracker::resizeInside;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditResizeinside(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::resizeInside));
}


// 핸들을 선택 영역의 바깥쪽에 표시
void CTrackerDoc::OnEditResizeoutside() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	m_tracker.m_nStyle &= ~CRectTracker::resizeInside;
	m_tracker.m_nStyle ^= CRectTracker::resizeOutside;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
	UpdateAllViews(NULL);
}

void CTrackerDoc::OnUpdateEditResizeoutside(CCmdUI* pCmdUI) 
{
	pCmdUI->SetCheck(!!(m_tracker.m_nStyle & CRectTracker::resizeOutside));
}


// 핸들의 크기를 증가시킴
void CTrackerDoc::OnEditIncreasesize() 
{
	m_tracker.m_nHandleSize++;
	UpdateAllViews(NULL);
}


// 핸들의 크기를 감소시킴
void CTrackerDoc::OnEditDecreasesize() 
{
	CRect rectTrue;
	m_tracker.GetTrueRect(&rectTrue);
	if(m_tracker.m_nHandleSize>0)
		m_tracker.m_nHandleSize--;
	UpdateAllViews(NULL, (LPARAM)(LPCRECT)rectTrue);
}
