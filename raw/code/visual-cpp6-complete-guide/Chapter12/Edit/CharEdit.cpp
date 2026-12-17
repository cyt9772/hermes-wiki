// CharEdit.cpp : implementation file
//

#include "stdafx.h"
#include "Edit.h"
#include "CharEdit.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCharEdit

CCharEdit::CCharEdit()
{
}

CCharEdit::~CCharEdit()
{
}


BEGIN_MESSAGE_MAP(CCharEdit, CEdit)
	//{{AFX_MSG_MAP(CCharEdit)
	ON_WM_CHAR()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCharEdit message handlers

void CCharEdit::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	if((nChar>='A' && nChar<='Z') || (nChar>='a' && nChar<='z') || (nChar==VK_BACK))
		CEdit::OnChar(nChar, nRepCnt, nFlags);
	else
		MessageBeep(MB_ICONASTERISK);
}
