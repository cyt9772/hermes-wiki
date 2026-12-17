// Client.cpp : Defines the class behaviors for the application.
// 주메인 프로그램.

#include "stdafx.h"
#include "Client.h"
#include "dlgBut.h" // 채팅 다이얼로그바.
#include "dlgRig.h" // 접속자 다이얼로그바.
#include "MainFrm.h"
// 그림판
#include "ChildFrm.h"
#include "ClientDoc.h"
#include "ClientView.h"
// 공동문서
#include "REditDoc.h"
#include "REditView.h"
#include "REditFrame.h"
// 전자결제문서
#include "EDocDoc.h"
#include "EDocView.h"
#include "EDocFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CClientApp

BEGIN_MESSAGE_MAP(CClientApp, CWinApp)
	//{{AFX_MSG_MAP(CClientApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_GOL_DOC, OnGolDoc)
	ON_COMMAND(ID_GOL_PIC, OnGolPic)
	ON_COMMAND(ID_GOL_PASS, OnGolPass)
	ON_COMMAND(ID_USER_DOC, OnUserDoc)
	ON_COMMAND(ID_CON_CON, OnConCon)
	ON_UPDATE_COMMAND_UI(ID_CON_CON, OnUpdateConCon)
	ON_COMMAND(ID_CON_DICON, OnConDicon)
	ON_UPDATE_COMMAND_UI(ID_CON_DICON, OnUpdateConDicon)
	ON_UPDATE_COMMAND_UI(ID_GOL_DOC, OnUpdateGolDoc)
	ON_UPDATE_COMMAND_UI(ID_GOL_PASS, OnUpdateGolPass)
	ON_UPDATE_COMMAND_UI(ID_GOL_PIC, OnUpdateGolPic)
	ON_UPDATE_COMMAND_UI(ID_USER_DOC, OnUpdateUserDoc)
	ON_COMMAND(ID_MAIN_CLEAR, OnMainClear)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
	// Standard print setup command
	ON_COMMAND(ID_FILE_PRINT_SETUP, CWinApp::OnFilePrintSetup)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CClientApp construction

CClientApp::CClientApp()  // 생성자에서 초기값 지정
{
	m_pClientSock = NULL; // 소켓 초기화
	m_Connect = FALSE; // 버튼 초기화
	m_Co1 = TRUE;
	m_Co2 = TRUE;
	m_Co3 = TRUE;
	m_Co4 = TRUE;
	m_Edctotal = NULL; //문서 보관 개체 초기화
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CClientApp object

CClientApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CClientApp initialization

BOOL CClientApp::InitInstance()
{
	if (!AfxSocketInit())
	{
		AfxMessageBox(IDP_SOCKETS_INIT_FAILED);
		return FALSE;
	}

	AfxEnableControlContainer();

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	SetRegistryKey(_T("Local AppWizard-Generated Applications"));
	LoadStdProfileSettings();  // Load standard INI file options (including MRU)

	CMultiDocTemplate* pDocTemplate;
	// 그림판의 정의부분.
	pDocTemplate = new CMultiDocTemplate(
		IDR_CLIENTTYPE,
		RUNTIME_CLASS(CClientDoc),
		RUNTIME_CLASS(CChildFrame), // custom MDI child frame
		RUNTIME_CLASS(CClientView));
	AddDocTemplate(pDocTemplate);
    // REdit에 대한 문서화 정의 부분.
	pDocTemplate = new CMultiDocTemplate(
		IDR_REDIT,
		RUNTIME_CLASS(CREditDoc),
		RUNTIME_CLASS(CREditFrame), // custom MDI child frame
		RUNTIME_CLASS(CREditView));
	AddDocTemplate(pDocTemplate);
    //전자결제에 대한 문서작성 정의 부분.
	pDocTemplate = new CMultiDocTemplate(
		IDR_EDOC,
		RUNTIME_CLASS(CEDocDoc),
		RUNTIME_CLASS(CEDocFrame), // custom MDI child frame
		RUNTIME_CLASS(CEDocView));
	AddDocTemplate(pDocTemplate);

	
	// MDI부분을 만드는 부분.
	CMainFrame* pMainFrame = new CMainFrame;
	if (!pMainFrame->LoadFrame(IDR_MAINFRAME))
		return FALSE;
	m_pMainWnd = pMainFrame;

	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);

	if(cmdInfo.m_nShellCommand == CCommandLineInfo::FileNew)
	{
		cmdInfo.m_nShellCommand = CCommandLineInfo::FileNothing;
	}

	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;

	pMainFrame->ShowWindow(SW_SHOWMAXIMIZED);
	pMainFrame->UpdateWindow();
	
	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
		// No message handlers
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

// App command to run the dialog
void CClientApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CClientApp commands

CDocument* CClientApp::OpenDocumentFile(LPCTSTR lpszFileName) 
{
	return CWinApp::OpenDocumentFile(lpszFileName);
}

// 도큐먼트의 이름을 찾아서 뷰를 활성화 시키는 부분.
BOOL CClientApp::SwitchView(const CString & strType)
{
	CString strDocName; //String 테이블에서 이름을 가져와서 보관하는 개체.
	CDocTemplate* pSelect;
	// 첫 번째 도큐먼트 템플릿의 위치 얻음
	POSITION pos = GetFirstDocTemplatePosition();

	while(pos != NULL)
	{
		pSelect = GetNextDocTemplate(pos); // 첫 번째 템플릿 객체의 포인터 얻음
		ASSERT( pSelect != NULL);
		ASSERT( pSelect->IsKindOf(RUNTIME_CLASS(CDocTemplate)));
		pSelect->GetDocString(strDocName, CDocTemplate::docName);
		if(strDocName == strType) // 도큐먼트 이름으로 식별
		{
			pSelect->OpenDocumentFile(NULL);
			return TRUE;
		}
	}
	return FALSE;

}

// 공동문서창을 활성화 시키는 부분.
void CClientApp::OnGolDoc() 
{
	SwitchView("문서");
	m_Co1 = TRUE;
}

// 그림판창을 활성화 시키는 부분.
void CClientApp::OnGolPic() 
{
	SwitchView("그림판");
	m_Co2 = TRUE;
}

//  전자결제창을 활성화 시키는 부분.
void CClientApp::OnGolPass() 
{
    SwitchView("전자결제");	
	m_Co3 = TRUE;
}

// 개인문서작성창을 활성화 시키는 부분.
void CClientApp::OnUserDoc() 
{
	SwitchView("문서");
	m_Co4 = FALSE;
}

// 클라이언트가 서버로 접근을 시도하는 부분.
void CClientApp::OnConCon() 
{
	m_pClientSock = new CClientSock; //클라이언트 소켓 객체를 생성.
    CConnect dlg;  // 서버 접속시 개인 신상을 입력하는 다이얼로그 창 오픈.

	if(dlg.DoModal() == IDOK)
	{
		/*
		if(dlg.m_id == "" || dlg.m_pass == "" || dlg.m_name == "")
		{
			AfxMessageBox("위 내용중 빠진 부분이 있습니다. \n 다시 연결 하시오");
			return;
		}
		*/
		if(!m_pClientSock->Create()) //소켓 생성 시도
		{
			AfxMessageBox("소켓생성 실패");
			return;
		}
		if(!m_pClientSock->Connect(dlg.m_strAddress, 2000)) // 서버컴퓨터에 접속 시도
		{
			delete m_pClientSock; // 실패시 소켓 삭제.
			AfxMessageBox("접속 실패");
			return;
		}
		else
		{
			CData* m_Data = new CData;
			ASSERT(m_pClientSock->m_pArcOut == NULL);
			m_pClientSock->Init(); //생성된 소켓을 초기화하기위해 호출하는 부분.
			// 접속자의 신상을 서버로 보내는 부분
			m_Data->m_Select = 1;
			m_Data->m_Id = dlg.m_id;
			m_Data->m_Pass = dlg.m_pass;
			m_Data->m_Name = dlg.m_name;
			m_pName = dlg.m_name;
			m_pClientSock->SendData(m_Data); // 직렬화 시킨 데이터를 보내는 부분.

		}
        // 메뉴와 ToolBar의 버튼을 벼화시키는 부분.
		m_Connect = TRUE;
		m_Co1 = FALSE;
		m_Co2 = FALSE;
		m_Co3 = FALSE;
		m_Co4 = FALSE;
	}
}

void CClientApp::Receive(CClientSock * m_pClient)
{
   
   // 채팅 다이얼로그로 접근하기 위한 포인터 생성.
   CDlgBut* pBut = 
	     (CDlgBut*)AfxGetMainWnd()->GetDescendantWindow(CG_ID_VIEW_MDBBAR);
   // 사용자 리스트를 나타내는 곳의 포인터 생성.
   CDlgRig* pRig = 
	     (CDlgRig*)AfxGetMainWnd()->GetDescendantWindow(CG_ID_VIEW_MDRBAR);
   // 그림판의 그림을 그리기 위한 그림판 포인터를 구하는 포인터생성.
   CClientView* pp_Child;
   CREditView* pp_Doc;  // 공동문서뷰의 포인터 개체.
   CEDocView* pp_EDoc;  // 전자 결제뷰의 포인터 개체.
   CMDIChildWnd*  pChildFrame; // MDI에 포함되어 있는 모든 프레임의 포인터를 구하는 개체.

   do{
	   CData* m_data = new CData;
       m_pClient->ReceiveData(m_data);
	 
	   switch(m_data->m_Select)
	   {
		case 1: // 클라이언트에서는 사용되지 않음.
		case 2:
	      pBut->Chat(m_data); // 채팅 다이얼로그바로 이동(직렬화로 받은 데이타를 가지고) 
		  break;
	    case 3:
		  paintList.AddTail(m_data); //그림 데이터를 저장하는 부분.
		  //차일드 프레임 포인트 구해서 그림판 포인터를 찾는 부분.
   	      pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();	
		  if(pChildFrame != NULL && pChildFrame->IsKindOf(RUNTIME_CLASS(CChildFrame)))
		  {
			 pp_Child = (CClientView*)pChildFrame->GetActiveView();
             // 그림판으로 이동(직렬화로 받은 데이타를 가지고) 
			 pp_Child->Drag(m_data);
		  }
		  break;
		case 4:
          m_TOtalData = m_data->m_Doc; // 공동 문서 데이터를 저장하는 부분.
		  //차일드 프레임 포인트 구해서 공동 문서 포인터를 찾는 부분.
   	      pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();	
		  if(pChildFrame != NULL && pChildFrame->IsKindOf(RUNTIME_CLASS(CREditFrame)))
		  {	
			 pp_Doc = (CREditView*)pChildFrame->GetActiveView();
			 // 공동 문서창으로 이동(직렬화로 받은 데이타를 가지고) 
		     pp_Doc->TextView(m_data);
		  }
		   break;
		case 5:
		  m_Edctotal=m_data; // 전자 결제 문서를 저장하는 부분.
		  //차일드 프레임 포인트 구해서 전자결제 문서 공동 문서 포인터를 찾는 부분.
		  pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();	
		  if(pChildFrame != NULL && pChildFrame->IsKindOf(RUNTIME_CLASS(CEDocFrame)))
		  {
 			 pp_EDoc = (CEDocView*)pChildFrame->GetActiveView();
			 // 전자 결제 문서창으로 이동(직렬화로 받은 데이타를 가지고) 
			 pp_EDoc->ETextView(m_data);
		  }
		  break;
	    case 6:
          pRig->Chat(m_data); // 접속자 다이얼로그바로 이동 (직렬화로 받은 데이타를 가지고) 
		  break;
		case 7:
		  EDocList.AddTail(m_data); // 전자 결제 문서의 결제란 정보를 저장하는 부분.
		  pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();	
		  if(pChildFrame != NULL && pChildFrame->IsKindOf(RUNTIME_CLASS(CEDocFrame)))
		  {
 			pp_EDoc = (CEDocView*)pChildFrame->GetActiveView();
		    pp_EDoc->ETextSign(m_data);
		  }
		  break;
		}
	// 버퍼의 적체를 해소하기 위해서 버퍼가 빌때까지 계속 수행하는 부분.
	}while(!m_pClient->m_pArcIn->IsBufferEmpty());
}

//클라이언트가 종료 될때 수행하는 부분.
int CClientApp::ExitInstance() 
{
	if(m_pClientSock != NULL) // 소켓을 해제하는 부분.
	{
		m_pClientSock->ShutDown();	// 전송에 관한 마무리를 한다.
		m_pClientSock->Close();		// 전송을 닫는다.
		delete m_pClientSock;       //메모리에서 삭제.
		m_pClientSock = NULL;
	}
	// 그림판 저장 정보를 모두 삭제.
	for(POSITION pos=paintList.GetHeadPosition();pos!=NULL;)
	{
		CData* pData=(CData*)paintList.GetNext(pos);
		delete pData;
	}
	paintList.RemoveAll();
    // 전자결제문서 저장 정보를 모두 삭제.
	for(POSITION pos1=EDocList.GetHeadPosition();pos1!=NULL;)
	{
		CData* pData=(CData*)EDocList.GetNext(pos1);
		delete pData;
	}
	EDocList.RemoveAll();
	// 
	if(m_Edctotal!=NULL) delete m_Edctotal;
	return CWinApp::ExitInstance();
}

// 서버에서 클라이언트 접속을 끊었을때 발생.
void CClientApp::Close(CClientSock * pClientSock)
{
 	AfxMessageBox("서버가 종료했습니다.");
	if (m_pClientSock != NULL)	// 메모리를 해제한다.
	{
		m_pClientSock->ShutDown();	// 전송에 관한 마무리를 한다.
		m_pClientSock->Close();		// 전송을 닫는다.
		delete m_pClientSock;
		m_pClientSock = NULL;
	}
//
	for(POSITION pos=paintList.GetHeadPosition();pos!=NULL;)
	{
		CData* pData=(CData*)paintList.GetNext(pos);
		delete pData;
	}
	paintList.RemoveAll();
//	
	for(POSITION pos1=EDocList.GetHeadPosition();pos1!=NULL;)
	{
		CData* pData=(CData*)EDocList.GetNext(pos1);
		delete pData;
	}
	EDocList.RemoveAll();
//
	m_Edctotal=NULL;
	m_TOtalData=_T("");

	CDlgRig* pRig =  // 접속자 다이얼로그바의 포인터를 구하는 부분.
	     (CDlgRig*)AfxGetMainWnd()->GetDescendantWindow(CG_ID_VIEW_MDRBAR);
	pRig->ClearAll(); // 데이터 모두 삭제.
//
	m_Connect = FALSE;
	m_Co1 = TRUE;
	m_Co2 = TRUE;
	m_Co3 = TRUE;
	m_Co4 = TRUE;
	// 크라이언트 소켓이 종료 될때 뷰를 모두 닫음.!
	CMDIChildWnd* pChildFrame; 
	pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	while(pChildFrame!=NULL)
	{
		pChildFrame->MDIDestroy(); // MDI폼을 삭제하는 부분.
		pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	}
}
// 접속 메뉴.
void CClientApp::OnUpdateConCon(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(!m_Connect);
}
// 연결 해제 부분. 
void CClientApp::OnConDicon() 
{
	if (m_pClientSock != NULL)	// 메모리를 해제한다.
	{
		m_pClientSock->ShutDown();	// 전송에 관한 마무리를 한다.
		m_pClientSock->Close();		// 전송을 닫는다.
		delete m_pClientSock;
		m_pClientSock = NULL;
	}
//	
	for(POSITION pos=paintList.GetHeadPosition();pos!=NULL;)
	{
		CData* pData=(CData*)paintList.GetNext(pos);
		delete pData;
	}
	paintList.RemoveAll();
//	
	for(POSITION pos1=EDocList.GetHeadPosition();pos1!=NULL;)
	{
		CData* pData=(CData*)EDocList.GetNext(pos1);
		delete pData;
	}
	EDocList.RemoveAll();
//
	m_Edctotal=NULL;
	m_TOtalData=_T("");
//
	CDlgRig* pRig = 
	     (CDlgRig*)AfxGetMainWnd()->GetDescendantWindow(CG_ID_VIEW_MDRBAR);
	pRig->ClearAll();
//  
	m_Connect = FALSE;
    m_Co1 = TRUE;
	m_Co2 = TRUE;
	m_Co3 = TRUE;
	m_Co4 = TRUE;
	// 크라이언트 소켓이 종료 될때 뷰를 모두 닫음.!
	CMDIChildWnd* pChildFrame; 
	pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	while(pChildFrame!=NULL)
	{
		pChildFrame->MDIDestroy();
		pChildFrame =(CMDIChildWnd*)((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	}
}
// 연결 해제 메뉴
void CClientApp::OnUpdateConDicon(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_Connect);
}
// 공동문서 메뉴
void CClientApp::OnUpdateGolDoc(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(!m_Co1);
}
// 전자결제 문서 메뉴
void CClientApp::OnUpdateGolPass(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(!m_Co3);
}
// 그림판 메뉴
void CClientApp::OnUpdateGolPic(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(!m_Co2);
}
// 개인 문서 메뉴
void CClientApp::OnUpdateUserDoc(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_Co4);
}
// 문서의 내용들을 깨끗히 지우는 부분.
void CClientApp::OnMainClear() 
{
	for(POSITION pos=paintList.GetHeadPosition();pos!=NULL;)
	{
		CData* pData=(CData*)paintList.GetNext(pos);
		delete pData;
	}
	paintList.RemoveAll();
//	
	for(POSITION pos1=EDocList.GetHeadPosition();pos1!=NULL;)
	{
		CData* pData=(CData*)EDocList.GetNext(pos1);
		delete pData;
	}
	EDocList.RemoveAll();
}
