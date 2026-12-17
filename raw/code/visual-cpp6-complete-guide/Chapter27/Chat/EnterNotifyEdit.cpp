// EnterNotifyEdit.cpp : implementation file
//

#include "stdafx.h"
#include "chat.h"
#include "EnterNotifyEdit.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CEnterNotifyEdit

CEnterNotifyEdit::CEnterNotifyEdit()
{
}

CEnterNotifyEdit::~CEnterNotifyEdit()
{
}


BEGIN_MESSAGE_MAP(CEnterNotifyEdit, CEdit)
	//{{AFX_MSG_MAP(CEnterNotifyEdit)
	ON_WM_CHAR()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CEnterNotifyEdit message handlers

void CEnterNotifyEdit::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if(nChar == VK_RETURN)
		GetParent()->SendMessage(WM_COMMAND, ID_ENTERKEY, 0);
	
	CEdit::OnChar(nChar, nRepCnt, nFlags);
}
