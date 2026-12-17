// Server.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "Server.h"
#include "MainFrm.h"
#include "ChildFrm.h"
#include "ServerDoc.h"
#include "ServerView.h"
#include "FindFrame.h"
#include "FindDoc.h"
#include "Find.h"
#include "ElecFrame.h"
#include "ElecDoc.h"
#include "Elec.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CServerApp

BEGIN_MESSAGE_MAP(CServerApp, CWinApp)
	//{{AFX_MSG_MAP(CServerApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_FIND_VIEW, OnFindView)
	ON_COMMAND(ID_MAIN_VIEW, OnMainView)
	ON_COMMAND(ID_ELEC_VIEW, OnElecView)
	ON_UPDATE_COMMAND_UI(ID_MAIN_VIEW, OnUpdateMainView)
	ON_UPDATE_COMMAND_UI(ID_ELEC_VIEW, OnUpdateElecView)
	ON_UPDATE_COMMAND_UI(ID_FIND_VIEW, OnUpdateFindView)
	ON_COMMAND(ID_CLEAR, OnClear)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
	// Standard print setup command
	ON_COMMAND(ID_FILE_PRINT_SETUP, CWinApp::OnFilePrintSetup)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CServerApp construction

CServerApp::CServerApp()
{	// 객체 초기화 부분, 버튼 활성화하는 부분
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
	m_pServerSock = NULL; 
	m_Elec = TRUE;
	m_Find = TRUE;
	m_Main = TRUE;
	m_elecDoc = _T("");
	
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CServerApp object

CServerApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CServerApp initialization

BOOL CServerApp::InitInstance()
{   // 윈속을 초기화하고 각 프레임을 정하는 부분
	// CG: The following block was added by the Windows Sockets component.
	{
		if (!AfxSocketInit())
		{
			AfxMessageBox(CG_IDS_SOCKETS_INIT_FAILED);
			return FALSE;
		}

	}
	AfxEnableControlContainer();
	AfxInitRichEdit();

	// Standard initialization
	// If you are not using these features and wish to reduce the size
	//  of your final executable, you should remove from the following
	//  the specific initialization routines you do not need.

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	// Change the registry key under which our settings are stored.
	// You should modify this string to be something appropriate
	// such as the name of your company or organization.
	SetRegistryKey(_T("Local AppWizard-Generated Applications"));

	LoadStdProfileSettings();  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.

	CMultiDocTemplate* pDocTemplate;
	pDocTemplate = new CMultiDocTemplate(IDR_SERVERTYPE,
		RUNTIME_CLASS(CServerDoc),
		RUNTIME_CLASS(CChildFrame), // 보두보기 MDI child frame
		RUNTIME_CLASS(CServerView));
	AddDocTemplate(pDocTemplate);

	AddDocTemplate(new CMultiDocTemplate(IDR_FINDTYPE,
					RUNTIME_CLASS(CFindDoc),
					RUNTIME_CLASS(CFindFrame),  // 사원 검색 MDI child frame
					RUNTIME_CLASS(CFind)));	

	AddDocTemplate(new CMultiDocTemplate(IDR_ELECTYPE,
					RUNTIME_CLASS(CElecDoc),
					RUNTIME_CLASS(CElecFrame),  // 전자결재 보기 MDI child frame
					RUNTIME_CLASS(CElec)));	

	// create main MDI Frame window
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

	// The main window has been initialized, so show and update it.
	pMainFrame->ShowWindow(SW_SHOWMAXIMIZED);
	pMainFrame->UpdateWindow();

	Lisen();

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
void CServerApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CServerApp commands

void CServerApp::OnFindView() 
{   // DB 보기 프레임이 생성되는 부분
	// TODO: Add your command handler code here
	m_nFramenum = 2;
	OnFileNew();
	m_Find = FALSE;
}

void CServerApp::OnMainView() 
{   // 모두 보기 프레임이 생성되는 부분
	// TODO: Add your command handler code here
	m_nFramenum = 1;
	OnFileNew();
	m_Main = FALSE;
	POSITION pos;
	CString str, k;
	// 프레임이 생성될때 현재까지의 사용자 현황을 보여주는 부분
	pos = m_UserList.GetHeadPosition();
	while(pos != NULL)
	{
		CMDIChildWnd* pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
		CChildFrame* pFrame = (CChildFrame*)((CMainFrame*)(AfxGetApp()->m_pMainWnd))->GetActiveFrame();
		CServerView* pView = (CServerView*)pFrame->GetActiveView();
		
		k.Format("%d", m_UserList.GetCount());
		pView->m_Count.Format("%d", AcList.GetCount());
		pView->SetDlgItemText(IDC_COUNT, k);
		CData* m_data = (CData*)m_UserList.GetAt(pos);
		str = m_data->m_Off;
		pView->m_Conn.AddString(str);
		m_UserList.GetNext(pos);
	}
}

void CServerApp::OnFileNew()
{	// 새로운 프레임을 생성하는 부분
	POSITION pos = GetFirstDocTemplatePosition();
	CDocTemplate* pTemplate;
	for(int i=0;  i<m_nFramenum; i++)
		pTemplate = GetNextDocTemplate(pos);
	ASSERT(pTemplate != NULL);
	ASSERT_KINDOF(CDocTemplate, pTemplate);
	pTemplate->OpenDocumentFile(NULL);
}

void CServerApp::SendData(CData * pData)
{
	/*if(m_pArcIn != NULL)
	{
		m_data->Serialize(*m_pArcIn);
	}*/
}

void CServerApp::Accept()
{	// 클라이언트 접속시 윈속을 생성하고 현재의 사용자 현황을 보여주는 부분
	CMDIChildWnd* pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	CChildFrame* pFrame = (CChildFrame*)((CMainFrame*)(AfxGetApp()->m_pMainWnd))->GetActiveFrame();
	CServerView* pView = (CServerView*)pFrame->GetActiveView();			

	CClientSock* pChild = new CClientSock;
	CString str;
	
	if(!m_pServerSock->Accept(*pChild))
		AfxMessageBox("child socket failed...");
   
    pChild->Init();
    AcList.AddTail(pChild);	
	
	// 카운트가 0이면 리스트박스에서 데이터를 읽어 오지 않음.
	if(m_UserList.GetCount() == 0)
		return;

	POSITION pos = m_UserList.GetHeadPosition();
	while(pos != NULL)
	{
		CString str1;
		CData* m_data = (CData*)m_UserList.GetAt(pos);
		m_data->m_Select = 6;
		m_data->m_Kill = TRUE;
		pChild->SendData(m_data);
		m_UserList.GetNext(pos);
	}
}

void CServerApp::Lisen()
{   // 서버의 소켓을 생성하는 부분
	m_pServerSock = new CServerSock;

	if(!m_pServerSock->Create(2000))
		AfxMessageBox("server socket failed");
	if(!m_pServerSock->Listen())
		AfxMessageBox("server listen failed");
}

void CServerApp::Receive(CClientSock * m_pClient)
{   // 전달 받은 각 데이터들을 다른 클라이언트들에게 전달하는 부분
	CMDIChildWnd* pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	CChildFrame* pFrame = (CChildFrame*)((CMainFrame*)(AfxGetApp()->m_pMainWnd))->GetActiveFrame();
	CServerView* pView = (CServerView*)pFrame->GetActiveView();			
    CElec* EDocView;

	do{
		CData* m_data = new CData;
		POSITION pos,pos1,pos2,pos3;	

		CClientSock* pChild;
		CString str,DBSech;

		m_pClient->ReceiveData(m_data);

		switch (m_data->m_Select)
		{
		case 1:
            DBSech = this->DBSet(m_data);  // 접속자 DB 검색 호출 
			// 사용자 권한이 없으면, 소켓을 삭제하여 접속해제 하는 부분.
			if(DBSech =="")
			{
				    m_pClient->ShutDown(0);
					m_pClient->Close();
					// 사용권한이 없는 사람을 소켓에서 삭제하는 부분.
					for(pos=AcList.GetHeadPosition();pos!=NULL;)
					{	
						CClientSock* pSocket=
									(CClientSock*)AcList.GetAt(pos);
						if(pSocket == m_pClient)
						{   
							AcList.RemoveAt(pos);
                            delete m_pClient;
							break;
						}
						AcList.GetNext(pos);
					}
	               	m_pClient = NULL;
				return;
			}
		
			pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
			// 모두 보기 화면이 실행상태를 체크하는 부분
			if(pWnd != NULL && pWnd->IsKindOf(RUNTIME_CLASS(CChildFrame)))
			{   // 화면이 보이면 바로 화면에 뿌려주는 부분
				CClientSock* pClient = new CClientSock;
				pView = (CServerView*)pFrame->GetActiveView();
				CString k;
				k.Format("%d", AcList.GetCount());
				pView->SetDlgItemText(IDC_COUNT, k);
				m_data->m_Off="[" + DBSech + "]" + m_data->m_Name;
				pView->m_Conn.AddString(m_data->m_Off);
			}
			else
			{	// 화면이 없으면 각 클라이언트들에게 보내주는 부분
				m_data->m_Off="[" + DBSech + "]" + m_data->m_Name;
			}
			
			m_UserList.AddTail(m_data);   // 사용자 관리 리스트 객체에 저장
			pos = AcList.GetHeadPosition();								
			while(!pos==NULL)
			{
				pChild = (CClientSock*)AcList.GetAt(pos);
				m_data->m_Select = 6;
				m_data->m_Kill = TRUE;
				pChild->SendData(m_data);
				AcList.GetNext(pos);
			}
			
			// 새로 접속한 클라이언트에 그림 내용 전달하는 부분
			pos1 = m_paintList.GetHeadPosition();
			while(pos1!=NULL)
			{
				CData* m_data1 = (CData*)m_paintList.GetAt(pos1);
				m_data1->m_Select = 3;
				pChild->SendData(m_data1);
				m_paintList.GetNext(pos1);
			}
			// 문서 내용을 전달하는 부분
			pos2 = m_dataList.GetHeadPosition();
			while(pos2!=NULL)
			{
				CData* m_data2 = (CData*)m_dataList.GetAt(pos2);
				pChild->SendData(m_data2);
				m_dataList.GetNext(pos2);
			}
			// 결재 이미지을 전달하는 부분
			pos3 = m_signList.GetHeadPosition();
			while(pos3!=NULL)
			{
				CData* m_data3 = (CData*)m_signList.GetAt(pos3);
				m_data3->m_Select=7;
				pChild->SendData(m_data3);
				m_signList.GetNext(pos3);
			}

			if(m_elecDoc!="")
			{
				CData m_data4;
				m_data4.m_Select=4;
				m_data4.m_Doc=m_elecDoc;

				pChild->SendData(&m_data4);
			}
			break;

		case 2:
			pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
			if(pWnd != NULL && pWnd->IsKindOf(RUNTIME_CLASS(CChildFrame)))
			{	//서버의 채팅난에 내용을 뿌리기...
				pView = (CServerView*)pFrame->GetActiveView();
			    static int index =0;
				str = m_data->m_Chat;
				pView->m_Chlist.AddString(str);
				pView->m_Chlist.SetCurSel(index++);
			}
			// 채팅 내용을 각 클라이언트들에게 전달하는 부분
			pos = AcList.GetHeadPosition();
			while(!pos==NULL)
			{
				pChild = (CClientSock*)AcList.GetAt(pos);
				pChild->SendData(m_data);
				AcList.GetNext(pos);
			}		
			break;
		
		case 3:
			    //pView->DrawPoint(m_data); //서버에 그림판 내용 출력.
				pos = AcList.GetHeadPosition();
				while(pos!=NULL)
				{  // 각 클라이언트들에게 그림판 내용 전달하는 부분
					
					pChild = (CClientSock*)AcList.GetAt(pos);
					if(pChild != m_pClient)
					{
						pChild->SendData(m_data);
					}
					AcList.GetNext(pos);
				}
				m_paintList.AddTail(m_data);
				break;
		
		case 4:  // 문서판 내용을 전달하는 부분
			pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
			if(pWnd != NULL && pWnd->IsKindOf(RUNTIME_CLASS(CChildFrame)))
			{	// 서버 화면에 보여주는 부분
				pView = (CServerView*)pFrame->GetActiveView();
				pView->m_Rich.SetWindowText(m_data->m_Doc);
			}
				m_elecDoc=m_data->m_Doc;
				pos = AcList.GetHeadPosition();
				while(pos!=NULL)
				{
					pChild = (CClientSock*)AcList.GetAt(pos);
					if(pChild != m_pClient)
					{
						pChild->SendData(m_data);
					}
					AcList.GetNext(pos);
				}
			break;

		case 5:  // 전자결재 내용을 전달하는 부분
			pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();

			if(m_dataList.GetHeadPosition() != NULL)
			{   // 전자결재 내용이 들어있는 리스트 객체를 비우는 부분
				CData* pData= (CData*)m_dataList.RemoveHead();
				delete pData;		
				m_dataList.RemoveAll();
			}
			
			m_dataList.AddTail(m_data);  // 다시 새로운 내용을 젖장하는 부분

			if(pWnd != NULL && pWnd->IsKindOf(RUNTIME_CLASS(CElecFrame)))
			{   // 서버에 전자결재 내용을 보여주는 부분
				EDocView = (CElec*)pFrame->GetActiveView();
				EDocView->View(m_data);

				pos = AcList.GetHeadPosition();
				while(pos!=NULL)
				{
					pChild = (CClientSock*)AcList.GetAt(pos);
					if(pChild != m_pClient)
					{
						pChild->SendData(m_data);
					}
					AcList.GetNext(pos);
				}
   			}
            else
			{
				pos = AcList.GetHeadPosition();
				while(pos!=NULL)
				{
					pChild = (CClientSock*)AcList.GetAt(pos);
					if(pChild != m_pClient)
					{
						pChild->SendData(m_data);
					}
					AcList.GetNext(pos);
				}
			}

			  
			break;

		case 7:  // 결재시 DB를 검색하고 결재란에 이미지를 삽입하는 부분
			pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
			if(pWnd != NULL && pWnd->IsKindOf(RUNTIME_CLASS(CElecFrame)))
			{
				EDocView = (CElec*)pFrame->GetActiveView();
				m_ETF = this->EDBSet(m_data);
				if(m_ETF == TRUE)
				{
					m_signList.AddTail(m_data);  
					pos = AcList.GetHeadPosition();
					while(pos!=NULL)
					{
					
						pChild = (CClientSock*)AcList.GetAt(pos);
			
						pChild->SendData(m_data);
						AcList.GetNext(pos);
					}
				
				}
				EDocView->Sign(m_data);
			}
            else
			{
				m_ETF = this->EDBSet(m_data);
				if(m_ETF == TRUE)
				{
					m_signList.AddTail(m_data);  
					pos = AcList.GetHeadPosition();
					while(pos!=NULL)
					{
					
						pChild = (CClientSock*)AcList.GetAt(pos);
			
						pChild->SendData(m_data);
						AcList.GetNext(pos);
					}
				
				}
			}
			break;
		}
	}while (!m_pClient->m_pArcIn->IsBufferEmpty());
}

void CServerApp::Close(CClientSock * pClientSock)
{   // 클라이언트가 접속을 해제할때 수행되는 부분
	CMDIChildWnd* pWnd = ((CMDIFrameWnd*)m_pMainWnd)->MDIGetActive();
	CChildFrame* pFrame = (CChildFrame*)((CMainFrame*)(AfxGetApp()->m_pMainWnd))->GetActiveFrame();
	CServerView* pView = (CServerView*)pFrame->GetActiveView();			

	pClientSock->ShutDown(0);
	pClientSock->Close();
	POSITION pos;
	CData* m_Data;
	int i=0;
	
	POSITION pos1=m_UserList.GetHeadPosition();
	for(pos=AcList.GetHeadPosition();pos!=NULL;)
	{   // 소켓 관리 리스트 객체에서 지우는 부분
		CClientSock* pSocket;
			pSocket = (CClientSock*)AcList.GetAt(pos);

		if(pSocket == pClientSock)
		{
			AcList.RemoveAt(pos);
						
			if(pWnd == NULL)  // 서버의 사용자 현황란에서 해제된 사용자를 지우는 부분
			{
				m_Data=(CData*)m_UserList.GetAt(pos1);
				m_UserList.RemoveAt(pos1);
			}
			else
			{
				pView->m_Conn.DeleteString(i);
				pView->SetDlgItemInt(IDC_COUNT, pView->m_Conn.GetCount());
				m_Data=(CData*)m_UserList.GetAt(pos1);
				m_UserList.RemoveAt(pos1);
			}

			m_Data->m_Select = 6;
			m_Data->m_Kill = FALSE;
			break;
		}
		AcList.GetNext(pos);
		m_UserList.GetNext(pos1);
		i++;
	}
	// 다른 클라이언트들에게 해제한 사용자 정보를 보내주는 부분	
	for(pos=AcList.GetHeadPosition();pos!=NULL;)
	{
		CClientSock* pSocket=
			(CClientSock*)AcList.GetNext(pos);
		
			pSocket->SendData(m_Data);
	}

	delete pClientSock;  // 소켓을 메모리에서 해제하는 부분
	pClientSock = NULL;
}

int CServerApp::ExitInstance() 
{   // 서버가 종료하기전에 수행되는 부분
	// TODO: Add your specialized code here and/or call the base class
	if (m_pServerSock !=  NULL)
	{   // 서버 소켓을 메모리에서 해제하는 부분
		delete m_pServerSock;
		m_pServerSock = NULL;
	}
	while(!AcList.IsEmpty())
	{   // 소켓 관리 리스트를 모두 비우는 부분
		CClientSock* pClientSock=
			(CClientSock*)AcList.RemoveHead();
			
			pClientSock->ShutDown();
			pClientSock->Close();
	}
	AcList.RemoveAll();
    // 그림판 내용이 저장된 리스트 객체를 지우는 부분
	while(!m_paintList.IsEmpty())
	{
		CData* pData=
			(CData*)m_paintList.RemoveHead();
			
		delete pData;		
	}
	m_paintList.RemoveAll();
	// 문서판 내용이 저장된 리스트 객체를 지우는 부분
	while(!m_dataList.IsEmpty())
	{
		CData* pData=
			(CData*)m_dataList.RemoveHead();
			
		delete pData;		
	}
	m_dataList.RemoveAll();
	// 결재 이미지가 저장된 리스트 객체를 지우는 부분
	while(!m_signList.IsEmpty())
	{
		CData* pData=
			(CData*)m_signList.RemoveHead();
			
		delete pData;		
	}
	m_signList.RemoveAll();
	// 사용자 현황 정보가 저장된 리스트 객체를 지우는 부분
	while(!m_UserList.IsEmpty())
	{
		CData* pData=
			(CData*)m_UserList.RemoveHead();
			
		delete pData;		
	}
	m_UserList.RemoveAll();
	
	return CWinApp::ExitInstance();
}

void CServerApp::OnElecView() 
{   // 전자결재판 프레임이 생성되는 부분
	// TODO: Add your command handler code here
	m_nFramenum = 3;
	OnFileNew();
	m_Elec = FALSE;
}

CString CServerApp::DBSet(CData * m_data)
{   // 서버에 접속한 클라이언트의 사용 권한이 있는지를 검색하는 부분
	CFindSet* m_pSet = new CFindSet(NULL);
	CString str;
	char temp[20];

	m_pSet->Open(); //DB 파일을 여는 부분
	
	sprintf(temp,"DB_Name = '%s'",m_data->m_Name.operator const char*());
	m_pSet->m_strFilter = temp;
	m_pSet->Requery();
	
	if(m_pSet->GetRecordCount() != 0)
        str = m_pSet->m_DB_Part;
	else 
		str = "";

	if(m_pSet) 
		delete m_pSet;

	return str;
}

void CServerApp::OnUpdateMainView(CCmdUI* pCmdUI) 
{   // 눌려진 버튼을 비활성화 시키는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Main);
}

void CServerApp::OnUpdateElecView(CCmdUI* pCmdUI) 
{   // 눌려진 버튼을 비활성화 시키는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Elec);
}

void CServerApp::OnUpdateFindView(CCmdUI* pCmdUI) 
{   // 눌려진 버튼을 비활성화 시키는 부분
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_Find);
}

BOOL CServerApp::EDBSet(CData * m_data)
{   // 전자 결제시 결제 권한부여를 DB에서 확인하는 단계
	CFindSet* m_pSet = new CFindSet(NULL);
	CString str;
	char temp[20];

	m_pSet->Open();

	sprintf(temp,"DB_ID = '%s'",m_data->m_Id.operator const char*());
	m_pSet->m_strFilter = temp;
	m_pSet->Requery();

	
	if(m_pSet->GetRecordCount() != 0)
	  if(m_pSet->m_DB_Pass == m_data->m_Pass)
        if(m_data->m_Section == m_pSet->m_DB_Section)
		{
		   if(m_pSet->m_DB_Section == "과장") m_data->m_Sign1 = TRUE;
		   if(m_pSet->m_DB_Section == "부장") m_data->m_Sign2 = TRUE;
		   if(m_pSet->m_DB_Section == "이사") m_data->m_Sign3 = TRUE;
		   if(m_pSet->m_DB_Section == "사장") m_data->m_Sign4 = TRUE;
           
		   if(m_pSet) delete m_pSet;
	       return TRUE;
		}

	if(m_pSet) delete m_pSet;
	return FALSE;

}

void CServerApp::OnClear() 
{
	// TODO: Add your command handler code here
	// 그림판 리스트 객체를 비우고 해제하는 부분
	while(!m_paintList.IsEmpty())
	{
		CData* pData=
			(CData*)m_paintList.RemoveHead();
			
		delete pData;		
	}
	m_paintList.RemoveAll();
	// 문서판 리스트 객체를 비우고 해제하는 부분
	while(!m_dataList.IsEmpty())
	{
		CData* pData=
			(CData*)m_dataList.RemoveHead();
			
		delete pData;		
	}
	m_dataList.RemoveAll();
	// 결재 이미지 리스트 객체를 비우고 해제하는 부분
	while(!m_signList.IsEmpty())
	{
		CData* pData=
			(CData*)m_signList.RemoveHead();
			
		delete pData;		
	}
	m_signList.RemoveAll();
	// 사용자 리스트 객체를 비우고 해제하는 부분	
	while(!m_UserList.IsEmpty())
	{
		CData* pData=
			(CData*)m_UserList.RemoveHead();
			
		delete pData;		
	}
	m_UserList.RemoveAll();
}
