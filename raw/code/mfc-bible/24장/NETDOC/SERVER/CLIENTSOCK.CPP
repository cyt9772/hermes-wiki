// ClientSock.cpp : implementation file
//

#include "stdafx.h"
#include "Server.h"
#include "ClientSock.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClientSock

CClientSock::CClientSock()
{   // 직렬화 객체를 초기화 하는 부분
	m_pFile = NULL;
	m_pArcIn = NULL;
	m_pArcOut = NULL;
}

CClientSock::~CClientSock()
{	// CArchive의 메모리 해제
	if (m_pFile != NULL)
	{
		delete m_pFile;
		m_pFile = NULL;
	}

	if (m_pArcIn != NULL)
	{
		m_pArcIn->Abort();
		delete m_pArcIn;
		m_pArcIn = NULL;
	}

	if (m_pArcOut != NULL)
	{
		m_pArcOut->Abort();
		delete m_pArcOut;
		m_pArcOut = NULL;
	}
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CClientSock, CSocket)
	//{{AFX_MSG_MAP(CClientSock)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CClientSock member functions

void CClientSock::Init()
{   // 소켓 초기화 부분
	m_pFile = new CSocketFile(this);
	m_pArcIn = new CArchive(m_pFile, CArchive::load);
	m_pArcOut = new CArchive(m_pFile, CArchive::store);
}

void CClientSock::SendData(CData* pData)
{   // 직렬화 객체로 데이터를 전달하는 부분
	if (m_pArcOut != NULL)
	{
		pData->Serialize(*m_pArcOut);
		m_pArcOut->Flush();
	}
}

void CClientSock::ReceiveData(CData* pData)
{   // 직렬화 객체로 데이터를 받아들이는 부분
	if (m_pArcIn != NULL)
	{
		pData->Serialize(*m_pArcIn);
	}
}



void CClientSock::OnReceive(int nErrorCode) 
{   // 데이터를 받아들이는 부분
	// TODO: Add your specialized code here and/or call the base class
	CServerApp* pApp = (CServerApp*)AfxGetApp();
	pApp->Receive(this);

	CSocket::OnReceive(nErrorCode);
}

void CClientSock::OnClose(int nErrorCode) 
{   // 클라이언트 소켓을 닫는 부분
	// TODO: Add your specialized code here and/or call the base class
	CServerApp* pApp = (CServerApp*)AfxGetApp();
	pApp->Close(this);

	CSocket::OnClose(nErrorCode);
}
