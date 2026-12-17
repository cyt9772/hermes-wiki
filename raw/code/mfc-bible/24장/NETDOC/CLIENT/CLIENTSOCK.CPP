// ClientSock.cpp : implementation file
// 클라이언트 소켓부분.
#include "stdafx.h"
#include "Client.h"
#include "ClientSock.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClientSock

CClientSock::CClientSock() // 직렬화 자료를 초기화 하는 부분.
{
	m_pFile = NULL;
	m_pArcIn = NULL;
	m_pArcOut = NULL;
}

CClientSock::~CClientSock() // 소멸자
{
	// 소켓 파일의 메모리 해제
	if (m_pFile != NULL)
	{
		delete m_pFile;
		m_pFile = NULL;
	}
	// CArchive의 메모리 해제
	if (m_pArcIn != NULL)
	{
		m_pArcIn->Abort();
		delete m_pArcIn;
		m_pArcIn = NULL;
	}
	//
	if (m_pArcOut != NULL)
	{
		m_pArcOut->Abort();
		delete m_pArcOut;
		m_pArcOut = NULL;
	}
}

#if 0
BEGIN_MESSAGE_MAP(CClientSock, CSocket)
	//{{AFX_MSG_MAP(CClientSock)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CClientSock member functions

// 소켓 초기화 부분.
void CClientSock::Init()
{
	m_pFile = new CSocketFile(this);
	m_pArcIn = new CArchive(m_pFile, CArchive::load);
	m_pArcOut = new CArchive(m_pFile, CArchive::store);
}
// 실질적으로 직렬화된 데이터를 보내는 부분.
void CClientSock::SendData(CData* pData)
{
	if (m_pArcOut != NULL)
	{
		pData->Serialize(*m_pArcOut);
		m_pArcOut->Flush(); // 데이터를 보내는 부분.
	}
}
// 실질적으로 직렬화된 데이터를 받는 부분.
void CClientSock::ReceiveData(CData* pData)
{
	if (m_pArcIn != NULL)
	{
		pData->Serialize(*m_pArcIn);
	}
}

// 데이터가 온 부분을 감지하는 부분.
void CClientSock::OnReceive(int nErrorCode) 
{
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	pApp->Receive(this); // 받은 소켓의 값을 넘겨주는 부분.
	CSocket::OnReceive(nErrorCode);
}
// 서버에서 끊는 정보를 감지하는 부분.
void CClientSock::OnClose(int nErrorCode) 
{
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	pApp->Close(this); // 받은 소켓의 값을 넘겨주는 부분.
	CSocket::OnClose(nErrorCode);
}
