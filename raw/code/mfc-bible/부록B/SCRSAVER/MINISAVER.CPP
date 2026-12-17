// MiniSaver.cpp : implementation file
//

#include "stdafx.h"
#include "ScrSaver.h"
#include "MiniSaver.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMiniSaver

CMiniSaver::CMiniSaver()
{
}

CMiniSaver::~CMiniSaver()
{
}


BEGIN_MESSAGE_MAP(CMiniSaver, CWnd)
	//{{AFX_MSG_MAP(CMiniSaver)
	ON_WM_CREATE()
	ON_WM_DESTROY()
	ON_WM_TIMER()
	ON_WM_ERASEBKGND()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CMiniSaver public functions

BOOL CMiniSaver::Create(DWORD dwExStyle, DWORD dwStyle, const RECT &rect, CWnd* pParentWnd,
						UINT nID, CCreateContext* pContext)
{
	const char*	pszClassName = ::AfxRegisterWndClass(CS_HREDRAW|CS_VREDRAW|CS_SAVEBITS|CS_DBLCLKS,
		::LoadCursor(::AfxGetResourceHandle(), NULL));

	if (!CWnd::CreateEx(dwExStyle, pszClassName, _T(""), dwStyle, rect.left, rect.top,
		rect.right - rect.left, rect.bottom - rect.top, pParentWnd->GetSafeHwnd(), NULL, NULL))
	{
		return	FALSE;
	}

	CString		strText;
	
	strText = ::AfxGetApp()->GetProfileString("INFO", "Text", "기냥 아무키나 누르셔!");
	m_ctrlSaver.Create(strText, rect, this);

	return	TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CMiniSaver message handlers

int CMiniSaver::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	KillTimer(m_nTimerID);
	m_nTimerID = SetTimer(1, 1, NULL);

	return 0;
}

void CMiniSaver::OnDestroy() 
{
	CWnd::OnDestroy();
	
	// TODO: Add your message handler code here
	if (m_nTimerID != 0)
	{
		KillTimer(m_nTimerID);
	}
}

void CMiniSaver::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	if (nIDEvent == m_nTimerID)
	{
		m_ctrlSaver.MoveText();
	}
	else
	{
		CWnd::OnTimer(nIDEvent);
	}
}

BOOL CMiniSaver::OnEraseBkgnd(CDC* pDC) 
{
	// TODO: Add your message handler code here and/or call default
	CRect	rect;
	int		nRed, nGreen, nBlue;

	nRed = ::AfxGetApp()->GetProfileInt("COLOR", "Red", 0);
	nGreen = ::AfxGetApp()->GetProfileInt("COLOR", "Green", 0);
	nBlue = ::AfxGetApp()->GetProfileInt("COLOR", "Blue", 0);

	GetClientRect(&rect);
	pDC->FillSolidRect(&rect, RGB(nRed, nGreen, nBlue));

	return CWnd::OnEraseBkgnd(pDC);
}

void CMiniSaver::PostNcDestroy() 
{
	// TODO: Add your specialized code here and/or call the base class
	delete	this;
}
