// CntrItem.cpp : implementation of the CCircleCntrItem class
//

#include "stdafx.h"
#include "Circle.h"

#include "CircleDoc.h"
#include "CircleView.h"
#include "CntrItem.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCircleCntrItem implementation

IMPLEMENT_SERIAL(CCircleCntrItem, COleClientItem, 0)

CCircleCntrItem::CCircleCntrItem(CCircleDoc* pContainer)
	: COleClientItem(pContainer)
{
	m_Rect = CRect(10, 10, 100, 100);	
}

CCircleCntrItem::~CCircleCntrItem()
{
	// TODO: add cleanup code here
	
}

void CCircleCntrItem::OnChange(OLE_NOTIFICATION nCode, DWORD dwParam)
{
	ASSERT_VALID(this);
	COleClientItem::OnChange(nCode, dwParam);

	if(nCode == OLE_CHANGED)
	{
		CSize size;
		if(GetCachedExtent(&size))
		{
			CClientDC dc(NULL);
			dc.HIMETRICtoDP(&size);

			m_Rect.right = m_Rect.left + size.cx;
			m_Rect.bottom = m_Rect.top + size.cy;
		}
	}

	GetDocument()->UpdateAllViews(NULL);
}

BOOL CCircleCntrItem::OnChangeItemPosition(const CRect& rectPos)
{
	ASSERT_VALID(this);

	// During in-place activation CCircleCntrItem::OnChangeItemPosition
	//  is called by the server to change the position of the in-place
	//  window.  Usually, this is a result of the data in the server
	//  document changing such that the extent has changed or as a result
	//  of in-place resizing.
	//
	// The default here is to call the base class, which will call
	//  COleClientItem::SetItemRects to move the item
	//  to the new position.

	if (!COleClientItem::OnChangeItemPosition(rectPos))
		return FALSE;

	// TODO: update any cache you may have of the item's rectangle/extent

	return TRUE;
}

void CCircleCntrItem::OnGetItemPosition(CRect& rPosition)
{
	ASSERT_VALID(this);
	rPosition = m_Rect;
}

void CCircleCntrItem::OnActivate()
{
    // Allow only one inplace activate item per frame
    CCircleView* pView = GetActiveView();
    ASSERT_VALID(pView);
    COleClientItem* pItem = GetDocument()->GetInPlaceActiveItem(pView);
    if (pItem != NULL && pItem != this)
        pItem->Close();
    
    COleClientItem::OnActivate();
}

void CCircleCntrItem::OnDeactivateUI(BOOL bUndoable)
{
	COleClientItem::OnDeactivateUI(bUndoable);

    // Hide the object if it is not an outside-in object
    DWORD dwMisc = 0;
    m_lpObject->GetMiscStatus(GetDrawAspect(), &dwMisc);
    if (dwMisc & OLEMISC_INSIDEOUT)
        DoVerb(OLEIVERB_HIDE, NULL);
}

void CCircleCntrItem::Serialize(CArchive& ar)
{
	ASSERT_VALID(this);

	// Call base class first to read in COleClientItem data.
	// Since this sets up the m_pDocument pointer returned from
	//  CCircleCntrItem::GetDocument, it is a good idea to call
	//  the base class Serialize first.
	COleClientItem::Serialize(ar);

	// now store/retrieve data specific to CCircleCntrItem
	if (ar.IsStoring())
	{
		ar << m_Rect;
	}
	else
	{
		ar >> m_Rect;
	}
}

BOOL CCircleCntrItem::CanActivate()
{
	// Editing in-place while the server itself is being edited in-place
	//  does not work and is not supported.  So, disable in-place
	//  activation in this case.
	CCircleDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	ASSERT(pDoc->IsKindOf(RUNTIME_CLASS(COleServerDoc)));
	if (pDoc->IsInPlaceActive())
		return FALSE;

	// otherwise, rely on default behavior
	return COleClientItem::CanActivate();
}

/////////////////////////////////////////////////////////////////////////////
// CCircleCntrItem diagnostics

#ifdef _DEBUG
void CCircleCntrItem::AssertValid() const
{
	COleClientItem::AssertValid();
}

void CCircleCntrItem::Dump(CDumpContext& dc) const
{
	COleClientItem::Dump(dc);
}
#endif

/////////////////////////////////////////////////////////////////////////////
