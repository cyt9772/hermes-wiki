// IconViewerView.cpp : implementation of the CIconViewerView class
//

#include "stdafx.h"
#include "IconViewer.h"

#include "MainFrm.h"
#include "IconViewerDoc.h"
#include "IconViewerView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CIconViewerView

IMPLEMENT_DYNCREATE(CIconViewerView, CTreeView)

BEGIN_MESSAGE_MAP(CIconViewerView, CTreeView)
	//{{AFX_MSG_MAP(CIconViewerView)
	ON_WM_CREATE()
	ON_NOTIFY_REFLECT(TVN_ITEMEXPANDING, OnItemexpanding)
	ON_NOTIFY_REFLECT(TVN_SELCHANGED, OnSelchanged)
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CIconViewerView construction/destruction

CIconViewerView::CIconViewerView()
{
	// TODO: add construction code here

}

CIconViewerView::~CIconViewerView()
{
}

BOOL CIconViewerView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	cs.style |= TVS_HASLINES | TVS_LINESATROOT | TVS_HASBUTTONS | TVS_SHOWSELALWAYS;
	return CTreeView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CIconViewerView drawing

void CIconViewerView::OnDraw(CDC* pDC)
{
	CIconViewerDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CIconViewerView diagnostics

#ifdef _DEBUG
void CIconViewerView::AssertValid() const
{
	CTreeView::AssertValid();
}

void CIconViewerView::Dump(CDumpContext& dc) const
{
	CTreeView::Dump(dc);
}

CIconViewerDoc* CIconViewerView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CIconViewerDoc)));
	return (CIconViewerDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CIconViewerView message handlers

int CIconViewerView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CTreeView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here

	m_imgDrives.Create(IDR_DRIVEIMAGES, 16, 1, RGB(255, 0, 255));
	GetTreeCtrl().SetImageList(&m_imgDrives, TVSIL_NORMAL);

	InitTree();
	
	return 0;
}

//프로그램의 처음 실행시에 트리를 초기화한다.
int CIconViewerView::InitTree()
{
	int nPos = 0;
	int nDrivesAdded = 0;
	CString strDrive = "?:\\";

	DWORD dwDriveList = ::GetLogicalDrives();

	while(dwDriveList)
	{
		if(dwDriveList & 1)
		{
			strDrive.SetAt(0, 'A' + nPos);
			if(AddDriveNode(strDrive))
				nDrivesAdded++;
		}
		dwDriveList >>= 1;
		nPos++;
	}
	return nDrivesAdded;

}

//드라이브의 종류를 판별한다.
BOOL CIconViewerView::AddDriveNode(CString & strDrive)
{
	CString string;
	HTREEITEM hItem;
	static BOOL bFirst = TRUE;

	UINT nType = ::GetDriveType((LPCSTR)strDrive);

	switch(nType)
	{
	case DRIVE_REMOVABLE:
		hItem = GetTreeCtrl().InsertItem(strDrive, 1, 1);
		GetTreeCtrl().InsertItem(" ", 3, 3, hItem, TVI_FIRST);
		break;

	case DRIVE_FIXED:
		hItem = GetTreeCtrl().InsertItem(strDrive, 0, 0);
		SetButtonState(hItem, strDrive);

		if(bFirst)
		{
			GetTreeCtrl().SelectItem(hItem);
			GetTreeCtrl().Expand(hItem, TVE_EXPAND);
			bFirst = FALSE;
		}
		break;

	case DRIVE_REMOTE:
		hItem = GetTreeCtrl().InsertItem(strDrive, 0, 0);
		SetButtonState(hItem, strDrive);
		break;

	case DRIVE_CDROM:
		hItem = GetTreeCtrl().InsertItem(strDrive, 2, 2);
		GetTreeCtrl().InsertItem(" ", 3, 3, hItem, TVI_FIRST);
		break;

	case DRIVE_RAMDISK:
		hItem = GetTreeCtrl().InsertItem(strDrive, 0, 0);
		SetButtonState(hItem, strDrive);
		break;

	default:
		return FALSE;
	}
	return TRUE;
}

//디렉토리가 하위 디렉토리나 원하는 파일을 가지고 있는지 판별한다.
BOOL CIconViewerView::SetButtonState(HTREEITEM hItem, CString & strPath, BOOL bSelect)
{
	HANDLE hFind;
	WIN32_FIND_DATA fd;
	BOOL bResult = FALSE;
	CString string = strPath;

	if(string.Right(1) != "\\")
		string += "\\";
	string += "*.*";

	if((hFind = ::FindFirstFile((LPCSTR)string, &fd)) == INVALID_HANDLE_VALUE)
		return bResult;

	do{
		CString strCmp = (LPCTSTR)&fd.cFileName;		
		if(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
		{
			if((strCmp != ".") && (strCmp != ".."))
			{
				GetTreeCtrl().InsertItem(" ", 3, 3, hItem, TVI_FIRST);
				bResult = TRUE;
				break;
			}
		}
		
		else if(((CIconViewerApp*)AfxGetApp())->IsWantedFile(strCmp))
		{
			GetTreeCtrl().InsertItem(" ", 1, 1, hItem, TVI_FIRST);
			bResult = TRUE;
			break;
		}
	
	}while(::FindNextFile(hFind, &fd));

	::CloseHandle(hFind);
	return bResult;

}

void CIconViewerView::OnItemexpanding(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_TREEVIEW* pNMTreeView = (NM_TREEVIEW*)pNMHDR;
	// TODO: Add your control notification handler code here

	HTREEITEM hItem = pNMTreeView->itemNew.hItem;
	CString string = GetPathFromNode(hItem);
	
	*pResult = FALSE;

	if(pNMTreeView->action == TVE_EXPAND)
	{
		DeleteFirstChild(hItem);
		if(AddDirandFiles(hItem, string) == 0)
			*pResult = TRUE;
	}
	
	else
	{
		DeleteAllChildren(hItem);
		if(GetTreeCtrl().GetParentItem(hItem) == NULL)
			GetTreeCtrl().InsertItem(" ", 3, 3, hItem, TVI_FIRST);
		else
			SetButtonState(hItem, string);

	}

}

CString CIconViewerView::GetPathFromNode(HTREEITEM hItem)
{
	CString strResult = GetTreeCtrl().GetItemText(hItem);
	HTREEITEM hParent;
	while((hParent = GetTreeCtrl().GetParentItem(hItem)) != NULL)
	{
		CString string = GetTreeCtrl().GetItemText(hParent);
		if(string.Right(1) != "\\") string += "\\";

		strResult = string + strResult;
		hItem = hParent;
	}
	return strResult;

}

void CIconViewerView::DeleteFirstChild(HTREEITEM hParent)
{
	HTREEITEM hItem;
	if((hItem = GetTreeCtrl().GetChildItem(hParent)) != NULL)
		GetTreeCtrl().DeleteItem(hItem);

}

void CIconViewerView::DeleteAllChildren(HTREEITEM hParent)
{
	HTREEITEM hItem;
	if((hItem = GetTreeCtrl().GetChildItem(hParent)) == NULL)
		return;
	do{
		HTREEITEM hNextItem = GetTreeCtrl().GetNextSiblingItem(hItem);
		GetTreeCtrl().DeleteItem(hItem);
		hItem = hNextItem;
	}while(hItem != NULL);

}

int CIconViewerView::AddDirandFiles(HTREEITEM hItem, CString& strPath)
{
	HANDLE hFind;
	WIN32_FIND_DATA fd;
	HTREEITEM hNewItem;

	int nDir = 0;
	int nFile = 0;

	CString string = strPath;
	if(string.Right(1) != "\\") string += "\\";
	
	string += "*.*";

	if((hFind = ::FindFirstFile((LPCSTR)string, &fd)) == INVALID_HANDLE_VALUE)
	{
		if(GetTreeCtrl().GetParentItem(hItem) == NULL)
			GetTreeCtrl().InsertItem(" ", 3, 3, hItem, TVI_FIRST);
		return 0;
	}

	do{
		CString strCmp = (LPCSTR)&fd.cFileName;
		if(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
		{
			if((strCmp != ".")&&(strCmp != ".."))
			{
				hNewItem = GetTreeCtrl().InsertItem((LPCSTR)&fd.cFileName, 3, 4, hItem, TVI_FIRST);
				CString strNewPath = strPath;
				if(strNewPath.Right(1) != "\\") strNewPath += "\\";

				strNewPath += (LPCSTR)&fd.cFileName;
				SetButtonState(hNewItem, strNewPath);
				nDir++;
			}
		}
		else if(((CIconViewerApp*)AfxGetApp())->IsWantedFile(strCmp))
		{
			GetTreeCtrl().InsertItem((LPCSTR)&fd.cFileName, 1, 1, hItem);
			nFile++;
		}
		
	}while(::FindNextFile(hFind, &fd));

	::CloseHandle(hFind);
	return (nDir+nFile);

}

void CIconViewerView::OnSelchanged(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_TREEVIEW* pNMTreeView = (NM_TREEVIEW*)pNMHDR;
	// TODO: Add your control notification handler code here

	HTREEITEM hItem = pNMTreeView->itemNew.hItem;
	CString strPath = GetPathFromNode(pNMTreeView->itemNew.hItem);

	if(AfxGetMainWnd()){
	    AfxGetMainWnd()->SetWindowText(strPath);
		  // 제목줄에 현재의 패스를 보여준다.
		SetStatusText(hItem, strPath);
		  // StatusBar에 현재 상태를 출력한다.
	}

	GetDocument()->UpdateAllViews(this, (LPARAM)(LPCTSTR)strPath);
	  // 다른 뷰의 OnUpdate()를 호출한다.
	*pResult = 0;
}


void CIconViewerView::SetStatusText(HTREEITEM hItem, CString& strPath)
{
	HANDLE hFind;
	WIN32_FIND_DATA fd;

	int nDir = 0;
	int nFile = 0;

	CString string = strPath;
	if(string.Right(1) != "\\")
		string += "\\";

	string += "*.*";

	if((hFind = ::FindFirstFile((LPCSTR)string, &fd)) == INVALID_HANDLE_VALUE)
	{
		((CMainFrame*)AfxGetMainWnd())->SetTextInPane(0, "1 File Selected");

		return;
	}

	do{
		CString strCmp = (LPCSTR)&fd.cFileName;
		
		if(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY){
			if((strCmp != ".")&&(strCmp != ".."))
				nDir++;
		}

		else if(((CIconViewerApp*)AfxGetApp())->IsWantedFile(strCmp))
			nFile++;
		
	}while(::FindNextFile(hFind, &fd));

	CString strText;
	strText.Format("%d Dirs, %d Files", nDir, nFile);
	((CMainFrame*)AfxGetMainWnd())->SetTextInPane(0,strText);

	::CloseHandle(hFind);
}

//StatusBar의 크기를 설정한다.
void CIconViewerView::OnSize(UINT nType, int cx, int cy) 
{
	
	CTreeView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	
	if(AfxGetMainWnd()&&(nType!=SIZE_MAXSHOW)){
		int nStaticWidth;
		if(GetTreeCtrl().GetStyle() & WS_VSCROLL)
			nStaticWidth = cx + GetSystemMetrics(SM_CXHSCROLL);
		else nStaticWidth = cx;

		((CMainFrame*)AfxGetMainWnd())->ResizeBar(0, nStaticWidth);
	}
}
