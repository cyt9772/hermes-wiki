// EDocFrame.cpp : implementation file
// 전자결재문서 도큐먼트
#include "stdafx.h"
#include "Client.h"
#include "EDocFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEDocFrame

IMPLEMENT_DYNCREATE(CEDocFrame, CMDIChildWnd)

CEDocFrame::CEDocFrame()
{
}

CEDocFrame::~CEDocFrame()
{
}

BEGIN_MESSAGE_MAP(CEDocFrame, CMDIChildWnd)
	//{{AFX_MSG_MAP(CEDocFrame)
	ON_WM_CLOSE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEDocFrame message handlers
// 전자결재 프레임이 소멸될때 발생하는 부분.
void CEDocFrame::OnClose() 
{
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	if(pApp->m_pClientSock != NULL) // 메뉴 조절
		pApp->m_Co3 = FALSE;
	else
        pApp->m_Co3 =TRUE;
	CMDIChildWnd::OnClose();
}


