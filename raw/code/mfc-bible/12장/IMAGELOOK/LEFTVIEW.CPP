// LeftView.cpp : implementation of the CLeftView class
//

#include "stdafx.h"
#include "ImageLook.h"

#include "ImageDoc.h"
#include "LeftView.h"
#include "MainFrm.h"
#include "ImageView.h" // 헤더 파일 삽입

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLeftView

IMPLEMENT_DYNCREATE(CLeftView, CTreeView)

BEGIN_MESSAGE_MAP(CLeftView, CTreeView)
	//{{AFX_MSG_MAP(CLeftView)
	ON_COMMAND(ID_DIR_CHANGE, OnDirChange)
	ON_NOTIFY_REFLECT(TVN_SELCHANGED, OnSelchanged)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLeftView construction/destruction

CLeftView::CLeftView()
{
	// TODO: add construction code here

}

CLeftView::~CLeftView()
{
}

BOOL CLeftView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CTreeView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CLeftView drawing

void CLeftView::OnDraw(CDC* pDC)
{
	CImageDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}


void CLeftView::OnInitialUpdate()
{
	CTreeView::OnInitialUpdate();

	CTreeCtrl& refTree = GetTreeCtrl(); 
	m_imageList.Create(IDB_TREE, 16, 1, (COLORREF)-1);
	refTree.SetImageList(&m_imageList, TVSIL_NORMAL);
	RefreshTree("c:\\windows");
}

/////////////////////////////////////////////////////////////////////////////
// CLeftView diagnostics

#ifdef _DEBUG
void CLeftView::AssertValid() const
{
	CTreeView::AssertValid();
}

void CLeftView::Dump(CDumpContext& dc) const
{
	CTreeView::Dump(dc);
}

CImageDoc* CLeftView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CImageDoc)));
	return (CImageDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLeftView message handlers

void CLeftView::RefreshTree(const CString& strPath)
{
	::SetCurrentDirectory(strPath); // 현재 작업 디렉토리 설정

	CTreeCtrl& refTree = GetTreeCtrl();
	refTree.DeleteAllItems(); // 트리 컨트롤의 항목을 모두 제거

	CString data;
	BOOL    bFind = m_File.FindFile("*.bmp"); // 확장자 .bmp만 찾음
	while(bFind) 
	{
		bFind = m_File.FindNextFile();
		data  = m_File.GetFileName();  // 파일명 얻음

		//if(m_File.IsDirectory()) // 디렉토리는 제거한다.
		//	;
		//else					 // 파일은 추가한다.
			refTree.InsertItem(data, 0, 1);
	}
	m_File.Close();
}

void CLeftView::OnDirChange() // 툴바의 [디렉토리 변경]버튼을 누른 경우
{   // 디렉토리 설정 다이얼로그 출력
	char          buffer[MAX_PATH];
	LPITEMIDLIST  pDirList;
	BROWSEINFO    browseInfo;

	browseInfo.hwndOwner = m_hWnd;
	browseInfo.pidlRoot = NULL;
	browseInfo.lpszTitle = "디렉토리를 선택하십시요.";
	browseInfo.pszDisplayName = buffer;
	browseInfo.ulFlags = BIF_RETURNONLYFSDIRS;
	browseInfo.lpfn = NULL;
	browseInfo.lParam = 0;

	pDirList = SHBrowseForFolder(&browseInfo);
	if(pDirList != NULL)
	{
		SHGetPathFromIDList(pDirList, buffer); // 설정된 경로를 buffer에 저장
		RefreshTree(buffer); // 좌측의 비트맵 파일 목록을 업데이트 한다.
	}
}

void CLeftView::OnSelchanged(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_TREEVIEW* pNMTreeView = (NM_TREEVIEW*)pNMHDR;

	CTreeCtrl& refTree = GetTreeCtrl();
	HTREEITEM hSel = pNMTreeView->itemNew.hItem;  // 선택된 항목의 핸들
	if(hSel != NULL) // 항목을 제대로 선택했는지 판단
	{
		CImageView* pView = 
			//(CImageView*)((CSplitterWnd*)GetParent())->GetPane(0, 1);
			((CMainFrame*)AfxGetMainWnd())->GetRightPane();

		char buffer[MAX_PATH];
		::GetCurrentDirectory(sizeof(buffer), buffer); // 현재 디렉토리 얻음
		
		CString str = buffer;
		str = str + "\\" + refTree.GetItemText(hSel); // 파일의 절대 경로 설정
		pView->RefreshImage(str); // 우측 윈도우(CImageView)에 출력될 이미지 갱신
		GetParentFrame()->SetWindowText(str); // 캡션바에 파일의 절대 경로 출력
	}
	*pResult = 0;
}
