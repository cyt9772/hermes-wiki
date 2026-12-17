// ElecFrame.cpp : implementation file
//

#include "stdafx.h"
#include "server.h"
#include "ElecFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CElecFrame

IMPLEMENT_DYNCREATE(CElecFrame, CMDIChildWnd)

CElecFrame::CElecFrame()
{
}

CElecFrame::~CElecFrame()
{
}

BEGIN_MESSAGE_MAP(CElecFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CElecFrame)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CElecFrame message handlers

BOOL CElecFrame::PreCreateWindow(CREATESTRUCT& cs) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	return CMDIChildWnd::PreCreateWindow(cs);
}
