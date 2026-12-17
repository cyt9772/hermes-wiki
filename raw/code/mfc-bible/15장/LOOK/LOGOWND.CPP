// LogoWnd.cpp : implementation file
//

#include "stdafx.h"
#include "Look.h"
#include "LogoWnd.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLogoWnd

CLogoWnd::CLogoWnd()
{
	m_Logo.LoadBitmap(IDB_LOGO); // 비트맵 로드
}

CLogoWnd::~CLogoWnd()
{
}


BEGIN_MESSAGE_MAP(CLogoWnd, CWnd)
	//{{AFX_MSG_MAP(CLogoWnd)
	ON_WM_ERASEBKGND()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CLogoWnd message handlers

BOOL CLogoWnd::OnEraseBkgnd(CDC* pDC) 
{
	CWnd::OnEraseBkgnd(pDC);
   	CDC     memDC;  // 메모리 DC
   	BITMAP  bm;     // GDI 비트맵(DDB)의 정보를 저장할 구조체 변수.

   	m_Logo.GetObject(sizeof(BITMAP), &bm); // 비트맵에 대한 정보를 얻는다.

   	memDC.CreateCompatibleDC(pDC); // 화면 DC와 호환되는 메모리 DC 생성
   	CBitmap *pOldBit = memDC.SelectObject(&m_Logo); // 메모리 DC로 비트맵 선택

	CRect rc;
	GetClientRect(rc);
	int x = (rc.Width()-bm.bmWidth)/2;    
	int y = (rc.Height()-bm.bmHeight)/2;  

   	pDC->BitBlt(x, y, bm.bmWidth, bm.bmHeight, &memDC, 0, 0, NOTSRCCOPY);
	memDC.SelectObject(pOldBit); // 반환
	return TRUE;
}

void CLogoWnd::OnSize(UINT nType, int cx, int cy) 
{
	CWnd::OnSize(nType, cx, cy);
	RedrawWindow(NULL, NULL,
        RDW_INVALIDATE|RDW_ERASE|RDW_ERASENOW|RDW_ALLCHILDREN);	
}
