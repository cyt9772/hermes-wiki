// HelpWnd.cpp : implementation file
//

#include "stdafx.h"
#include "Help.h"
#include "HelpWnd.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHelpWnd

IMPLEMENT_DYNCREATE(CHelpWnd, CFrameWnd)

CHelpWnd::CHelpWnd()
{
}

CHelpWnd::~CHelpWnd()
{
}


BEGIN_MESSAGE_MAP(CHelpWnd, CFrameWnd)
	//{{AFX_MSG_MAP(CHelpWnd)
	ON_WM_PAINT()
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHelpWnd message handlers

int CHelpWnd::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	/*
	HKEY   hKey;
	BYTE   Data[256];
	DWORD  type;
	DWORD  size = sizeof(Data);

	if(ERROR_SUCCESS != RegOpenKey(HKEY_CURRENT_USER, "control panel\\desktop", &hKey))
		AfxMessageBox("레지스트리 열기 실패");
	
    if(ERROR_SUCCESS != RegQueryValueEx(hKey, "wallpaper", 0, &type, Data, &size))
		AfxMessageBox("레지스트리 정보 읽기 실패");
	
	RegCloseKey(hKey);
	m_ImagePath = Data;
	*/
	return 0;
}


void CHelpWnd::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	CRect rc;
	GetClientRect(rc);
	dc.SetBkColor(RGB(0, 0, 255));
	dc.SetTextColor(RGB(255, 255, 255));
	dc.DrawText("motungi@www.kitri.re.kr", rc,
		DT_SINGLELINE | DT_CENTER | DT_VCENTER);	
	// Do not call CFrameWnd::OnPaint() for painting messages
}

