// IconList1.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "IconList1.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconList1

IMPLEMENT_DYNCREATE(CIconList1, CListView)

CIconList1::CIconList1()
{
}

CIconList1::~CIconList1()
{
}


BEGIN_MESSAGE_MAP(CIconList1, CListView)
	//{{AFX_MSG_MAP(CIconList1)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconList1 drawing

void CIconList1::OnDraw(CDC* pDC)
{
	CDocument* pDoc = GetDocument();
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CIconList1 diagnostics

#ifdef _DEBUG
void CIconList1::AssertValid() const
{
	CListView::AssertValid();
}

void CIconList1::Dump(CDumpContext& dc) const
{
	CListView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CIconList1 message handlers

void CIconList1::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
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

int CIconList1::AddIcon(HICON hIcon)
{
	//int nIndex = AddString(" ");
	//if((nIndex != LB_ERR)&&(nIndex != LB_ERRSPACE))
		GetListCtrl().SetItemData(0, (DWORD)hIcon);

//	return nIndex;
		
		return 0;

}

BOOL CIconList1::PreCreateWindow(CREATESTRUCT& cs) 
{
	// TODO: Add your specialized code here and/or call the base class

	
	return CListView::PreCreateWindow(cs);
}
