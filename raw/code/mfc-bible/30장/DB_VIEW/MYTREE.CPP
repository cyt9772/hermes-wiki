// MyTreeCtrl.cpp : implementation file
//
// 한국 정보 기술 연구원 : 예제 클래스의 일부를  수정한 클래스

#include "stdafx.h"
#include "MyTree.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyTreeCtrl

CMyTreeCtrl::CMyTreeCtrl()
{
	m_bDragging = FALSE;
	m_pimagelist = NULL;
}

CMyTreeCtrl::~CMyTreeCtrl()
{
}


BEGIN_MESSAGE_MAP(CMyTreeCtrl, CTreeCtrl)
	//{{AFX_MSG_MAP(CMyTreeCtrl)
	ON_NOTIFY_REFLECT(TVN_ENDLABELEDIT, OnEndLabelEdit)
	ON_NOTIFY_REFLECT(TVN_BEGINDRAG, OnBeginDrag)
	ON_NOTIFY_REFLECT(TVN_BEGINRDRAG, OnBeginDrag)
	ON_WM_MOUSEMOVE()
	ON_WM_DESTROY()
	ON_WM_LBUTTONUP()
	ON_WM_RBUTTONUP()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyTreeCtrl message handlers
void CMyTreeCtrl::OnDestroy()
{
	
	CImageList	*pimagelist;

	pimagelist = GetImageList(TVSIL_NORMAL);
	pimagelist->DeleteImageList();
	//delete pimagelist; 나중에 확인할 것
	
}

void CMyTreeCtrl::SetNewStyle(long lStyleMask, BOOL bSetBits)
{
	long		lStyleOld;

	lStyleOld = GetWindowLong(m_hWnd, GWL_STYLE);
	lStyleOld &= ~lStyleMask;
	if (bSetBits)
		lStyleOld |= lStyleMask;

	SetWindowLong(m_hWnd, GWL_STYLE, lStyleOld);
	SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER);
}

void CMyTreeCtrl::OnEndLabelEdit(LPNMHDR pnmhdr, LRESULT *pLResult)
{
	TV_DISPINFO		*ptvinfo;

	//((CTreeCtrlPage *)GetParent())->ShowNotification(pnmhdr, pLResult);
	ptvinfo = (TV_DISPINFO *)pnmhdr;
	if (ptvinfo->item.pszText != NULL)
	{
		ptvinfo->item.mask = TVIF_TEXT;
		SetItem(&ptvinfo->item);
	}
	*pLResult = TRUE;
}

void CMyTreeCtrl::OnMouseMove(UINT nFlags, CPoint point)
{
	HTREEITEM			hitem;
	UINT				flags;

	if (m_bDragging)
	{
		ASSERT(m_pimagelist != NULL);
		m_pimagelist->DragMove(point);
		if ((hitem = HitTest(point, &flags)) != NULL)
		{
			m_pimagelist->DragLeave(this);
			SelectDropTarget(hitem);
			m_hitemDrop = hitem;
			m_pimagelist->DragEnter(this, point);
		}
	}

	CTreeCtrl::OnMouseMove(nFlags, point);
}

BOOL CMyTreeCtrl::IsChildNodeOf(HTREEITEM hitemChild, HTREEITEM hitemSuspectedParent)
{
	do
	{
		if (hitemChild == hitemSuspectedParent)
			break;
	}
	while ((hitemChild = GetParentItem(hitemChild)) != NULL);

	return (hitemChild != NULL);
}


BOOL CMyTreeCtrl::TransferItem(HTREEITEM hitemDrag, HTREEITEM hitemDrop)
{
	TV_INSERTSTRUCT		tvstruct;
	TCHAR				sztBuffer[50];
	HTREEITEM			hNewItem, hFirstChild;

		// avoid an infinite recursion situation
	tvstruct.item.hItem = hitemDrag;
	tvstruct.item.cchTextMax = 49;
	tvstruct.item.pszText = sztBuffer;
	tvstruct.item.mask = TVIF_CHILDREN | TVIF_HANDLE | TVIF_IMAGE | TVIF_SELECTEDIMAGE | TVIF_TEXT;
	GetItem(&tvstruct.item);  // get information of the dragged element
	tvstruct.hParent = hitemDrop;
	tvstruct.hInsertAfter = TVI_SORT;
	tvstruct.item.mask = TVIF_IMAGE | TVIF_SELECTEDIMAGE | TVIF_TEXT;
	hNewItem = InsertItem(&tvstruct);

	while ((hFirstChild = GetChildItem(hitemDrag)) != NULL)
	{
		TransferItem(hFirstChild, hNewItem);  // recursively transfer all the items
		DeleteItem(hFirstChild);		// delete the first child and all its children
	}
	return TRUE;
}

void CMyTreeCtrl::OnButtonUp()
{
	if (m_bDragging)
	{
		ASSERT(m_pimagelist != NULL);
		m_pimagelist->DragLeave(this);
		m_pimagelist->EndDrag();
		delete m_pimagelist;
		m_pimagelist = NULL;

		if (m_hitemDrag != m_hitemDrop && !IsChildNodeOf(m_hitemDrop, m_hitemDrag) && 
															GetParentItem(m_hitemDrag) != m_hitemDrop)
		{
			TransferItem(m_hitemDrag, m_hitemDrop);
			DeleteItem(m_hitemDrag);
		}
		else
			MessageBeep(0);

		ReleaseCapture();
		m_bDragging = FALSE;
		SelectDropTarget(NULL);
	}
}

void CMyTreeCtrl::OnLButtonUp(UINT nFlags, CPoint point)
{
	OnButtonUp();
	CTreeCtrl::OnLButtonUp(nFlags, point);
}

void CMyTreeCtrl::OnRButtonUp(UINT nFlags, CPoint point)
{
	OnButtonUp();
	CTreeCtrl::OnRButtonUp(nFlags, point);
}

void CMyTreeCtrl::OnBeginDrag(LPNMHDR pnmhdr, LRESULT *pLResult)
{
	CPoint		ptAction;
	UINT		nFlags;

	GetCursorPos(&ptAction);
	ScreenToClient(&ptAction);
	ASSERT(!m_bDragging);
	m_bDragging = TRUE;
	m_hitemDrag = HitTest(ptAction, &nFlags);
	m_hitemDrop = NULL;

	ASSERT(m_pimagelist == NULL);
	m_pimagelist = CreateDragImage(m_hitemDrag);  // get the image list for dragging
	m_pimagelist->DragShowNolock(TRUE);
	m_pimagelist->SetDragCursorImage(0, CPoint(0, 0));
	m_pimagelist->BeginDrag(0, CPoint(0,0));
	m_pimagelist->DragMove(ptAction);
	m_pimagelist->DragEnter(this, ptAction);
	SetCapture();
}

//***********************************************************
// 아이템 추가하기 

HTREEITEM CMyTreeCtrl::AddItem(HTREEITEM hParent, CString strText, 
			   HTREEITEM hAfter, int image, int selectimage)
{
	HTREEITEM  hItem;
	TV_ITEM    tvit;
	TV_INSERTSTRUCT tvstruct;

	tvit.mask = TVIF_TEXT | TVIF_IMAGE | TVIF_SELECTEDIMAGE | TVIF_PARAM;
	tvit.pszText = strText.GetBuffer(strText.GetLength());
	tvit.cchTextMax = strText.GetLength();
	tvit.iImage = image;
	tvit.iSelectedImage = selectimage;

	tvstruct.item = tvit;
	tvstruct.hInsertAfter = hAfter;
	tvstruct.hParent = hParent;

	hItem = InsertItem(&tvstruct);
	strText.ReleaseBuffer();

	return hItem;
}

//***********************************************************
// 아이템 모두 축소하기 

void CMyTreeCtrl::CollapseAll()
{
	HTREEITEM hti = GetRootItem();

	do{
		CollapseBranch(hti);
	}while( (hti = GetNextSiblingItem(hti)) != NULL );

}

void CMyTreeCtrl::CollapseBranch(HTREEITEM hti)
{
	if(ItemHasChildren(hti))
	{
		Expand(hti, TVE_COLLAPSE);
		hti = GetChildItem(hti);
		do{
			CollapseBranch(hti);
		}while( (hti = GetNextSiblingItem(hti)) != NULL );
	}
}

//***********************************************************
// 아이템 모두 확장하기 
void CMyTreeCtrl::ExpandAll()
{
	HTREEITEM hti = GetRootItem();

	do{
		ExpandBranch(hti);
	}while( (hti = GetNextSiblingItem(hti)) != NULL );

}

void CMyTreeCtrl::ExpandBranch(HTREEITEM hti)
{
	if(ItemHasChildren(hti))
	{
		Expand(hti, TVE_EXPAND);
		hti = GetChildItem(hti);
		do{
			ExpandBranch(hti);
		}while( (hti = GetNextSiblingItem(hti)) != NULL );
	}
}

HTREEITEM CMyTreeCtrl::GetLastItem(HTREEITEM hti)
{
	HTREEITEM htiNext;

	if(hti == NULL)
	{
		htiNext = GetRootItem();
		while(htiNext)
		{
			hti = htiNext;
			htiNext = GetNextSiblingItem(htiNext);
		}
	}

	while(ItemHasChildren(hti))
	{
		htiNext = GetChildItem(hti);
		while(htiNext)
		{
			hti = htiNext;
			htiNext = GetNextSiblingItem(htiNext);
		}
	}

	return hti;
}

HTREEITEM CMyTreeCtrl::GetNextItemEx(HTREEITEM hItem)
{
	HTREEITEM hti;

	if(ItemHasChildren(hItem))
		return GetChildItem(hItem);
	else
	{
		while( (hti = GetNextSiblingItem(hItem)) == NULL )
		{
			if( (hItem = GetParentItem(hItem)) == NULL )
				return NULL;
		}
	}

	return hti;
}

HTREEITEM CMyTreeCtrl::GetPrevItemEx(HTREEITEM hItem)
{
	HTREEITEM hti;

	hti = GetPrevSiblingItem(hItem);
	if(hti == NULL)
		hti = GetParentItem(hItem);
	else
		hti = GetLastItem(hti);

	return hti;
}

HTREEITEM CMyTreeCtrl::FindItem(CString & strItem, BOOL bCase,
				BOOL bDown, BOOL bMatchWord, HTREEITEM hItem)
{
	/*
	int len= strItem.GetLength();
	if(len == 0) 
		return NULL;

	HTREEITEM htiSel = hItem?hItem:GetSelectedItem();
	HTREEITEM htiCur = bDown?GetNextItemEx(htiSel):GetPrevItemEx(htiSel);
	CString sSearch = strItem;

	if(htiCur == NULL)
	{
		if(bDown)
			htiCur = GetRootItem();
		else
			htiCur = GetLastItem(NULL);
	}

	if(!bCase)
		sSearch.MakeLower();

	while(htiCur && htiCur != htiSel)
	{
		CString sItemText = GetItemText(htiCur);
		
		if(!bCase)
			sItemText.MakeLower();

		int n;
		while( (n= sItemText.Find(sSearch)) != -1 )
		{
			if(bMatchWord)
			{
				if( n != 0 )
				{
					if(isalpha(sItemText[n-1]) || 
						sItemText[n-1] == '_' )
					{
						sItemText = sItemText.Right(sItemText.GetLength() - n -len);
						continue;
					}
				}

				if( (sItemText.GetLength() > n+len) &&
					( isalpha(sItemText[n+len]) || sItemText[n+len] == '_') )
				{
					sItemText = sItemText.Right(sItemText.GetLength() - n - sSearch.GetLength());
					continue;
				}
			}

			if(IsFindValid(htiCur))
				return htiCur;
			else
				break;
		}

		htiCur = bDown?GetNextItemEx(htiCur):GetPrevItemEx(htiCur);
		if(htiCur == NULL)
		{
			if(bDown)
				htiCur = GetRootItem();
			else
				htiCur = GetLastItem(NULL);
		}
	}
    */
	return NULL;
		
}

BOOL CMyTreeCtrl::IsFindValid(HTREEITEM hItem)
{
	return TRUE;
}

int CMyTreeCtrl::GetImageID(HTREEITEM hItem)
{
	TV_ITEM item;

	item.mask = TVIF_HANDLE | TVIF_IMAGE;
	item.hItem = hItem;
	GetItem(&item);

	return item.iImage;
}
