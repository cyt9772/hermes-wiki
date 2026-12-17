// DlgRig.cpp : implementation file
// 접속자 다이얼로그 박스
#include "stdafx.h"
#include "client.h"
#include "DlgRig.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDlgRig dialog

CDlgRig::CDlgRig()
{
	//{{AFX_DATA_INIT(CDlgRig)
	//}}AFX_DATA_INIT
}

void CDlgRig::DoDataExchange(CDataExchange* pDX)
{
	CDialogBar::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDlgRig)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDlgRig, CDialogBar)
	//{{AFX_MSG_MAP(CDlgRig)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDlgRig message handlers
// 접속자의 내용을 화면에 뿌리는 부분.
void CDlgRig::Chat(CData * m_data)
{
	pList =(CListBox*)GetDlgItem(IDC_USER_LIST);
	CString str,count;
	// 접속자가 죽었는지 살았는지를 파악하는 부분.
	if(m_data->m_Kill == TRUE)
	{
		pList->AddString(m_data->m_Off); // 추가
	}
	else
	{
		int index = pList->FindString(-1,m_data->m_Off);
		pList->DeleteString(index); // 삭제
	}
	count.Format("%d",pList->GetCount()); // 접속자수 계산.
	SetDlgItemText(IDC_COUNT,count);
}
// 클라이언트가 서버에 접속이 끊어지면 수행됨.
void CDlgRig::ClearAll()
{
	CString count;
	pList =(CListBox*)GetDlgItem(IDC_USER_LIST);
    pList->ResetContent();  // 서버가 죽었을때 사용자리스트의 내용을 모두 클리어시킴..!
    count.Format("%d",pList->GetCount());
	SetDlgItemText(IDC_COUNT,count);
}
