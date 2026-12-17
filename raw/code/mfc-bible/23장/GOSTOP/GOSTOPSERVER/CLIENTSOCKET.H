#if !defined(AFX_CLIENTSOCKET_H__38A289A7_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_CLIENTSOCKET_H__38A289A7_30FE_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ClientSocket.h : header file
//

class CData;
class CGoStopServerDoc;
class CRoomData;

/////////////////////////////////////////////////////////////////////////////
// CClientSocket command target

class CClientSocket : public CAsyncSocket
{
	void Play(CData * pData);
	void GameStart(CData* pData);
	void SetData(CData& data);
	void RequestOut(CData* data);
	void RequestDisconnect(CData* pData);
	void JoinRoom(CData * pData);
	void RequestNewRoom(CData* pData);
	void GuestConnect(CData * pData);	
	void SelectCase(CData * pData);
	void ReceiveData(CData* pData);
	CSocketFile* m_pFile;
	CArchive* m_pArchiveOut;
	CArchive* m_pArchiveIn;
	CGoStopServerDoc* m_pDoc;

// Attributes
public:

// Operations
public:
	CClientSocket();
	CClientSocket(CGoStopServerDoc* pDoc);
	virtual ~CClientSocket();

// Overrides
public:
	void GameRestart(CData * pData,CRoomData* pRoomData);
	void ClientGameStop(CData* pData, CRoomData* pRoomData);
	void ServerGameStop(CData* pData, CRoomData* pRoomData);
	void Init();
	void SendData(CData& pData);
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClientSocket)
	public:
	virtual void OnReceive(int nErrorCode);
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CClientSocket)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:

};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLIENTSOCKET_H__38A289A7_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
