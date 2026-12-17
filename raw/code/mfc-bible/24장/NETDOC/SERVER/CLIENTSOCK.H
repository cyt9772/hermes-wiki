#if !defined(AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_

#include "data.h"

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ClientSock.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CClientSock command target

class CClientSock : public CSocket
{
// Attributes
public:

// Operations
public:
	
	CClientSock();
	virtual ~CClientSock();

// Overrides
public:
	void SendData(CData* pData);
	void ReceiveData(CData* pData);
	void Init();
	CArchive* m_pArcOut;  // 데이터 출력 객체
	CArchive* m_pArcIn;   // 데이터 입력 객체
	CSocketFile* m_pFile; // 파일을 읽듯이 통신하기 위한 객체 
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClientSock)
	public:
	virtual void OnReceive(int nErrorCode);  
	virtual void OnClose(int nErrorCode);
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CClientSock)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLIENTSOCK_H__B6F82D24_F558_11D1_91A2_0060979C1F28__INCLUDED_)
