// CircleView.cpp : implementation of the CCircleView class
//

#include "stdafx.h"
#include "Circle.h"

#include "CircleDoc.h"
#include "CntrItem.h"
#include "CircleView.h"

#include "SrvrItem.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCircleView

IMPLEMENT_DYNCREATE(CCircleView, CView)

BEGIN_MESSAGE_MAP(CCircleView, CView)
	//{{AFX_MSG_MAP(CCircleView)
	ON_WM_DESTROY()
	ON_WM_SETFOCUS()
	ON_WM_SIZE()
	ON_COMMAND(ID_OLE_INSERT_NEW, OnInsertObject)
	ON_COMMAND(ID_CANCEL_EDIT_CNTR, OnCancelEditCntr)
	ON_COMMAND(ID_CANCEL_EDIT_SRVR, OnCancelEditSrvr)
	ON_WM_LBUTTONDOWN()
	ON_WM_SETCURSOR()
	ON_WM_LBUTTONDBLCLK()
	ON_COMMAND(ID_EDIT_DELETE, OnEditDelete)
	ON_UPDATE_COMMAND_UI(ID_EDIT_DELETE, OnUpdateEditDelete)
	ON_COMMAND(ID_EDIT_COPY, OnEditCopy)
	ON_COMMAND(ID_EDIT_PASTE, OnEditPaste)
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CCircleView construction/destruction

CCircleView::CCircleView()
{
	m_pSelection = NULL;
	m_bCanAcceptData = FALSE;
}

CCircleView::~CCircleView()
{
}

BOOL CCircleView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CCircleView drawing

void CCircleView::OnDraw(CDC* pDC)
{
	CCircleDoc* pDoc = GetDocument();
	CRectTracker tracker;
	CRect rcLP;

	POSITION pos = pDoc->GetStartPosition();
	CCircleCntrItem *pItem;
	while ( ( pItem = (CCircleCntrItem *)pDoc->GetNextItem( pos ) ) != NULL )
	{
		rcLP = pItem->m_Rect;
		pDC->DPtoLP(&rcLP);
		pItem->Draw(pDC, rcLP);

		SetupTracker(pItem, &tracker);
		tracker.Draw(pDC);
	}

	pDC->Ellipse(pDoc->m_CircleRect);
}

void CCircleView::OnInitialUpdate()
{
	CView::OnInitialUpdate();


	// TODO: remove this code when final selection model code is written
	m_pSelection = NULL;    // initialize selection

}

/////////////////////////////////////////////////////////////////////////////
// CCircleView printing

BOOL CCircleView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CCircleView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CCircleView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

void CCircleView::OnDestroy()
{
	// Deactivate the item on destruction; this is important
	// when a splitter view is being used.
   CView::OnDestroy();
   COleClientItem* pActiveItem = GetDocument()->GetInPlaceActiveItem(this);
   if (pActiveItem != NULL && pActiveItem->GetActiveView() == this)
   {
      pActiveItem->Deactivate();
      ASSERT(GetDocument()->GetInPlaceActiveItem(this) == NULL);
   }
}


/////////////////////////////////////////////////////////////////////////////
// OLE Client support and commands

BOOL CCircleView::IsSelected(const CObject* pDocItem) const
{
	// The implementation below is adequate if your selection consists of
	//  only CCircleCntrItem objects.  To handle different selection
	//  mechanisms, the implementation here should be replaced.

	// TODO: implement this function that tests for a selected OLE client item

	return pDocItem == m_pSelection;
}

void CCircleView::OnInsertObject()
{
	// Invoke the standard Insert Object dialog box to obtain information
	//  for new CCircleCntrItem object.
	COleInsertDialog dlg;
	if (dlg.DoModal() != IDOK)
		return;

	BeginWaitCursor();

	CCircleCntrItem* pItem = NULL;
	TRY
	{
		// Create new item connected to this document.
		CCircleDoc* pDoc = GetDocument();
		ASSERT_VALID(pDoc);
		pItem = new CCircleCntrItem(pDoc);
		ASSERT_VALID(pItem);

		// Initialize the item from the dialog data.
		if (!dlg.CreateItem(pItem))
			AfxThrowMemoryException();  // any exception will do
		ASSERT_VALID(pItem);
		
        if (dlg.GetSelectionType() == COleInsertDialog::createNewItem)
			pItem->DoVerb(OLEIVERB_SHOW, this);

		ASSERT_VALID(pItem);

		// As an arbitrary user interface design, this sets the selection
		//  to the last item inserted.

		// TODO: reimplement selection as appropriate for your application

		m_pSelection = pItem;   // set selection to last inserted item
		pDoc->UpdateAllViews(NULL);
	}
	CATCH(CException, e)
	{
		if (pItem != NULL)
		{
			ASSERT_VALID(pItem);
			pItem->Delete();
		}
		AfxMessageBox(IDP_FAILED_TO_CREATE);
	}
	END_CATCH

	EndWaitCursor();
}

// The following command handler provides the standard keyboard
//  user interface to cancel an in-place editing session.  Here,
//  the container (not the server) causes the deactivation.
void CCircleView::OnCancelEditCntr()
{
	// Close any in-place active item on this view.
	COleClientItem* pActiveItem = GetDocument()->GetInPlaceActiveItem(this);
	if (pActiveItem != NULL)
	{
		pActiveItem->Close();
	}
	ASSERT(GetDocument()->GetInPlaceActiveItem(this) == NULL);
}

// Special handling of OnSetFocus and OnSize are required for a container
//  when an object is being edited in-place.
void CCircleView::OnSetFocus(CWnd* pOldWnd)
{
	COleClientItem* pActiveItem = GetDocument()->GetInPlaceActiveItem(this);
	if (pActiveItem != NULL &&
		pActiveItem->GetItemState() == COleClientItem::activeUIState)
	{
		// need to set focus to this item if it is in the same view
		CWnd* pWnd = pActiveItem->GetInPlaceWindow();
		if (pWnd != NULL)
		{
			pWnd->SetFocus();   // don't call the base class
			return;
		}
	}

	CView::OnSetFocus(pOldWnd);
}

void CCircleView::OnSize(UINT nType, int cx, int cy)
{
	CView::OnSize(nType, cx, cy);
	COleClientItem* pActiveItem = GetDocument()->GetInPlaceActiveItem(this);
	if (pActiveItem != NULL)
		pActiveItem->SetItemRects();
}

/////////////////////////////////////////////////////////////////////////////
// OLE Server support

// The following command handler provides the standard keyboard
//  user interface to cancel an in-place editing session.  Here,
//  the server (not the container) causes the deactivation.
void CCircleView::OnCancelEditSrvr()
{
	GetDocument()->OnDeactivateUI(FALSE);
}

/////////////////////////////////////////////////////////////////////////////
// CCircleView diagnostics

#ifdef _DEBUG
void CCircleView::AssertValid() const
{
	CView::AssertValid();
}

void CCircleView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CCircleDoc* CCircleView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CCircleDoc)));
	return (CCircleDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CCircleView message handlers


CCircleCntrItem *CCircleView::HitTestItems(CPoint point)
{
	CCircleDoc *pDoc = GetDocument();
	CCircleCntrItem *pItem  = NULL;
	CClientDC dc(NULL);
	OnPrepareDC(&dc);

	POSITION pos = pDoc->GetStartPosition();
	while ( ( pItem = (CCircleCntrItem *)pDoc->GetNextItem( pos ) ) != NULL )
	{
		if(pItem->m_Rect.PtInRect(point))
			return pItem;
	}

	return NULL;
}

void CCircleView::SelectItem(CCircleCntrItem * pItem)
{
	if(m_pSelection != NULL && m_pSelection != pItem)
		m_pSelection->Close();

	if(m_pSelection != pItem)
	{
		m_pSelection = pItem;
		GetDocument()->UpdateAllViews(NULL);
	}
}


void CCircleView::SetupTracker(CCircleCntrItem* pItem, CRectTracker * pTracker)
{
	pTracker->m_rect = pItem->m_Rect;
	pTracker->m_nStyle = NULL;

	if(pItem == m_pSelection)
		pTracker->m_nStyle |= CRectTracker::resizeInside;

	if(pItem->GetType() == OT_LINK)
		pTracker->m_nStyle |= CRectTracker::dottedLine;
	else
		pTracker->m_nStyle |= CRectTracker::solidLine;

	if(pItem->GetItemState() == COleClientItem::openState ||
		pItem->GetItemState() == COleClientItem::activeState)
		pTracker->m_nStyle |= CRectTracker::hatchInside;
}

void CCircleView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	CCircleDoc *pDoc = GetDocument();
	CCircleCntrItem *pHitItem = HitTestItems(point);
	SelectItem(pHitItem);

	CClientDC dc(NULL);
	OnPrepareDC(&dc);
	CRect rcLP = pDoc->m_CircleRect;
	dc.DPtoLP(&rcLP);

	if(pHitItem)
	{
		CRectTracker tracker;
		SetupTracker(pHitItem, &tracker);

		if(tracker.Track(this, point))
		{
			pHitItem->m_Rect = tracker.m_rect;
			pDoc->SetModifiedFlag();
		}
	}
	else if (rcLP.PtInRect(point))
	{
		CCircleSrvrItem *pItem = new CCircleSrvrItem(GetDocument());
		ASSERT_VALID(pItem);

		CRect rcClient;
		GetClientRect(&rcClient);
		if(pItem->DoDragDrop(rcClient, (point-rcClient.TopLeft()), TRUE, 
		   DROPEFFECT_COPY | DROPEFFECT_MOVE) == DROPEFFECT_MOVE)
		{
			// Delete droped object
		}
	}
	else
	{
		CRectTracker tracker;
		if(tracker.TrackRubberBand(this, point))
		{
			pDoc->m_CircleRect = tracker.m_rect;

			CClientDC dc(NULL);
			OnPrepareDC(&dc);
			dc.DPtoLP(&pDoc->m_CircleRect);
			
			pDoc->SetModifiedFlag();
			pDoc->NotifyChanged();
		}
	}

	pDoc->UpdateAllViews(NULL);
	CView::OnLButtonDown(nFlags, point);
}

BOOL CCircleView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message) 
{
	if(pWnd == this && m_pSelection)
	{
		CRectTracker tracker;
		SetupTracker(m_pSelection, &tracker);

		if(tracker.SetCursor(this, nHitTest))
			return TRUE;
	}

	return CView::OnSetCursor(pWnd, nHitTest, message);

}

void CCircleView::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	if(m_pSelection)
		m_pSelection->DoVerb(nFlags & MK_CONTROL ? 
			OLEIVERB_OPEN : OLEIVERB_PRIMARY, this);

	CView::OnLButtonDblClk(nFlags, point);
}

void CCircleView::OnEditDelete() 
{
	if(m_pSelection != NULL)
	{
		m_pSelection->Delete();
		m_pSelection = NULL;

		CCircleDoc *pDoc = GetDocument();
		pDoc->SetModifiedFlag();
		pDoc->UpdateAllViews(NULL);
	}
}

void CCircleView::OnUpdateEditDelete(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_pSelection != NULL);	
}

void CCircleView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	CCircleDoc* pDoc = GetDocument();
	pDC->SetMapMode(MM_ANISOTROPIC);

	CSize DocSize = pDoc->GetDocSize();
	CSize SizeNum, SizeDenom;
	pDoc->GetZoomFactor(&SizeNum, &SizeDenom);

	int xLogPixels = pDC->GetDeviceCaps(LOGPIXELSX);
	int yLogPixels = pDC->GetDeviceCaps(LOGPIXELSY);

	int xExtent = (DocSize.cx * xLogPixels * SizeNum.cx) / (100*SizeDenom.cx);
	int yExtent = (DocSize.cy * yLogPixels * SizeNum.cy) / (100*SizeDenom.cy);
	
	pDC->SetWindowExt(DocSize);
	pDC->SetViewportExt(xExtent, yExtent);

	CView::OnPrepareDC(pDC, pInfo);
}

void CCircleView::OnEditCopy() 
{
	if(m_pSelection)	// 컨테이너에서 현재 선택된 오브젝트 복사
	{
		m_pSelection->CopyToClipboard();
	}
	else			// 서버가 제공하는 오브젝트 복사
	{
		CCircleSrvrItem *pItem = GetDocument()->GetEmbeddedItem();
		pItem->CopyToClipboard();
	}
}

void CCircleView::OnEditPaste() 
{
	CCircleDoc* pDoc = GetDocument();

	COleDataObject clipboardData;
	clipboardData.AttachClipboard();
	if (clipboardData.IsDataAvailable(CCircleDoc::m_cfPrivate))
	{
		HGLOBAL hMem = clipboardData.GetGlobalData(CCircleDoc::m_cfPrivate);
		LPVOID pData = GlobalLock(hMem);
		memcpy(&pDoc->m_CircleRect, pData, sizeof(CRect));
		GlobalUnlock(hMem);

		pDoc->UpdateAllViews(NULL);
		pDoc->UpdateAllItems(NULL);
	}
	else
	{
		CCircleCntrItem *pItem = new CCircleCntrItem(pDoc);
		ASSERT_VALID(pItem);

		if(pItem->CreateFromClipboard())
		{
			pItem->OnChange(OLE_CHANGED, 0);

			SelectItem(pItem);

			m_pSelection = pItem;   // set selection to last inserted item
			pDoc->UpdateAllViews(NULL);
		}
		else
		{
			pItem->Delete();
		}
	}
}

int CCircleView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	m_dropTarget.Register(this);
	
	return 0;
}

DROPEFFECT CCircleView::OnDragEnter(COleDataObject* pDataObject, DWORD dwKeyState, CPoint point) 
{
	if (pDataObject->IsDataAvailable(CCircleDoc::m_cfPrivate))
	{
		m_bCanAcceptData = TRUE;
		if ((dwKeyState & MK_CONTROL) == MK_CONTROL)
			return DROPEFFECT_COPY;
		else
			return DROPEFFECT_MOVE;
	}
	m_bCanAcceptData = FALSE;

	return CView::OnDragEnter(pDataObject, dwKeyState, point);
}

DROPEFFECT CCircleView::OnDragOver(COleDataObject* pDataObject, DWORD dwKeyState, CPoint point) 
{
	if (m_bCanAcceptData)
	{
		if ((dwKeyState & MK_CONTROL) == MK_CONTROL)
			return DROPEFFECT_COPY;
		else
			return DROPEFFECT_MOVE;
	}

	return CView::OnDragOver(pDataObject, dwKeyState, point);
}

BOOL CCircleView::OnDrop(COleDataObject* pDataObject, DROPEFFECT dropEffect, CPoint point) 
{
	if(m_bCanAcceptData)
	{
		CCircleDoc *pDoc = GetDocument();

		HGLOBAL hMem = pDataObject->GetGlobalData(CCircleDoc::m_cfPrivate);
		LPVOID pData = GlobalLock(hMem);
		memcpy(&pDoc->m_CircleRect, pData, sizeof(CRect));
		GlobalUnlock(hMem);

		// 드롭 된 위치에 따라 원의 위치를 이동
		CClientDC dc(NULL);
		OnPrepareDC(&dc);
		dc.DPtoLP(&point);
		pDoc->m_CircleRect.OffsetRect( point - pDoc->m_CircleRect.CenterPoint() );

		pDoc->UpdateAllViews(NULL);
		pDoc->NotifyChanged();

		return TRUE;
	}

	return CView::OnDrop(pDataObject, dropEffect, point);
}
