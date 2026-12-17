// SrvrItem.cpp : implementation of the CCircleSrvrItem class
//

#include "stdafx.h"
#include "Circle.h"

#include "CircleDoc.h"
#include "SrvrItem.h"
#include "CntrItem.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CCircleSrvrItem implementation

IMPLEMENT_DYNAMIC(CCircleSrvrItem, COleServerItem)

CCircleSrvrItem::CCircleSrvrItem(CCircleDoc* pContainerDoc)
	: COleServerItem(pContainerDoc, TRUE)
{
	// TODO: add one-time construction code here
	//  (eg, adding additional clipboard formats to the item's data source)
}

CCircleSrvrItem::~CCircleSrvrItem()
{
	// TODO: add cleanup code here
}

void CCircleSrvrItem::Serialize(CArchive& ar)
{
	// CCircleSrvrItem::Serialize will be called by the framework if
	//  the item is copied to the clipboard.  This can happen automatically
	//  through the OLE callback OnGetClipboardData.  A good default for
	//  the embedded item is simply to delegate to the document's Serialize
	//  function.  If you support links, then you will want to serialize
	//  just a portion of the document.

	if (!IsLinkedItem())
	{
		CCircleDoc* pDoc = GetDocument();
		ASSERT_VALID(pDoc);
		pDoc->Serialize(ar);
	}
}

BOOL CCircleSrvrItem::OnGetExtent(DVASPECT dwDrawAspect, CSize& rSize)
{
	if (dwDrawAspect != DVASPECT_CONTENT)
		return COleServerItem::OnGetExtent(dwDrawAspect, rSize);

	CCircleDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CClientDC dc(NULL);
	dc.SetMapMode(MM_ANISOTROPIC);

	dc.SetWindowExt(100, 100);
	dc.SetViewportExt(dc.GetDeviceCaps(LOGPIXELSX), 
		dc.GetDeviceCaps(LOGPIXELSY));

	rSize = pDoc->GetDocSize();
	dc.LPtoHIMETRIC(&rSize);

	return TRUE;

}

BOOL CCircleSrvrItem::OnDraw(CDC* pDC, CSize& rSize)
{
	// Remove this if you use rSize
	UNREFERENCED_PARAMETER(rSize);

	CCircleDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: 매핑 모드와 범위를 설정합니다.
	// 범위는 보통 OnGetExtent에서 반환된 크기와 같습니다.
	pDC->SetMapMode(MM_ANISOTROPIC);
	pDC->SetWindowOrg(0,0);
	pDC->SetWindowExt(pDoc->GetDocSize());
	
	pDC->Ellipse(pDoc->m_CircleRect);

	return TRUE;
}

/////////////////////////////////////////////////////////////////////////////
// CCircleSrvrItem diagnostics

#ifdef _DEBUG
void CCircleSrvrItem::AssertValid() const
{
	COleServerItem::AssertValid();
}

void CCircleSrvrItem::Dump(CDumpContext& dc) const
{
	COleServerItem::Dump(dc);
}
#endif

/////////////////////////////////////////////////////////////////////////////

void CCircleSrvrItem::GetNativeClipboardData(COleDataSource* pDataSource)
{
	CSharedFile file;
	CArchive ar(&file,CArchive::store);
	ar << GetDocument()->m_CircleRect;
	ar.Close();

	pDataSource->CacheGlobalData(CCircleDoc::m_cfPrivate, file.Detach());
}

void CCircleSrvrItem::GetTextClipboardData(COleDataSource* pDataSource)
{
	CString str;
	CRect rc = GetDocument()->m_CircleRect;
	str.Format("CRect(%d, %d, %d, %d)", rc.left, rc.top, rc.right, rc.bottom);
	
	HANDLE hMem = GlobalAlloc(GMEM_SHARE, str.GetLength()+1);
	LPSTR pMem = (LPSTR)GlobalLock(hMem);
	strcpy(pMem, (LPCTSTR)str);
	GlobalUnlock(hMem);

	pDataSource->CacheGlobalData(CF_TEXT, hMem);
}

COleDataSource* CCircleSrvrItem::OnGetClipboardData(BOOL bIncludeLink, 
		LPPOINT lpOffset, LPSIZE lpSize)
{
	COleDataSource* pDataSource = new COleDataSource;
	TRY
	{
		GetNativeClipboardData(pDataSource);
		GetTextClipboardData(pDataSource);
		GetClipboardData(pDataSource, bIncludeLink, lpOffset, lpSize);
	}
	CATCH_ALL(e)
	{
		delete pDataSource;
		THROW_LAST();
	}
	END_CATCH_ALL

	return pDataSource;
}
