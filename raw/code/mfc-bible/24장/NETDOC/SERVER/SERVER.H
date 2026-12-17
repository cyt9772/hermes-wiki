#include <afxrich.h>
#include <afxcmn.h>
#include "ClientSock.h"
#include "ServerSock.h"
#include "Data.h"

// Server.h : main header file for the SERVER application
//

#if !defined(AFX_SERVER_H__40735307_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
#define AFX_SERVER_H__40735307_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CServerApp:
// See Server.cpp for the implementation of this class
//

class CServerApp : public CWinApp
{
public:
	CObList pList;		  
	CObList m_UserList;   // 접속자 관리 리스트 객체
	CString m_elecDoc;
	BOOL m_ETF;
	BOOL EDBSet(CData* m_data);  // 결재 권한이 있는지를 검색하는 함수
	BOOL m_Elec; // 전자결재판 보기 버튼을 활성화, 비활성화 시키기 위한 객체
	BOOL m_Find; // DB 보기 버튼을 활성화, 비활성화 시키기 위한 객체
	BOOL m_Main; // 모두보기 버튼을 활성화, 비활성화 시키기 위한 객체
	CString DBSet(CData* m_data); // 서버에 접속한 클라이언트의 사용 권한이 있는지를 검색하는 함수
	CObList AcList;       // 클라이언트 소켓 관리 리스트 객체
	CObList m_Edit;	      // 문서판 관리 리스트 객체
	CObList m_paintList;  // 그림판 관리 리스트 객체
	CObList m_dataList;   // 전자결재 관리 리스트 객체
	CObList m_signList;   // 사인 관리 리스트 객체
	void Close(CClientSock* pClientSock);  // 서버나 클라이언트가 해제될때 사용하는 함수
	void Receive(CClientSock* m_pClient);  // 데이터가 전달될때 사용 되는 함수
	
	CServerSock* m_pServerSock;
	void Lisen();   // 클라이언트가 접속하기를 기다리고 있는 함수
	void Accept();  // 접속된 클라이언트의 정보를 받아들이는 함수
	void SendData(CData* pData);  // 직렬화 데이터를 전달하는 함수
	void OnFileNew();  // 새로운 프레임을 생성하는 함수
	int m_nFramenum;   // 프레임들을 구분하기 위한 객체
	CServerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CServerApp)
	public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CServerApp)
	afx_msg void OnAppAbout();  
	afx_msg void OnFindView();  // DB 보기 프레임을 보여주는 함수
	afx_msg void OnMainView();  // 모두보기 프레임을 보여주는 함수
	afx_msg void OnElecView();  // 전자결재판 프레임을 보여주는 함수
	afx_msg void OnUpdateMainView(CCmdUI* pCmdUI);
	afx_msg void OnUpdateElecView(CCmdUI* pCmdUI);
	afx_msg void OnUpdateFindView(CCmdUI* pCmdUI);
	afx_msg void OnClear();   // 데이터가 저장된 리스트 객체들을 모두 비워버리는 함수
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SERVER_H__40735307_3D0B_11D2_8BFE_0020AFE682A3__INCLUDED_)
