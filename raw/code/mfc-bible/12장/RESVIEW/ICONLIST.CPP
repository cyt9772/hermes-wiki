// IconList.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "IconList.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconList

IMPLEMENT_DYNCREATE(CIconList, CListView)

CIconList::CIconList()
{
}

CIconList::~CIconList()
{
}


BEGIN_MESSAGE_MAP(CIconList, CListView)
	//{{AFX_MSG_MAP(CIconList)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconList drawing

void CIconList::OnDraw(CDC* pDC)
{
	CDocument* pDoc = GetDocument();
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CIconList diagnostics

#ifdef _DEBUG
void CIconList::AssertValid() const
{
	CListView::AssertValid();
}

void CIconList::Dump(CDumpContext& dc) const
{
	CListView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CIconList message handlers

void CIconList::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	// TODO: Add your specialized code here and/or call the base class

	CString strPath = (LPCSTR)lHint;
	if((strPath.Right(4)==".exe") || (strPath.Right(4)==".dll"))
	{
		int nIcons = (int)::ExtractIcon(NULL, LPCTSTR(strPath), (UINT)-1);
		if(nIcons)
		{
			HICON hIcon;
			for(int i=0; i<nIcons; i++)
			{
				hIcon = ::ExtractIcon(AfxGetInstanceHandle(), LPCTSTR(strPath), i);
				AddIcon(hIcon);
			}
		}
	}
	
	
}

int CIconList::AddIcon(HICON hIcon)
{
//	int nIndex = GetListCtrl().InsertItem(0, " ");
//	if((nIndex != LB_ERR)&&(nIndex != LB_ERRSPACE))
	GetListCtrl().SetItemData(0, (DWORD)hIcon);

//	return nIndex;
		return 0;
}
