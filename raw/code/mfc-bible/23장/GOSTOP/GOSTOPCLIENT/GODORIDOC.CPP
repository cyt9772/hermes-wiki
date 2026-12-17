// GodoriDoc.cpp : implementation of the CGodoriDoc class
//

#include "stdafx.h"
#include "Godori.h"
#include "GodoriDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#include "MainFrm.h"
#include "GodoriView.h"
#include "ChildFrm.h"
#include "ConectDlg.h"
/////////////////////////////////////////////////////////////////////////////
// CGodoriDoc

IMPLEMENT_DYNCREATE(CGodoriDoc, CDocument)

BEGIN_MESSAGE_MAP(CGodoriDoc, CDocument)
	//{{AFX_MSG_MAP(CGodoriDoc)
	ON_UPDATE_COMMAND_UI(ID_CONNECT, OnUpdateConnect)
	ON_UPDATE_COMMAND_UI(ID_DISCONNECT, OnUpdateDisconnect)
	ON_COMMAND(ID_CONNECT, OnConnect)
	ON_COMMAND(ID_DISCONNECT, OnDisconnect)
	ON_COMMAND(ID_MAKEROOM, OnMakeroom)
	ON_COMMAND(ID_JOINROOM, OnJoinroom)
	ON_UPDATE_COMMAND_UI(ID_JOINROOM, OnUpdateJoinroom)
	ON_UPDATE_COMMAND_UI(ID_MAKEROOM, OnUpdateMakeroom)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGodoriDoc construction/destruction

CGodoriDoc::CGodoriDoc()
{
	// TODO: add one-time construction code here

}

CGodoriDoc::~CGodoriDoc()
{
}

BOOL CGodoriDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGodoriDoc serialization

void CGodoriDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CGodoriDoc diagnostics

#ifdef _DEBUG
void CGodoriDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGodoriDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGodoriDoc commands

void CGodoriDoc::OnConnect() 
{
	CData data;

	data.m_Code = GUEST_CONNECT;
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame *pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriView *pView = (CGodoriView *) pChild->GetActiveView();

//	pView->UpdateData(TRUE);


	CConectDlg dlg;
	data.m_Code = GUEST_CONNECT;
	if(dlg.DoModal() == IDOK)
	{
		m_Name=dlg.m_ID;
		m_Pwd=dlg.m_Pass;
		
	}
	else
	{
		return;
	}
	data.m_Name=m_Name;
	data.m_Pwd=m_Pwd;

////////////////////////////////////////////////////////

	m_pSocket = new CClientSocket;
	if(!m_pSocket->Create())
	{
		delete m_pSocket;
		m_pSocket = NULL;
		AfxMessageBox("소켓생성을 실패했습니다.",MB_ICONEXCLAMATION);
		return;
	}

	if(!m_pSocket->Connect("127.0.0.1", PORT))
	{
		delete m_pSocket;
		m_pSocket = NULL;

		AfxMessageBox("연결에 실패했습니다.",MB_ICONEXCLAMATION);
		return;
	}
	
	m_pSocket->InitSocket();



	SendData(data);

}

void CGodoriDoc::OnDisconnect() 
{
	CData data;

	data.m_Code = REQUEST_DISCONNECT;
	
	SendData(data);
	
	delete m_pSocket;
	m_bConnect = TRUE;
	m_Destruct = FALSE;
	m_bRoom = FALSE;
	AfxMessageBox("서버와의 연결이 해제되었습니다.");

}

void CGodoriDoc::SendData(CData & data)
{
	if(data.m_Code == GUEST_CONNECT)
		data.Serialize(*(m_pSocket->m_pArchiveOut));
	else
	{
		CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
//		data.m_Name = pFrame->pdata->m_Name;
//		data.m_Pwd = pFrame->pdata->m_Pwd;
		data.m_Name=m_Name;
		data.m_Pwd=m_Pwd;

		data.m_RoomNo = pFrame->pdata->m_RoomNo;
		data.m_Order=pFrame->pdata->m_Order;

		data.Serialize(*(m_pSocket->m_pArchiveOut));
	}

	m_pSocket->m_pArchiveOut->Flush();
}

void CGodoriDoc::OnMakeroom() 
{
	// TODO: Add your command handler code here
	CData data;

	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame *pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriView *pView = (CGodoriView *) pChild->GetActiveView();

	data.m_Code = REQUEST_NEW_ROOM;
	data.m_Name = pView->m_UserName;
	data.m_Pwd = pView->m_Pwd;





/*	pView->UpdateData(TRUE);
	if(pView->m_UserName == "")
	{
		AfxMessageBox("이름을 입력하세요!!!");
		return;
	}
	else
		data.m_Name = pView->m_UserName;
*/
	SendData(data);	

}


void CGodoriDoc::OnJoinroom() 
{

	CData data;
	CMainFrame* pFrame = (CMainFrame*)AfxGetMainWnd();
	CChildFrame *pChild =(CChildFrame *) pFrame->GetActiveFrame();
	CGodoriView *pView = (CGodoriView *) pChild->GetActiveView();

	data.m_Code = JOIN_ROOM;
	data.m_RoomNo = pFrame->pdata->m_RoomNo;
	
/*	pView->UpdateData(TRUE);
	if(pView->m_UserName == "")
	{
		AfxMessageBox("이름을 입력하세요!!!");
		return;
	}
	else
		data.m_Name = pView->m_UserName;
*/
	SendData(data);


}

void CGodoriDoc::OnUpdateConnect(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_bConnect);
}

void CGodoriDoc::OnUpdateDisconnect(CCmdUI* pCmdUI) 
{

	pCmdUI->Enable(!m_bConnect);
}

void CGodoriDoc::OnUpdateJoinroom(CCmdUI* pCmdUI) 
{

	pCmdUI->Enable(m_bRoom);
}

void CGodoriDoc::OnUpdateMakeroom(CCmdUI* pCmdUI) 
{

	pCmdUI->Enable(m_bRoom);	
}

