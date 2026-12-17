// Help.cpp : Defines the initialization routines for the DLL.
//

#include "stdafx.h"
#include "Help.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

//
//	Note!
//
//		If this DLL is dynamically linked against the MFC
//		DLLs, any functions exported from this DLL which
//		call into MFC must have the AFX_MANAGE_STATE macro
//		added at the very beginning of the function.
//
//		For example:
//
//		extern "C" BOOL PASCAL EXPORT ExportedFunction()
//		{
//			AFX_MANAGE_STATE(AfxGetStaticModuleState());
//			// normal function body here
//		}
//
//		It is very important that this macro appear in each
//		function, prior to any calls into MFC.  This means that
//		it must appear as the first statement within the 
//		function, even before any object variable declarations
//		as their constructors may generate calls into the MFC
//		DLL.
//
//		Please see MFC Technical Notes 33 and 58 for additional
//		details.
//

/////////////////////////////////////////////////////////////////////////////
// CHelpApp

BEGIN_MESSAGE_MAP(CHelpApp, CWinApp)
	//{{AFX_MSG_MAP(CHelpApp)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHelpApp construction

CHelpApp::CHelpApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CHelpApp object

CHelpApp theApp;

// 추가한 멤버 함수 
BOOL CHelpApp::InitInstance() 
{
	m_pHelpWnd = NULL;	 // 초기값 설정
	return CWinApp::InitInstance();
}

BOOL CHelpApp::ShowHelpWnd()
{
	if(m_pHelpWnd)  // 기존 윈도우가 존재하면 바로 리턴
		return FALSE;

	m_pHelpWnd = new CHelpWnd; 
	if(!m_pHelpWnd->Create(NULL, "DLL이 소유한 윈도우"))
		return FALSE;
	m_pHelpWnd->ShowWindow(SW_SHOW);
	m_pHelpWnd->UpdateWindow();
	return TRUE;
}

void CHelpApp::DestroyHelpWnd()
{
	if(m_pHelpWnd) // 기존 윈도우가 존재하면 힙 메모리 해제 
	{
		delete m_pHelpWnd;
		m_pHelpWnd = NULL;
	}
}

// 익스포트 함수 정의 
#ifdef __cplusplus
	extern "C" {
#endif 
		
	__declspec(dllexport) BOOL ShowHelp()
	{
		return theApp.ShowHelpWnd();
	}

	__declspec(dllexport) void DestroyHelp()
	{
		theApp.DestroyHelpWnd();
	}

#ifdef __cplusplus
	}
#endif 




