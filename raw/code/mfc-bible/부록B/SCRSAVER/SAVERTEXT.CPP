// SaverText.cpp : implementation file
//

#include "stdafx.h"
#include "ScrSaver.h"
#include "SaverText.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSaverText

CSaverText::CSaverText()
{
}

CSaverText::~CSaverText()
{
}


BEGIN_MESSAGE_MAP(CSaverText, CStatic)
	//{{AFX_MSG_MAP(CSaverText)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSaverText public functions

BOOL CSaverText::Create(CString strText, CRect rcDrawRect, CWnd* pParentWnd)
{
	m_strText = strText;
	m_rcDrawRect = rcDrawRect;

	m_bXPlus = TRUE;	// X좌표를 오른쪽 진행방향으로 설정
	m_bYPlus = TRUE;	// Y좌표를 아래쪽 진행방향으로 설정
	m_nXCenterPos = 1;
	m_nYCenterPos = rcDrawRect.bottom / 4;
	return	CStatic::Create(strText, WS_CHILD | WS_VISIBLE, CRect(0, 0, 0, 0), pParentWnd);
}

void CSaverText::MoveText()
{
	int			nXPos, nYPos;
	CSize		size;
	CPaintDC	dc(this);

	// X좌표가 화면을 벗어나면...
	if ((m_nXCenterPos >= m_rcDrawRect.right)
		|| (m_nXCenterPos <= 0))
	{
		m_bXPlus = !m_bXPlus;
	}

	// Y좌표가 화면을 벗어나면...
	if ((m_nYCenterPos >= m_rcDrawRect.bottom)
		|| (m_nYCenterPos <= 0))
	{
		m_bYPlus = !m_bYPlus;
	}

	// 오른쪽 진행방향이면
	if (m_bXPlus == TRUE)
	{
		m_nXCenterPos += 5;
	}
	else
	{
		m_nXCenterPos -= 5;
	}

	// 아래쪽 진행방향이면
	if (m_bYPlus == TRUE)
	{
		m_nYCenterPos += 5;
	}
	else
	{
		m_nYCenterPos -= 5;
	}

	size = dc.GetOutputTextExtent(m_strText, m_strText.GetLength());

	nXPos = m_nXCenterPos - (size.cx / 2);
	nYPos = m_nYCenterPos - (size.cy / 2);

	// 출력 윈도우를 이동시킨다
	MoveWindow(nXPos, nYPos, size.cx, size.cy);
}
