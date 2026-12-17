// IconView.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "IconView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconView

IMPLEMENT_DYNCREATE(CIconView, CView)

CIconView::CIconView()
{
}

CIconView::~CIconView()
{
}


BEGIN_MESSAGE_MAP(CIconView, CView)
	//{{AFX_MSG_MAP(CIconView)
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconView drawing

void CIconView::OnDraw(CDC* pDC)
{
	CDocument* pDoc = GetDocument();
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CIconView diagnostics

#ifdef _DEBUG
void CIconView::AssertValid() const
{
	CView::AssertValid();
}

void CIconView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CIconView message handlers

void CIconView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	// TODO: Add your specialized code here and/or call the base class

		CString strPath = (LPCSTR)lHint;

	if((strPath.Right(4)==".exe")||(strPath.Right(4)==".dll"))
	{
	int nIcons = (int)::ExtractIcon(NULL, (LPCTSTR)strPath, (UINT)-1);
	if(nIcons)
	{
		HICON hIcon;
		for(int i=0; i<nIcons; i++)
		{
			hIcon = ::ExtractIcon(AfxGetInstanceHandle(), (LPCTSTR)strPath, i);
			AddIcon(hIcon);
		}
	}
	}
	
	
}

int CIconView::AddIcon(HICON hIcon)
{
		//int nIndex = AddString(" ");
	//if((nIndex != LB_ERR)&&(nIndex != LB_ERRSPACE))
		GetListCtrl().SetItemData(0, (DWORD)hIcon);

//	return nIndex;
		
		return 0;


}

int CIconView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here

	CRect rc;
	GetClientRect(rc);
	m_list.Create(WS_VISIBLE|WS_VSCROLL, rc, this, ID_LISTBOX);
	
	return 0;
}
