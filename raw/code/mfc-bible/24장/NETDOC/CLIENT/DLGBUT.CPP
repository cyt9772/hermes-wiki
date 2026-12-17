// DlgBut.cpp : implementation file
// 채팅 다이얼로그바 
#include "stdafx.h"
#include "client.h"
#include "DlgBut.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDlgBut dialog

CDlgBut::CDlgBut()
{
	//{{AFX_DATA_INIT(CDlgBut)
	//}}AFX_DATA_INIT
}

void CDlgBut::DoDataExchange(CDataExchange* pDX)
{
	CDialogBar::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDlgBut)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDlgBut, CDialogBar)
	//{{AFX_MSG_MAP(CDlgBut)
	ON_BN_CLICKED(IDC_SEND, OnSend)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDlgBut message handlers
// 채팅 내용을 보내는 부분.(버튼)
void CDlgBut::OnSend() 
{
	CString strData,name;
	CClientApp* pApp = (CClientApp*)AfxGetApp();
	CData* pData= new CData;

	GetDlgItemText(IDC_TYPE, strData); // 데이터 가져오기.
	pData->m_Select = 2;
	pData->m_Chat = strData;
	name.Format("[ %s ] ",pApp->m_pName);
	pData->m_Chat = name + pData->m_Chat;
	pApp->m_pClientSock->SendData(pData); // 데이터 보내기
	SetDlgItemText(IDC_TYPE, "");
}
// 채팅 내용을 보내는 부분.(Return 키로ㅎ 보내기)
BOOL CDlgBut::PreTranslateMessage(MSG* pMsg) 
{
	if((pMsg->wParam == VK_RETURN)&&(pMsg->message == WM_KEYDOWN))
	{
		CString strData,name;
		CClientApp* pApp = (CClientApp*)AfxGetApp();
		CData* pData= new CData;

		GetDlgItemText(IDC_TYPE, strData); // 데이터 가져오기.
		pData->m_Select = 2;
		pData->m_Chat = strData;
		name.Format("[ %s ] ",pApp->m_pName);
		pData->m_Chat = name + pData->m_Chat;
		pApp->m_pClientSock->SendData(pData); // 데이터 보내기
		SetDlgItemText(IDC_TYPE, "");
	}
	return CDialogBar::PreTranslateMessage(pMsg);
}
//채팅 내용을 화면에 뿌리는 부분.
void CDlgBut::Chat(CData * m_data)
{
	CString str;
	static int id = 0;

	pList =(CListBox*)GetDlgItem(IDC_TYPE_LIST);
	str = m_data->m_Chat;
	if(!(pList->GetCount() < 11))
	{	
		// 리스트 내용이 11개이상 이면 인덱스가 0인것을 삭제함.
	    pList->DeleteString(0); 
		id--;
	}
	pList->AddString(str);
	pList->SetCurSel(id++);
}
