// GoStopServerDoc.h : interface of the CGoStopServerDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GOSTOPSERVERDOC_H__38A2899B_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_GOSTOPSERVERDOC_H__38A2899B_30FE_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "ListenSocket.h"
#include "ClientSocket.h"
#include "RoomData.h"	
#include "GoStopServer.h"	// Added by ClassView

class CGoStopServerDoc : public CDocument
{
	void SetView();
	CListenSocket* m_pListenSocket;
	CClientSocket* m_pClientSocket;
	CPtrList       m_pClientList;
	CSocketFile* m_pFile;
	CArchive* m_pArchiveOut;
	CArchive* m_pArchiveIn;
	CRoomData m_RoomData;

protected: // create from serialization only
	CGoStopServerDoc();
	virtual ~CGoStopServerDoc();
	DECLARE_DYNCREATE(CGoStopServerDoc)

// Attributes
public:
	UINT	m_nActivateRoom;
	UINT	m_nConnectCount;
	UINT	m_nCurConnectCount;
	UINT	m_nMaxRoom;
	UINT	m_nMaxCount;
	BOOL    m_nRoomNoList[50];
// Operations
public:
	CPtrList  m_RoomDataList;
	void SendData(CRoomData* ptrRoomData,CData& data);
	void RequestDisconnect(CClientSocket* pDisSocket,CString name);
	void OnAccept();
	void StartListen();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoStopServerDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGoStopServerDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOSTOPSERVERDOC_H__38A2899B_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
