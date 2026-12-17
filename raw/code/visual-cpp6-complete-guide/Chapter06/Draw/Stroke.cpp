// Stroke.cpp: implementation of the CStroke class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "Draw.h"
#include "Stroke.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
IMPLEMENT_SERIAL(CStroke, CObject, 1)

CStroke::CStroke()
{
	m_nPenThickness = 1;
	m_PenColor = RGB(0,0,0);
}

CStroke::CStroke(int nPenThickness, COLORREF PenColor)
{
	m_nPenThickness = nPenThickness;
	m_PenColor = PenColor;
}

CStroke::~CStroke()
{

}

void CStroke::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		ar << m_nPenThickness;
		ar << m_PenColor;
		m_ptArray.Serialize(ar);
	}
	else
	{
		ar >> m_nPenThickness;
		ar >> m_PenColor;
		m_ptArray.Serialize(ar);
	}
}

void CStroke::DrawStroke(CDC* pDC)
{
	CPen pen(PS_SOLID, m_nPenThickness, m_PenColor);
	CPen* pOldPen = pDC->SelectObject(&pen);
	
	pDC->MoveTo(m_ptArray[0]);
	for (int i=1; i < m_ptArray.GetSize(); i++)
	{
		pDC->LineTo(m_ptArray[i]);
	}
	pDC->SelectObject(pOldPen);
}
