// DrawXDoc.cpp : implementation of the CDrawXDoc class
//

#include "stdafx.h"
#include "DrawX.h"

#include "DrawXDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDrawXDoc

IMPLEMENT_DYNCREATE(CDrawXDoc, CDocument)

BEGIN_MESSAGE_MAP(CDrawXDoc, CDocument)
	//{{AFX_MSG_MAP(CDrawXDoc)
	ON_COMMAND(ID_LEFT, OnLeft)
	ON_COMMAND(ID_RIGHT, OnRight)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDrawXDoc construction/destruction

CDrawXDoc::CDrawXDoc()
{
	m_nCount = 0;
}

CDrawXDoc::~CDrawXDoc()
{
}

BOOL CDrawXDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDrawXDoc serialization

void CDrawXDoc::Serialize(CArchive& ar)
{
	int i;
	if (ar.IsStoring())
	{
		ar << m_nCount;
		for(i = 0 ; i < m_nCount ; i++) {
			ar << m_ptData[i];
		}
	}
	else
	{
	ar >> m_nCount;
		for(i = 0 ; i < m_nCount ; i++) {
			ar >> m_ptData[i];
		}
	}
}

/////////////////////////////////////////////////////////////////////////////
// CDrawXDoc diagnostics

#ifdef _DEBUG
void CDrawXDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDrawXDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDrawXDoc commands

void CDrawXDoc::OnLeft() 
{
	for(int i=0 ; i<m_nCount ; i++)
	{
		m_ptData[i].x -= 50;
	}
	UpdateAllViews(NULL);
}

void CDrawXDoc::OnRight() 
{
	for(int i=0 ; i<m_nCount ; i++)
	{
		m_ptData[i].x += 50;
	}
	UpdateAllViews(NULL);
}
