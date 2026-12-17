// TextFrame.cpp : implementation file
//

#include "stdafx.h"
#include "Draw.h"
#include "TextFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTextFrame

IMPLEMENT_DYNCREATE(CTextFrame, CMDIChildWnd)

CTextFrame::CTextFrame()
{
}

CTextFrame::~CTextFrame()
{
}


BEGIN_MESSAGE_MAP(CTextFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CTextFrame)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTextFrame message handlers
