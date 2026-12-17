// MyListCtrl.cpp : implementation file
//

#include "stdafx.h"
#include "MyListCtrl.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl

CMyListCtrl::CMyListCtrl()
{
}

CMyListCtrl::~CMyListCtrl()
{
}


BEGIN_MESSAGE_MAP(CMyListCtrl, CListCtrl)
	//{{AFX_MSG_MAP(CMyListCtrl)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CMyListCtrl message handlers
BOOL CMyListCtrl::AddItem(int nItem, int nSubItem, LPCSTR strItem, int nImageIndex)
{
	LV_ITEM lvit;
	lvit.mask = LVIF_TEXT; // 아이템에서 텍스트를 사용하기 위한 플래그
	lvit.iItem = nItem;	 // 아이템의 인덱스
	lvit.iSubItem = nSubItem; // 서브 아이템의 인덱스
	lvit.pszText = (LPSTR)strItem; // 아이템에 설정할 문자열
	if(nImageIndex != -1) // 이미지를 사용하는 경우
	{
		lvit.mask |= LVIF_IMAGE; // 이미지를 사용하기 위한 플래그 설정
		lvit.iImage = nImageIndex; // 리스트 컨트롤에서 사용할 이미지 인덱스
	}
	if(nSubItem == 0)
		return InsertItem(&lvit); // 아이템 삽입
	return SetItem(&lvit); // 서브 아이템 설정
}

void CMyListCtrl::AutoSize()
{
	CHeaderCtrl* pHD = (CHeaderCtrl*)GetDlgItem(0); 
	pHD->ModifyStyle(0, HDS_HOTTRACK);  // 헤더 컨트롤에 핫 트래킹 설정
	int nCount = pHD->GetItemCount(); // 컬럼 개수 얻음
	for(int i =0; i < nCount; i++)
		SetColumnWidth(i, LVSCW_AUTOSIZE); // 컬럼의 폭 설정
}

BOOL CMyListCtrl::AddColumn(int nItem, LPCSTR strItem, int nSubItem,
							int nMask, int nFmt)
{
	LV_COLUMN lvc;
	lvc.mask = nMask;
	lvc.fmt = nFmt; // 헤더 컨트롤에 출력될 문자열 포맷 설정
	lvc.pszText = (LPSTR)strItem; // 출력될 문자열
	lvc.cx = GetStringWidth(lvc.pszText)+15; // 컬럼 폭 설정
	if(nMask & LVCF_SUBITEM)
	{
		if(nSubItem != -1) 
			lvc.iSubItem = nSubItem; // 서브 아이템 설정
		else
			lvc.iSubItem = nItem; // 아이템 설정
	}
	return InsertColumn(nItem, &lvc); // 컬럼 추가
} 

// 이미지 정렬(sort)을 위한 함수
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
								int nColCount = ((CHeaderCtrl*)GetDlgItem(0))->GetItemCount();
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
                                lvitemlo.stateMask = LVIS_CUT | LVIS_DROPHILITED |
                                                LVIS_FOCUSED | LVIS_SELECTED | 
                                                LVIS_OVERLAYMASK | LVIS_STATEIMAGEMASK;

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

