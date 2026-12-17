// LeftList.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "LeftList.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLeftList

IMPLEMENT_DYNCREATE(CLeftList, CView)

CLeftList::CLeftList()
{
}

CLeftList::~CLeftList()
{
}


BEGIN_MESSAGE_MAP(CLeftList, CView)
	//{{AFX_MSG_MAP(CLeftList)
	ON_WM_CREATE()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLeftList drawing

void CLeftList::OnDraw(CDC* pDC)
{
	CDocument* pDoc = GetDocument();
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CLeftList diagnostics

#ifdef _DEBUG
void CLeftList::AssertValid() const
{
	CView::AssertValid();
}

void CLeftList::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLeftList message handlers

int CLeftList::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here

	CRect rc;
	GetClientRect(rc);
	m_myList.Create(WS_CHILD|WS_VISIBLE|WS_VSCROLL|WS_BORDER|LBS_NOTIFY|LBS_NOINTEGRALHEIGHT, rc, this, ID_LISTBOX);

	return 0;
}

//트리에서 넘어온 패스가 exe나 dll일 경우에
//이 화일안에 있는 이미지를 리스트에 출력한다.
void CLeftList::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	// TODO: Add your specialized code here and/or call the base class

	CString strPath = (LPCSTR)lHint;

	CString str = strPath.Right(4);
	m_myList.ResetContent();
	str.MakeLower();
	((CMainFrame*)AfxGetMainWnd())->SetChildInfo(0, 1000);
	
	if((str == ".exe")||(str == ".dll"))
	{
    	int nIcons = (int)::ExtractIcon(NULL, (LPCTSTR)strPath, (UINT)-1);

		if(nIcons)
		{
			HICON hIcon;
			for(int i=0; i<nIcons; i++)
			{
				hIcon = ::ExtractIcon(AfxGetInstanceHandle(), (LPCTSTR)strPath, i);
				m_myList.AddIcon(hIcon);
			}
			//리스트에 넣어질 첫 이미지를 오른쪽 패인에 보낸다.
			m_myList.SetCurSel(0);
			(((CMainFrame*)AfxGetMainWnd())->GetRightPane())->PostMessage(ID_UPDATE, (WPARAM)(HICON)m_myList.GetItemData(0));
			
			//화일안에 이미지가 있다면 숨겨진 왼쪽 아래 패인을 나타낸다.
			CRect rc;
			AfxGetMainWnd()->GetClientRect(&rc);
			((CMainFrame*)AfxGetMainWnd())->SetChildInfo(0, ((rc.bottom-rc.top)/2));
		 
			CString str;
		    str.Format("Have %d Image", nIcons);
		    ((CMainFrame*)AfxGetMainWnd())->SetTextInPane(0, str);
		}
		
		else
			((CMainFrame*)AfxGetMainWnd())->SetTextInPane(0, "Have No Image");
	}

}

void CLeftList::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here

	m_myList.MoveWindow(0, 0, cx, cy);
	
}

BOOL CLeftList::OnCommand(WPARAM wParam, LPARAM lParam) 
{
	// TODO: Add your specialized code here and/or call the base class

	//리스트의 선택이 바뀔때마다 오른쪽 패인에 출력을 요구한다.
	if(LBN_SELCHANGE == (int)HIWORD(wParam))
	{
		int nIndex = m_myList.GetCurSel();
		GetDocument()->UpdateAllViews(this, (LPARAM)(HICON)m_myList.GetItemData(nIndex));
	}
	return CView::OnCommand(wParam, lParam);
}
