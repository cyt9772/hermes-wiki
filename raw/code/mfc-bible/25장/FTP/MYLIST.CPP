// MyListCtrl.cpp : implementation file
//
// 한국 정보 기술 연구원 : 예제 클래스의 일부를  수정한 클래스

#include "stdafx.h"
#include "MyList.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl

CMyListCtrl::CMyListCtrl()
{
	m_bDragging = FALSE;
	m_pimageListDrag = NULL;
	m_nHighlight = 0;
}

CMyListCtrl::~CMyListCtrl()
{
}


BEGIN_MESSAGE_MAP(CMyListCtrl, CListCtrl)
	//{{AFX_MSG_MAP(CMyListCtrl)
	ON_NOTIFY_REFLECT(LVN_BEGINDRAG, OnBeginDrag)
	ON_NOTIFY_REFLECT(LVN_ENDLABELEDIT, OnEndLabelEdit)
	ON_WM_MOUSEMOVE()
	ON_WM_LBUTTONUP()
	ON_WM_RBUTTONUP()
	ON_WM_PAINT()
	ON_WM_KILLFOCUS()
	ON_WM_SETFOCUS()
	ON_WM_LBUTTONDBLCLK()
	ON_NOTIFY_REFLECT(LVN_BEGINRDRAG, OnBeginDrag)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl message handlers
void CMyListCtrl::OnBeginDrag(LPNMHDR pnmhdr, LRESULT *pResult)
{
	/*
	CPoint			ptItem, ptAction, ptImage;
	NM_LISTVIEW		*pnmListView = (NM_LISTVIEW *)pnmhdr;

	ASSERT(!m_bDragging);
	m_bDragging = TRUE;
	m_iItemDrag = pnmListView->iItem;
	ptAction = pnmListView->ptAction;
	GetItemPosition(m_iItemDrag, &ptItem);  // ptItem is relative to (0,0) and not the view origin
	GetOrigin(&m_ptOrigin);

	ASSERT(m_pimageListDrag == NULL);
	m_pimageListDrag = CreateDragImage(m_iItemDrag, &ptImage);
	m_sizeDelta = ptAction - ptImage;   // difference between cursor pos and image pos
	m_ptHotSpot = ptAction - ptItem + m_ptOrigin;  // calculate hotspot for the cursor
	m_pimageListDrag->DragShowNolock(TRUE);  // lock updates and show drag image
	m_pimageListDrag->SetDragCursorImage(0, m_ptHotSpot);  // define the hot spot for the new cursor image
	m_pimageListDrag->BeginDrag(0, CPoint(0, 0));
	ptAction -= m_sizeDelta;
	m_pimageListDrag->DragEnter(this, ptAction);
	m_pimageListDrag->DragMove(ptAction);  // move image to overlap original icon
	SetCapture();
	*/
}

void CMyListCtrl::OnMouseMove(UINT nFlags, CPoint point)
{
	long		lStyle;
	int			iItem;
	LV_ITEM		lvitem;

	lStyle = GetWindowLong(m_hWnd, GWL_STYLE);
	lStyle &= LVS_TYPEMASK;  // drag will do different things in list and report mode
	if (m_bDragging)
	{
		ASSERT(m_pimageListDrag != NULL);
		m_pimageListDrag->DragMove(point - m_sizeDelta);  // move the image
		if ((iItem = HitTest(point)) != -1)
		{
			m_iItemDrop = iItem;
			m_pimageListDrag->DragLeave(this); // unlock the window and hide drag image
			if (lStyle == LVS_REPORT || lStyle == LVS_LIST)
			{
				lvitem.iItem = iItem;
				lvitem.iSubItem = 0;
				lvitem.mask = LVIF_STATE;
				lvitem.stateMask = LVIS_DROPHILITED;  // highlight the drop target
				SetItem(&lvitem);
			}

			point -= m_sizeDelta;
			m_pimageListDrag->DragEnter(this, point);  // lock updates and show drag image
		}
	}

	CListCtrl::OnMouseMove(nFlags, point);
}


void CMyListCtrl::OnButtonUp(CPoint point)
{
	if (m_bDragging)  // end of the drag operation
	{
		long		lStyle;
		CString		cstr;

		lStyle = GetWindowLong(m_hWnd, GWL_STYLE) & LVS_TYPEMASK; 
		m_bDragging = FALSE;

		ASSERT(m_pimageListDrag != NULL);
		m_pimageListDrag->DragLeave(this);
		m_pimageListDrag->EndDrag();
		delete m_pimageListDrag;
		m_pimageListDrag = NULL;

		if (lStyle == LVS_REPORT && m_iItemDrop != m_iItemDrag)  
		{
			cstr = GetItemText(m_iItemDrag, 0);
			SetItemText(m_iItemDrop, 1, cstr);  // drop subitem text is dragged main item text
		}
		
		if (lStyle == LVS_LIST && m_iItemDrop != m_iItemDrag)  //add ** to the drop item text
		{
			cstr = GetItemText(m_iItemDrop, 0);
			cstr += _T("**");
			SetItemText(m_iItemDrop, 0, cstr);
		}
	
		if (lStyle == LVS_ICON || lStyle == LVS_SMALLICON)  // move the icon
		{
			point -= m_ptHotSpot;  // the icon should be drawn exactly where the image is
			point += m_ptOrigin;
			SetItemPosition(m_iItemDrag, point);  // just move the dragged item
		}

		::ReleaseCapture();
	}
}

void CMyListCtrl::OnLButtonUp(UINT nFlags, CPoint point)
{
	OnButtonUp(point);
	CListCtrl::OnLButtonUp(nFlags, point);
}

void CMyListCtrl::OnRButtonUp(UINT nFlags, CPoint point)
{
	OnButtonUp(point);
	CListCtrl::OnRButtonUp(nFlags, point);
}

void CMyListCtrl::OnEndLabelEdit(LPNMHDR pnmhdr, LRESULT *pLResult)
{
	LV_DISPINFO  *plvDispInfo = (LV_DISPINFO *)pnmhdr;
 	LV_ITEM		 *plvItem = &plvDispInfo->item;

	if (plvItem->pszText != NULL)
		SetItemText(plvItem->iItem, plvItem->iSubItem, plvItem->pszText);
}

BOOL CMyListCtrl::AddColumn(int nItem, LPCSTR strItem, int nSubItem,
							int nMask, int nFmt)
{
	LV_COLUMN lvc;

	lvc.mask = nMask;
	lvc.fmt = nFmt;
	lvc.pszText = (LPSTR)strItem;
	lvc.cx = GetStringWidth(lvc.pszText)+15;
    
	if(nMask & LVCF_SUBITEM)
	{
		if(nSubItem != -1)
			lvc.iSubItem = nSubItem;
		else
			lvc.iSubItem = nItem;
	}

	return InsertColumn(nItem, &lvc);
}

BOOL CMyListCtrl::AddItem(int nItem, int nSubItem, LPCSTR strItem,
						  int nImageIndex)
{
	LV_ITEM lvit;

	lvit.mask = LVIF_TEXT;
	lvit.iItem = nItem;
	lvit.iSubItem = nSubItem;
	lvit.pszText = (LPSTR)strItem;

	if(nImageIndex != -1)
	{
		lvit.mask |= LVIF_IMAGE;
		lvit.iImage = nImageIndex;
	}
	if(nSubItem == 0)
		return InsertItem(&lvit); // 아이템 삽입
	return SetItem(&lvit); // 서브 아이템 설정
}


void CMyListCtrl::AutoSize()
{
	CHeaderCtrl* pH = (CHeaderCtrl*)GetDlgItem(0);
	int nCount = pH->GetItemCount(); 

	for(int i =0; i < nCount; i++)
		SetColumnWidth(i, LVSCW_AUTOSIZE);
}

void CMyListCtrl::DrawItem(LPDRAWITEMSTRUCT lpDrawItemStruct)
{
	CDC* pDC = CDC::FromHandle(lpDrawItemStruct->hDC);
	CRect rcItem(lpDrawItemStruct->rcItem);
	int nItem = lpDrawItemStruct->itemID;
    CImageList* pImageList;

	int nSaveDC = pDC->SaveDC();

	LV_ITEM lvi;
	lvi.mask = LVIF_IMAGE | LVIF_STATE;
	lvi.iItem = nItem;
	lvi.iSubItem = 0;
	lvi.stateMask = 0xFFFF;
	GetItem(&lvi);

	BOOL bHighlight = 
		((lvi.state & LVIS_DROPHILITED)||((lvi.state & LVIS_SELECTED)
		&& ((GetFocus() == this) || (GetStyle() & LVS_SHOWSELALWAYS))));

	CRect rcBounds, rcLabel, rcIcon;
	GetItemRect(nItem, rcBounds, LVIR_BOUNDS);
	GetItemRect(nItem, rcLabel, LVIR_LABEL);
	GetItemRect(nItem, rcIcon, LVIR_ICON);
    CRect rcCol(rcBounds);

	CString sLabel = GetItemText(nItem, 0);

	int offset = pDC->GetTextExtent(" ", 1).cx*2;

	CRect rcHighlight, rcWnd;
	int nExt;

	switch(m_nHighlight)
	{
	case 0:
		nExt = pDC->GetOutputTextExtent(sLabel).cx + offset;
		rcHighlight = rcLabel;
		if(rcLabel.left + nExt < rcLabel.right)
			rcHighlight.right = rcLabel.left + nExt;
		break;
	case 1:
		rcHighlight = rcBounds;
		rcHighlight.left = rcLabel.left;
		break;
	case 2:
		GetClientRect(rcWnd);
		rcHighlight = rcBounds;
		rcHighlight.left = rcLabel.left;
		rcHighlight.right = rcWnd.right;
		break;
	default:
		rcHighlight = rcLabel;
	}

	if(bHighlight)
	{
		pDC->SetTextColor(GetSysColor(COLOR_HIGHLIGHTTEXT));
		pDC->SetBkColor(GetSysColor(COLOR_HIGHLIGHT));
		pDC->FillRect(rcHighlight,
			&CBrush(GetSysColor(COLOR_HIGHLIGHT)));
	}
	else
		pDC->FillRect(rcHighlight,
			&CBrush(GetSysColor(COLOR_WINDOW)));

	rcCol.right = rcCol.left + GetColumnWidth(0);
	CRgn rgn;
	rgn.CreateRectRgnIndirect(&rcCol);
	pDC->SelectClipRgn(&rgn);
	rgn.DeleteObject();

	if(lvi.state & LVIS_STATEIMAGEMASK)
	{
		int nImage = ((lvi.state & LVIS_STATEIMAGEMASK) >> 12)-1;
		pImageList = GetImageList(LVSIL_STATE);
		if(pImageList)
		{
			pImageList->Draw(pDC, nImage, 
				CPoint(rcCol.left, rcCol.top), ILD_TRANSPARENT);
		}
	}

	pImageList = GetImageList(LVSIL_SMALL);
	if(pImageList)
	{
		UINT nOvlImageMask = lvi.state & LVIS_OVERLAYMASK;
		pImageList->Draw(pDC, lvi.iImage,
			CPoint(rcIcon.left, rcIcon.top), 
			(bHighlight?ILD_BLEND50:0) | ILD_TRANSPARENT|nOvlImageMask);
	}

	rcLabel.left += offset/2;
	rcLabel.right -= offset;

	pDC->DrawText(sLabel, -1, rcLabel, DT_LEFT|DT_SINGLELINE|
		DT_NOPREFIX|DT_NOCLIP|DT_VCENTER|DT_END_ELLIPSIS);

	LV_COLUMN lvc;
	lvc.mask = LVCF_FMT | LVCF_WIDTH;

	if(m_nHighlight == 0)
	{
		pDC->SetTextColor(GetSysColor(COLOR_WINDOWTEXT));
		pDC->SetBkColor(GetSysColor(COLOR_WINDOW));
	}

	rcBounds.right = (rcHighlight.right > rcBounds.right)?
		rcHighlight.right:rcBounds.right;
	
	rgn.CreateRectRgnIndirect(&rcBounds);
	pDC->SelectClipRgn(&rgn);

	for(int nColumn = 1; GetColumn(nColumn, &lvc); nColumn++)
	{
		rcCol.left = rcCol.right;
		rcCol.right += lvc.cx;

		if(m_nHighlight == HIGHLIGHT_NORMAL)
			pDC->FillRect(rcCol, &CBrush(GetSysColor(COLOR_WINDOW)));

		sLabel = GetItemText(nItem, nColumn);
		if(sLabel.GetLength() == 0)
			continue;

		UINT nJustify = DT_LEFT;
		switch(lvc.fmt & LVCFMT_JUSTIFYMASK)
		{
		case LVCFMT_RIGHT:
			nJustify = DT_RIGHT;
			break;
		case LVCFMT_CENTER:
			nJustify = DT_CENTER;
			break;
		default:
			break;
		}

		rcLabel = rcCol;
		rcLabel.left += offset;
		rcLabel.right -= offset;

		pDC->DrawText(sLabel, -1, rcLabel, nJustify|DT_SINGLELINE|
			DT_NOPREFIX|DT_VCENTER|DT_END_ELLIPSIS);
	}

	if(lvi.state & LVIS_FOCUSED && (GetFocus() == this))
		pDC->DrawFocusRect(rcHighlight);

	pDC->RestoreDC(nSaveDC);
}

void CMyListCtrl::RepaintSelectedItems()
{
	CRect rcBounds, rcLabel;

	int nItem = GetNextItem(-1, LVNI_FOCUSED);

	if(nItem != -1)
	{
		GetItemRect(nItem, rcBounds, LVIR_BOUNDS);
		GetItemRect(nItem, rcLabel, LVIR_LABEL);
		rcBounds.left = rcLabel.left;

		InvalidateRect(rcBounds, FALSE);
	}

	if(!(GetStyle() & LVS_SHOWSELALWAYS))
	{
		for(nItem = GetNextItem(-1, LVNI_SELECTED);
			nItem != -1; nItem = GetNextItem(nItem, LVNI_SELECTED))
		{
			GetItemRect(nItem, rcBounds, LVIR_BOUNDS);
			GetItemRect(nItem, rcLabel, LVIR_LABEL);
			rcBounds.left = rcLabel.left;

			InvalidateRect(rcBounds, FALSE);
		}
	}

	UpdateWindow();
}

void CMyListCtrl::OnPaint() 
{
	if(m_nHighlight == HIGHLIGHT_ROW && 
		(GetStyle() & LVS_TYPEMASK) == LVS_REPORT)
	{
		CRect rcBounds;
		GetItemRect(0, rcBounds, LVIR_BOUNDS);

		CRect rcClient;
		GetClientRect(rcClient);
		if(rcBounds.right < rcClient.right)
		{
			CPaintDC dc(this);

			CRect rcClip;
			dc.GetClipBox(rcClip);

			rcClip.left = min(rcBounds.right-1, rcClip.left);
			rcClip.right = rcClient.right;

			InvalidateRect(rcClip, FALSE);
		}
	}

	CListCtrl::OnPaint();
}

void CMyListCtrl::OnKillFocus(CWnd* pNewWnd) 
{
	CListCtrl::OnKillFocus(pNewWnd);
	
	// TODO: Add your message handler code here
	if(pNewWnd != NULL && pNewWnd->GetParent() == this)
		return;

	if((GetStyle() & LVS_TYPEMASK) == LVS_REPORT)
		RepaintSelectedItems();
}

void CMyListCtrl::OnSetFocus(CWnd* pOldWnd) 
{
	CListCtrl::OnSetFocus(pOldWnd);
	
	// TODO: Add your message handler code here
	if(pOldWnd != NULL && pOldWnd->GetParent() == this)
		return;

	if((GetStyle() & LVS_TYPEMASK) == LVS_REPORT)
		RepaintSelectedItems();
	
}

//********************************************************
// 현재 선택된 아이템의 하이라이트 형태 설정
int CMyListCtrl::SetHighlightType(EHighlight eLight)
{
	int old = m_nHighlight;
	if(eLight <= HIGHLIGHT_ROW)
	{
		m_nHighlight = eLight;
		Invalidate();
	}

	return old;
}

void CMyListCtrl::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	/*
	int row = HitTest(point, NULL);
    if(row != -1)
	{
        CString str;
		str = GetItemText(row, 1); // 선택된 아이템의 텍스트 얻기
		AfxMessageBox(str);
	}
	*/
	CListCtrl::OnLButtonDblClk(nFlags, point);
}

int CMyListCtrl::HitTestEx(CPoint & point, int* Col) const
{
	int column = 0;
	int row = HitTest(point, NULL);

	if(Col) *Col = 0;

	if( (GetWindowLong(m_hWnd, GWL_STYLE) & LVS_TYPEMASK) != LVS_REPORT )
		return row;

	row = GetTopIndex();
	int bottom = row + GetCountPerPage();
	if(bottom > GetItemCount())
		bottom = GetItemCount();

	CHeaderCtrl* pHeader = (CHeaderCtrl*)GetDlgItem(0);
	int nColumnCount = pHeader->GetItemCount();

	for(row; row <= bottom ; row++)
	{
		CRect rect;
		GetItemRect(row, &rect, LVIR_BOUNDS);
		if(rect.PtInRect(point))
		{
			for(column ; column < nColumnCount; column++)
			{
				int colWidth = GetColumnWidth(column);
				if(point.x >= rect.left && point.x <= (rect.left+colWidth))
				{
					if(Col) *Col = column;
					return row;
				}
				rect.left += colWidth;
			}
		}
	}

	return -1;
}

void CMyListCtrl::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	int row = HitTest(point, NULL);
    if(row != -1)
	{
		m_CurSelIndex = row; // 현재 선택된 아이템 저장
	}
	CListCtrl::OnLButtonDown(nFlags, point);
}

int CMyListCtrl::GetItemImageIndex(int nRow, int nCol /* =0 */)
{
	LV_ITEM lv = {0};
	lv.mask = LVIF_IMAGE;
	lv.iItem = nRow;
	lv.iSubItem = nCol;

    GetItem( &lv );
    return lv.iImage;
}

BOOL CMyListCtrl::SortInImageOrder(int nCol, BOOL bAscending,
					   int nLow/*=0*/, int nHigh/*=-1*/)
{
		BOOL bRet = FALSE;

        if( nCol >= ((CHeaderCtrl*)GetDlgItem(0))->GetItemCount() )
                return FALSE;
        
        if( nHigh == -1 ) nHigh = GetItemCount() - 1;
        int nLo = nLow;   
        int nHi = nHigh;
        
        int nMidItem;
        
        if( nHi <= nLo ) 
        return FALSE;
        
        nMidItem = GetItemImageIndex( (nLo+nHi)/2, nCol );
        
        // loop through the list until indices cross
        while( nLo <= nHi )
        {
                // arrsRowText will hold all column text for one row
                CStringArray arrsRowText;
                
                // find the first element that is greater than or equal to 
                // the partition element starting from the left Index.
                if( bAscending )
                        while( ( nLo < nHigh ) && (GetItemImageIndex(nLo, nCol) < nMidItem ) )
                                ++nLo;           
                else
                        while( ( nLo < nHigh ) && (GetItemImageIndex(nLo, nCol) > nMidItem ) )
                                ++nLo;
                
                // find an element that is smaller than or equal to 
                // the partition element starting from the right Index.
                if( bAscending )
                        while( ( nHi > nLow ) && (GetItemImageIndex(nHi, nCol) > nMidItem ) )
                                --nHi;           
                else
                        while( ( nHi > nLow ) && (GetItemImageIndex(nHi, nCol) < nMidItem ) )
                                --nHi;
                                
                // if the indexes have not crossed, swap                
                // and if the items are not equal
                if( nLo <= nHi )
                {
                        // swap only if the items are not equal
                        if(GetItemImageIndex(nLo, nCol) != GetItemImageIndex(nHi, nCol) )
                        {                               
                                // swap the rows
                LV_ITEM lvitemlo = {0};
                LV_ITEM lvitemhi = {0};
                
                // Get the column count
                                int nColCount =
                                                        ((CHeaderCtrl*)GetDlgItem(0))->GetItemCount();
                                arrsRowText.SetSize( nColCount );
                
                // Load string array with text items of Lo row
                                int i;
                                for( i=0; i < nColCount; i++)
                                                        arrsRowText[i] = GetItemText(nLo, i);
                
                // Setup Lo item structure
                                lvitemlo.mask = LVIF_IMAGE | LVIF_STATE;

                // lParam only avail on col zero
                if (nCol == 0)
                    lvitemlo.mask |= LVIF_PARAM;

                                lvitemlo.iItem = nLo;
                                lvitemlo.iSubItem = nCol; // 10/29/97 0;
                                lvitemlo.stateMask = 
                        LVIS_CUT            | LVIS_DROPHILITED      |
                                                LVIS_FOCUSED        | LVIS_SELECTED         |
                                                LVIS_OVERLAYMASK    | LVIS_STATEIMAGEMASK;

                // duplicate to hi item except for iItem index
                                lvitemhi = lvitemlo;
                                lvitemhi.iItem = nHi;
                                lvitemhi.iSubItem = nCol; // 10/29/97

                
                // get the current lo and hi items
                                GetItem( &lvitemlo );
                                GetItem( &lvitemhi );
                
                // set item text of lo to item text of hi
                                for( i=0; i< nColCount; i++)
                                    SetItemText(nLo, i, GetItemText(nHi, i) );
                
                // save hi item
                                lvitemhi.iItem = nLo;
                                bRet = SetItem( &lvitemhi );
                _ASSERTE(bRet);
                
                // set item text of hi to item text of lo
                                for( i=0; i< nColCount; i++)
                                    SetItemText(nHi, i, arrsRowText[i]);
                
                // save lo item
                                lvitemlo.iItem = nHi;
                lvitemhi.iSubItem = nCol; // 10/29/97
                bRet = SetItem( &lvitemlo );
                _ASSERTE(bRet);
                        }
                        
                        ++nLo;
                        --nHi;
                }
        }
        
        // If the right index has not reached the left side of array
        // must now sort the left partition.
        if( nLow < nHi )
                SortInImageOrder( nCol, bAscending , nLow, nHi);
        
        // If the left index has not reached the right side of array
        // must now sort the right partition.
        if( nLo < nHigh )
                SortInImageOrder( nCol, bAscending , nLo, nHigh );
        
        return TRUE;
}
