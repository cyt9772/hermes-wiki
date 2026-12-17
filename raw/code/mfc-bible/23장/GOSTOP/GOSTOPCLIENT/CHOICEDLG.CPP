// ChoiceDlg.cpp : implementation file
//

#include "stdafx.h"
#include "Godori.h"
#include "ChoiceDlg.h"
#include "MainFrm.h"
#include "ChildFrm.h"
#include "GameView.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CChoiceDlg dialog

CChoiceDlg::CChoiceDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CChoiceDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CChoiceDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CChoiceDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CChoiceDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CChoiceDlg, CDialog)
	//{{AFX_MSG_MAP(CChoiceDlg)
	ON_BN_CLICKED(IDC_FIRST, OnFirst)
	ON_BN_CLICKED(IDC_SECOND, OnSecond)
	ON_WM_PAINT()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CChoiceDlg message handlers

void CChoiceDlg::OnFirst() 
{
	// TODO: Add your control notification handler code here
	CDialog::OnOK();
}

void CChoiceDlg::OnSecond() 
{
	// TODO: Add your control notification handler code here
	CDialog::OnCancel();
}

BOOL CChoiceDlg::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{
/*
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	CGameView* pGameView=(CGameView*) pChild->GetActiveView();
	int tempX, tempY;

	CDC* pDC=GetDC();
	CBitmap bitmap;
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.SelectObject(&bitmap);

	tempX=pGameView->m_card[pGameView->OneCard].x;
	tempY=pGameView->m_card[pGameView->OneCard].y;
	pDC->BitBlt(50,32,44,68,&dcMemory,tempX,tempY,SRCCOPY);

	tempX=pGameView->m_card[pGameView->TwoCard].x;
	tempY=pGameView->m_card[pGameView->TwoCard].y;
	pDC->BitBlt(100,32,44,68,&dcMemory,pGameView->m_card[1].x,pGameView->m_card[1].y,SRCCOPY);

	ReleaseDC(pDC);
	*/

	return CDialog::Create(IDD, pParentWnd);

}

void CChoiceDlg::OnPaint() 
{
//	CPaintDC dc(this); // device context for painting
/*	
	CMainFrame* pMain=(CMainFrame*)AfxGetMainWnd();
	CChildFrame* pChild=(CChildFrame*)pMain->GetActiveFrame();
	CGameView* pGameView=(CGameView*) pChild->GetActiveView();
	int tempX, tempY;

	CDC* pDC=GetDC();
	CBitmap bitmap;
	CDC dcMemory;
	bitmap.LoadBitmap(IDB_HWATOO);
	dcMemory.SelectObject(&bitmap);

	tempX=pGameView->m_card[pGameView->OneCard].x;
	tempY=pGameView->m_card[pGameView->OneCard].y;
	pDC->BitBlt(50,32,44,68,&dcMemory,tempX,tempY,SRCCOPY);

	tempX=pGameView->m_card[pGameView->TwoCard].x;
	tempY=pGameView->m_card[pGameView->TwoCard].y;
	pDC->BitBlt(100,32,44,68,&dcMemory,pGameView->m_card[1].x,pGameView->m_card[1].y,SRCCOPY);

	ReleaseDC(pDC);
	// TODO: Add your message handler code here
*/	
	// Do not call CDialog::OnPaint() for painting messages
}
