// ServerView.cpp : implementation of the CServerView class
//

#include "stdafx.h"
#include "Server.h"
#include "ServerSock.h"
#include "ClientSock.h"
#include "ServerDoc.h"
#include "ServerView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CServerView

IMPLEMENT_DYNCREATE(CServerView, CFormView)

BEGIN_MESSAGE_MAP(CServerView, CFormView)
	//{{AFX_MSG_MAP(CServerView)
	ON_BN_CLICKED(IDC_SEND, OnSend)
	ON_WM_CLOSE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CFormView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CServerView construction/destruction

CServerView::CServerView()
	: CFormView(CServerView::IDD)
{
	//{{AFX_DATA_INIT(CServerView)
	m_Count = _T("");
	m_Speak = _T("");
	//}}AFX_DATA_INIT
	// TODO: add construction code here
}

CServerView::~CServerView()
{
}

void CServerView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CServerView)
	DDX_Control(pDX, IDC_GRAP, m_Pic);
	DDX_Control(pDX, IDC_CHAT_LIST, m_Chlist);
	DDX_Control(pDX, IDC_CONNECT_LIST, m_Conn);
	DDX_Text(pDX, IDC_COUNT, m_Count);
	DDX_Text(pDX, IDC_CHAT, m_Speak);
	//}}AFX_DATA_MAP
	DDX_Control(pDX, IDC_RICHEDIT1, m_Rich);
}

BOOL CServerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CServerView printing

BOOL CServerView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CServerView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CServerView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

void CServerView::OnPrint(CDC* pDC, CPrintInfo*)
{
	// TODO: add code to print the controls
}

/////////////////////////////////////////////////////////////////////////////
// CServerView diagnostics

#ifdef _DEBUG
void CServerView::AssertValid() const
{
	CFormView::AssertValid();
}

void CServerView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CServerDoc* CServerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CServerDoc)));
	return (CServerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CServerView message handlers

void CServerView::OnSend() 
{   // 서버가 채팅에 참여시 서버의 채팅 내용을 전달하는 부분
	// TODO: Add your control notification handler code here
	CString strData;
	GetDlgItemText(IDC_CHAT,strData);
	CData m_data;
	m_data.m_Select=2;
	m_data.m_Chat="[Server]"+strData;
	CServerApp* pApp = (CServerApp*)AfxGetApp();
	POSITION pos;
	for(pos=pApp->AcList.GetHeadPosition();pos!=NULL;)
	{

		CClientSock* pSocket=
			(CClientSock*)pApp->AcList.GetAt(pos);
		
			pSocket->SendData(&m_data);
			pApp->AcList.GetNext(pos);
	}
	m_Chlist.AddString(m_data.m_Chat);
    SetDlgItemText(IDC_CHAT,"");
}

BOOL CServerView::PreTranslateMessage(MSG* pMsg) 
{   // 서버가 전달한 서버의 채팅 내용을 서버 화면에 보여주는 부분
	// TODO: Add your specialized code here and/or call the base class
	if((pMsg->wParam == VK_RETURN) && (pMsg->message == WM_KEYDOWN))
	{
		CString strData;
		GetDlgItemText(IDC_CHAT,strData);
		CData m_data;
		m_data.m_Select=2;
		m_data.m_Chat="[Server]"+strData;
		CServerApp* pApp = (CServerApp*)AfxGetApp();
		POSITION pos;

		for(pos=pApp->AcList.GetHeadPosition();pos!=NULL;)
		{
			CClientSock* pSocket=
				(CClientSock*)pApp->AcList.GetAt(pos);
		
			pSocket->SendData(&m_data);
			pApp->AcList.GetNext(pos);
		}
		m_Chlist.AddString(m_data.m_Chat);
		SetDlgItemText(IDC_CHAT,"");
	}
	return CFormView::PreTranslateMessage(pMsg);
}

void CServerView::DrawPoint(CData * m_data)
{   // 그림판 내용을 그리는 부분
	CClientDC dc(this);
	CPen pen, *pOldPen;
	pen.CreatePen(PS_SOLID, 5, m_data->m_Color);
	pOldPen = dc.SelectObject(&pen);

	dc.MoveTo(m_data->m_Point);
	dc.LineTo(m_data->m_Point);
	dc.SelectObject(pOldPen);
}

void CServerView::OnInitialUpdate() 
{   // 윈도우 타이틀에 내용을 넣는 부분
	CFormView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
	CString strTitle="모두 보기";
	GetDocument()->SetTitle(strTitle);
}

void CServerView::OnClose() 
{   // 리스트 박스에 내용을 모두 지우는 부분
	// TODO: Add your message handler code here and/or call default
	m_Conn.ResetContent();
	
	CFormView::OnClose();
}
