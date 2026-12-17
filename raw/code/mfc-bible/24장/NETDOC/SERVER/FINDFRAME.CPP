// FindFrame.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "FindFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFindFrame

IMPLEMENT_DYNCREATE(CFindFrame, CMDIChildWnd)

CFindFrame::CFindFrame()
{
}

CFindFrame::~CFindFrame()
{
}


BEGIN_MESSAGE_MAP(CFindFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CFindFrame)
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFindFrame message handlers

BOOL CFindFrame::PreCreateWindow(CREATESTRUCT& cs) 
{
	// TODO: Add your specialized code here and/or call the base class
	return CMDIChildWnd::PreCreateWindow(cs);
}

int CFindFrame::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{   // DB 보기 프레임에 맞는 툴바를 생성하는 부분
	if (CMDIChildWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	
	if (!m_FindToolBar.Create(this) ||
		!m_FindToolBar.LoadToolBar(IDR_FINDTOOLBAR))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

	// TODO: Remove this if you don't want tool tips or a resizeable toolbar
	m_FindToolBar.SetBarStyle(m_FindToolBar.GetBarStyle() |
		CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC);

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_FindToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_FindToolBar);

	return 0;
}
