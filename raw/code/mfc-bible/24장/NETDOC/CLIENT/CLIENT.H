// Client.h : main header file for the CLIENT application
// 응용프로그램 헤드 
#if !defined(AFX_CLIENT_H__BEC10FC5_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
#define AFX_CLIENT_H__BEC10FC5_F4B0_11D1_91A2_0060979C1F28__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols
#include "ClientSock.h"
#include "Connect.h"
#include "Data.h"	// Added by ClassView
/////////////////////////////////////////////////////////////////////////////
// CClientApp:
// See Client.cpp for the implementation of this class
//

class CClientApp : public CWinApp
{
public:
	CData* m_Edctotal; // 전자 결제 문서 보관 개체
	CString m_TOtalData; // 공동 문서 보관 개체
	CObList EDocList;  // 전자 결제 문서 싸인 보관 개체
	CObList paintList; // 그림판 문서 보관 개체
	BOOL m_Co4; // 메뉴 나 TollBar 변환 개체.
	BOOL m_Co3;
	BOOL m_Co2;
	BOOL m_Co1;
	BOOL m_Connect;
	void Close(CClientSock* pClientSock); // 서버가 접속을 해제할때 발생되는 함수
	CString m_pName; // 접속자를 기억하는 개체.
	void Receive(CClientSock* m_pClient); // 서버에서 보내 데이터가 도달할때 발생.
	CClientSock* m_pClientSock; // 소켓 생성.
	BOOL SwitchView(const CString & strType);
	CClientApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CClientApp)
	public:
	virtual BOOL InitInstance();
	virtual CDocument* OpenDocumentFile(LPCTSTR lpszFileName);
	virtual int ExitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CClientApp)
	afx_msg void OnAppAbout();
	afx_msg void OnGolDoc();
	afx_msg void OnGolPic();
	afx_msg void OnGolPass();
	afx_msg void OnUserDoc();
	afx_msg void OnConCon();
	afx_msg void OnUpdateConCon(CCmdUI* pCmdUI);
	afx_msg void OnConDicon();
	afx_msg void OnUpdateConDicon(CCmdUI* pCmdUI);
	afx_msg void OnUpdateGolDoc(CCmdUI* pCmdUI);
	afx_msg void OnUpdateGolPass(CCmdUI* pCmdUI);
	afx_msg void OnUpdateGolPic(CCmdUI* pCmdUI);
	afx_msg void OnUpdateUserDoc(CCmdUI* pCmdUI);
	afx_msg void OnMainClear();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CLIENT_H__BEC10FC5_F4B0_11D1_91A2_0060979C1F28__INCLUDED_)
