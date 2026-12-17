// GoStopServerDoc.cpp : implementation of the CGoStopServerDoc class
//

#include "stdafx.h"
#include "GoStopServer.h"

#include "GoStopServerDoc.h"
#include "GoStopServerView.h"
#include "MainFrm.h"
#include "Data.h"
#include "GoSet.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerDoc

IMPLEMENT_DYNCREATE(CGoStopServerDoc, CDocument)

BEGIN_MESSAGE_MAP(CGoStopServerDoc, CDocument)
	//{{AFX_MSG_MAP(CGoStopServerDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerDoc construction/destruction

CGoStopServerDoc::CGoStopServerDoc()
{
	m_nActivateRoom = 0;
	for(int i = 0; i < 50; i++)
		m_nRoomNoList[i] = FALSE;
}

CGoStopServerDoc::~CGoStopServerDoc()
{
	delete m_pListenSocket;
	m_pListenSocket = NULL;
	m_pClientSocket = NULL;
}

BOOL CGoStopServerDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGoStopServerDoc serialization

void CGoStopServerDoc::Serialize(CArchive& ar)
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
// CGoStopServerDoc diagnostics

#ifdef _DEBUG
void CGoStopServerDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGoStopServerDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGoStopServerDoc commands

void CGoStopServerDoc::StartListen()
{
	m_pListenSocket = new CListenSocket(this);

	if(m_pListenSocket->Create(PORT))
	{
		if(!m_pListenSocket->Listen())
			AfxMessageBox("대기에 실패하였습니다.");
	}
}

void CGoStopServerDoc::OnAccept()
{
	CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
	pMF->m_wndStatusBar.SetWindowText("클라이언트 접속을 받고 있습니다");
	if(m_nCurConnectCount > m_nMaxCount)
	{
		m_pClientSocket = new CClientSocket(this);
		CData data;
		data.m_Code = CONNECT_NO;
		m_pClientSocket->SendData(data);
		delete m_pClientSocket;
		m_pClientSocket = NULL;
	}
	else
	{
		m_pClientSocket = new CClientSocket(this);
	
		if(m_pListenSocket->Accept(*m_pClientSocket))
		{
			pMF->m_wndStatusBar.SetWindowText("클라이언트 접속이 성공하였습니다");
			m_pClientList.AddTail(m_pClientSocket);
			m_pClientSocket->Init();
			m_nConnectCount++;
			m_nCurConnectCount++;
			SetView();
		}
		else
		{
			if (m_pClientSocket != NULL)
			{
				delete m_pClientSocket;
				m_pClientSocket = NULL;
			}
			pMF->m_wndStatusBar.SetWindowText("클라이언트 접속이 실패하였습니다");
		}
	}
}

void CGoStopServerDoc::SetView()
{
	CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
	CGoStopServerView* pSV = (CGoStopServerView*) pMF->GetActiveView();
	pSV->m_nActivateRoom = m_nActivateRoom;
	pSV->m_nConnectCount = m_nConnectCount;
	pSV->m_nCurConnectCount = m_nCurConnectCount;
	pSV->m_nMaxRoom = m_nMaxRoom;
	pSV->m_nMaxCount = m_nMaxCount;
	pSV->UpdateData(FALSE);
}

void CGoStopServerDoc::RequestDisconnect(CClientSocket * pDisSocket,CString Name)
{
	m_nCurConnectCount--;
	CMainFrame* pMF = (CMainFrame*)AfxGetMainWnd();
	CGoStopServerView* pGV = (CGoStopServerView*)pMF->GetActiveView();
	pGV->m_nCurConnectCount = m_nCurConnectCount;
	pGV->UpdateData(FALSE);

/*	CGoSet* pRS = new CGoSet;
	CString sql;
	sql = "Select* From [MemberTB] Where [MemberTB].[ID] = '"  + Name + "'";
	pRS->Open(AFX_DB_USE_DEFAULT_TYPE,sql);
	if(!pRS->IsEOF()) 
	{
		pRS->MoveFirst();
		pRS->Edit();
		pRS->m_JOINING = 0;
		pRS->Update();
	}
	if(pRS->IsOpen())
		pRS->Close();
	delete pRS;
	pRS = NULL;*/

	POSITION pos;
	CClientSocket* m_pDisSocket;
	pos = m_pClientList.Find(pDisSocket);
	m_pDisSocket = (CClientSocket*) m_pClientList.GetAt(pos);
	m_pClientList.RemoveAt(pos);
	m_pDisSocket->Close();
	delete m_pDisSocket;
	m_pDisSocket = NULL;
}

void CGoStopServerDoc::SendData(CRoomData * ptrRoomData, CData & data)
{
	CClientSocket* tempSocket;
	POSITION pos;
	pos = ptrRoomData->m_PlayerSocketList.GetHeadPosition();

	while(pos != NULL)
	{
		tempSocket = (CClientSocket*) ptrRoomData->m_PlayerSocketList.GetNext(pos);
		tempSocket->SendData(data);
	}
}
