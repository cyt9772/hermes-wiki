// RightPaneDoc.cpp : implementation of the CRightPaneDoc class
//

#include "stdafx.h"
#include "RightPane.h"

#include "RightPaneDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRightPaneDoc

IMPLEMENT_DYNCREATE(CRightPaneDoc, CDocument)

BEGIN_MESSAGE_MAP(CRightPaneDoc, CDocument)
	//{{AFX_MSG_MAP(CRightPaneDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRightPaneDoc construction/destruction

CRightPaneDoc::CRightPaneDoc()
{
	m_color = RGB(0,0,0); 
	m_bCircle = TRUE;
	m_Rect.SetRectEmpty();
}

CRightPaneDoc::~CRightPaneDoc()
{
}

BOOL CRightPaneDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CRightPaneDoc serialization

void CRightPaneDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		ar << m_bCircle << m_color << m_Rect;
	}
	else
	{
		ar >> m_bCircle >> m_color >> m_Rect;
	}
}

/////////////////////////////////////////////////////////////////////////////
// CRightPaneDoc diagnostics

#ifdef _DEBUG
void CRightPaneDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CRightPaneDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRightPaneDoc commands

COLORREF CRightPaneDoc::GetColor()
{
	return m_color;
}

CRect CRightPaneDoc::GetRect()
{
	return m_Rect;
}

BOOL CRightPaneDoc::IsCircle()
{
	return m_bCircle;
}

void CRightPaneDoc::SetCircle(BOOL bCircle)
{
	m_bCircle = bCircle;
	SetModifiedFlag();
	UpdateAllViews(NULL); // 도큐먼트에 연결된 모든 뷰를 갱신
}

void CRightPaneDoc::SetColor(COLORREF color)
{
	m_color = color;
	SetModifiedFlag();
	UpdateAllViews(NULL);
}

void CRightPaneDoc::SetRect(CRect rect)
{
	m_Rect = rect;
	SetModifiedFlag();
	UpdateAllViews(NULL);
}
