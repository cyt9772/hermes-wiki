#if !defined(AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_
#include "data.h"
#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ClientSock.h : header file
// 클라이언트소켓 헤드
/////////////////////////////////////////////////////////////////////////////
// CClientSock command target

class CClientSock : public CSocket
{
// Attributes
public:
// Operations
public:
	void SendData(CData* pData); //직렬화 데이터를 실질적으로 보내는 함수.
	CClientSock();
	virtual ~CClientSock();

// Overrides
public:
	void ReceiveData(CData* pData); //직렬화 데이터를 실질적으로 받는 함수.
	void Init(); // 소켓 초기화
	CArchive* m_pArcOut;  // 데이터 출력용.
	CArchive* m_pArcIn;   // 데이터 입력용.
	CSocketFile* m_pFile; // 파일을 읽듯이 통신하기 위해서 선언.
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClientSock)
	public:
	virtual void OnReceive(int nErrorCode);
	virtual void OnClose(int nErrorCode);
	//}}AFX_VIRTUAL
	// Generated message map functions
	//{{AFX_MSG(CClientSock)
	//}}AFX_MSG
// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_)
