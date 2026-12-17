// ListenSocket.cpp : implementation file
//

#include "stdafx.h"
#include "GoStopServer.h"
#include "ListenSocket.h"
#include "GoStopServerDoc.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CListenSocket

CListenSocket::CListenSocket()
{
}

CListenSocket::CListenSocket(CGoStopServerDoc* pDoc)
{
	m_pDoc = pDoc;
}

CListenSocket::~CListenSocket()
{
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CListenSocket, CAsyncSocket)
	//{{AFX_MSG_MAP(CListenSocket)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CListenSocket member functions

void CListenSocket::OnAccept(int nErrorCode) 
{
	CAsyncSocket::OnAccept(nErrorCode);
	m_pDoc->OnAccept();
	CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
	pMF->m_wndStatusBar.SetWindowText("리슨중입니다");
}
