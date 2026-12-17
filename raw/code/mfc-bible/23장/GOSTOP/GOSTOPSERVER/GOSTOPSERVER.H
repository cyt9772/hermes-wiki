// GoStopServer.h : main header file for the GOSTOPSERVER application
//

#if !defined(AFX_GOSTOPSERVER_H__38A28995_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
#define AFX_GOSTOPSERVER_H__38A28995_30FE_11D2_9783_00A0242B2B7B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols
#define GUEST_CONNECT                   500
#define REQUEST_DISCONNECT              501
#define REQUEST_NEW_ROOM                502
#define JOIN_ROOM                       503
#define REQUEST_OUT                     504
#define PLAY                            600
#define GAME_START                      601
#define GAME_TADAK                      602
#define GAME_FUCK                       603
#define GAME_JOCK                       604
#define GAME_GENERAL                    605
#define GAME_NAGARY                     606
#define GAME_GET_FUCK                   607
#define GAME_GO                         608
#define GAME_STOP                       609
#define GAME_PAN_SEUL                   610

#define CONNECT_OK                      700
#define CONNECT_NO                      701
#define NEW_ROOM_OK                     702
#define NEW_ROOM_NO                     703
#define JOIN_ROOM_OK                    704
#define JOIN_ROOM_NO                    705
#define SEND_ROOM_STATE                 706
#define SERVER_DOWN                     707
#define CONNECT_ID_NOT_FOUND            708
#define CONNECT_ANOTHER_USER_LOGIN      709
#define CONNECT_PASSWORD_INCORRECT      710
#define JOIN_WAIT                       711
#define REQUEST_OUT_OK                  712

#define PORT                            3000
#define UM_TRAY							WM_USER + 7 

#define KWANG                           800
#define HONG_DAN                        801
#define PEE                             802
#define CHUNG_DAN                       803
#define CHO_DAN                         804
#define MANG_TONG                       805
#define THEE                            806
#define GODORI                          807
#define SANG_PEE                        808
#define KUK_JIN                         809
#define BEE_KWANG                       810
/////////////////////////////////////////////////////////////////////////////
// CGoStopServerApp:
// See GoStopServer.cpp for the implementation of this class
//
typedef struct SCard
{
	int Kind;
	int Type;
	int Use; 
	void operator=(SCard temp);
}MY_SCARD;

class CGoStopServerApp : public CWinApp
{
public:
	
	CGoStopServerApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGoStopServerApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CGoStopServerApp)
	afx_msg void OnAppAbout();
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GOSTOPSERVER_H__38A28995_30FE_11D2_9783_00A0242B2B7B__INCLUDED_)
