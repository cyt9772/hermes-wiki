// RightView.cpp : implementation file
//

#include "stdafx.h"
#include "IconViewer.h"
#include "RightView.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRightView

IMPLEMENT_DYNCREATE(CRightView, CScrollView)

CRightView::CRightView()
{
	hIcon = NULL;
	m_pImage = NULL;
}

CRightView::~CRightView()
{
		if(m_pImage->GetSafeHandle())
		{
			if(hIcon == (HICON)-1) m_pImage->DeleteObject();
		    
			delete m_pImage;
		    m_pImage = NULL;
		    m_pImage = new CBitmap;
		}
	
}


BEGIN_MESSAGE_MAP(CRightView, CScrollView)
	//{{AFX_MSG_MAP(CRightView)
	ON_WM_LBUTTONDOWN()
	ON_WM_RBUTTONDOWN()
	ON_WM_VSCROLL()
	ON_WM_HSCROLL()
	//}}AFX_MSG_MAP
	ON_MESSAGE(ID_UPDATE, OnMsgUpdate)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRightView drawing

void CRightView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	// TODO: calculate the total size of this view
	sizeTotal.cx = sizeTotal.cy = 100;
	CSize sizePage(100, 100);
	CSize sizeLine(10,10);

	SetScrollSizes(MM_TEXT, sizeTotal, sizePage, sizeLine);
}

void CRightView::OnDraw(CDC* pDC)
{
	CDocument* pDoc = GetDocument();
	// TODO: add draw code here

	CenterImage(pDC, nWidth, nHeight);
}

/////////////////////////////////////////////////////////////////////////////
// CRightView diagnostics

#ifdef _DEBUG
void CRightView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CRightView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CRightView message handlers

void CRightView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	// TODO: Add your specialized code here and/or call the base class
    nCount = 0;
	nImgWidth = nWidth = 32;
	nImgHeight = nHeight = 32;
    nxScale = nyScale = 1;
	nColors = -1;
	xHotspot = -1;
	nxPos = nyPos = 0;
    
	CString strPath = (LPCSTR)lHint;
    strPath.MakeLower();
	
	CString strTemp;
	strTemp = strPath.Left(3);
	CString str = strPath.Right(4);
	
	if(str == ".bmp")
	{
		//BMP화일인 경우에는 m_pImage를 이용한다.
		if(m_pImage->GetSafeHandle())
		{
			m_pImage->DeleteObject();
			delete m_pImage;
			m_pImage = NULL;
	
		}
		
		m_pImage = new CBitmap;
		m_hBitmap = (HBITMAP)LoadImage(NULL, strPath, IMAGE_BITMAP, 0, 0, LR_LOADFROMFILE|LR_CREATEDIBSECTION|LR_DEFAULTSIZE); 
		m_pImage->Attach(m_hBitmap);
		
		BITMAP bm;
		m_pImage->GetObject(sizeof(BITMAP), &bm);

		nImgWidth = nWidth = bm.bmWidth;
		nImgHeight = nHeight = bm.bmHeight;
		
		switch(bm.bmBitsPixel){
		case 1: 
			nColors = 2;
			break;
		case 4:
			nColors = 16;
			break;
		case 8:
			nColors = 256;
			break;
		default:
			nColors = 0;
		}

		hIcon = (HICON)-1;
	}
	
	else if((strTemp.Right(2) == ":\\")&&(str!=".ico")&&(str!=".cur")) //디렉토리인 경우
		hIcon = NULL;

	else // 리스트에서 보내온 이미지인 경우
	{
		if(str == ".ico")
			hIcon = (HICON)LoadImage(NULL, strPath, IMAGE_ICON, 0, 0, LR_LOADFROMFILE|LR_CREATEDIBSECTION|LR_DEFAULTSIZE); 
		
		else if(str == ".cur") 
			hIcon = (HCURSOR)LoadImage(NULL, strPath, IMAGE_CURSOR, 0, 0, LR_LOADFROMFILE|LR_CREATEDIBSECTION|LR_DEFAULTSIZE); 
		
		else{
			hIcon = (HICON)lHint;
		}

		ICONINFO iInfo;
		if(GetIconInfo(hIcon, &iInfo))
		{
			if(!iInfo.fIcon){
				xHotspot = iInfo.xHotspot;
				yHotspot = iInfo.yHotspot;
			}
		}
	}

	Invalidate();
	
}


void CRightView::CenterImage(CDC* pDC, int nx, int ny)
{
	CRect rc;
	GetClientRect(&rc);
	
	CBrush* pBrush = new CBrush(RGB(255,255,255));
	pDC->FillRect(rc, pBrush);
	delete pBrush;

	if(!hIcon){
		strPaneText.Empty();
		((CMainFrame*)AfxGetMainWnd())->SetTextInPane(1, (LPCTSTR)strPaneText);
		return;
	}

    CDC memDC;
	memDC.CreateCompatibleDC(pDC);

	CBrush* pBrush2 = new CBrush(::GetSysColor(COLOR_BACKGROUND));
	memDC.FillRect(CRect(0, 0, nx, ny), pBrush2);
	
	CBitmap *pOldBitmap;

	if(hIcon&&(hIcon != (HICON)-1)) // 리스트에서 보내온 이미지인 경우
	{
		CBitmap bit;
		bit.CreateCompatibleBitmap(pDC, 32, 32);
		pOldBitmap = memDC.SelectObject(&bit);
    
		memDC.FillRect(CRect(0, 0, 32, 32), pBrush2);
		memDC.DrawIcon(0, 0, hIcon);
	}
	
	else    //BMP화일인 경우
		pOldBitmap = memDC.SelectObject(m_pImage);

	delete pBrush2;

	// 화면의 중앙을 알아낸다.
	point.x = (int)(rc.Width()/nxScale - nImgWidth)/2;
    point.y = (int)(rc.Height()/nyScale - nImgHeight)/2;

	pDC->SetWindowOrg(nxPos, nyPos);  //스크롤 기능을 갖춘다.
	pDC->BitBlt(point.x, point.y, nImgWidth, nImgHeight, &memDC, 0, 0,  SRCCOPY);

	pDC->SelectObject(pOldBitmap);

	SetImageStatus();  //이미지의 상태를 StatusBar에 나타낸다.
}

//이미지 확장
void CRightView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default

	if(nWidth<65226)
	{
		if(hIcon != (HICON)-1){
			nWidth += 16;
			nHeight += 16;
		}
		
		else{
			if(nWidth == nHeight){
				nWidth += 8;
				nHeight += 8;
			}
			else{ //가로와 세로의 크기가 다른 경우에는 
				  //원래의 이미지로 복구 가능케 하기위해 nCount를 사용한다.
				nCount++;
				nWidth = (int)(nWidth+(nImgWidth*0.1))*(!(!nCount)) + (!nCount)*nImgWidth;
				nHeight = (int)(nHeight+(nImgHeight*0.1))*(!(!nCount)) + (!nCount)*nImgHeight;
			}
		}
		
		nxScale = nWidth/(float)nImgWidth;
		nyScale = nHeight/(float)nImgHeight;

		CPoint pt;
	    pt.x = nImgWidth/2 -10;
	    pt.y = nImgHeight/2;
		ScrollToPosition(pt);

	}
	Invalidate();
	CScrollView::OnLButtonDown(nFlags, point);
}

//이미지 축소
void CRightView::OnRButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default

	if(nWidth>8){
	if(hIcon != (HICON)-1){
		nWidth = (nWidth>16)?nWidth-16:16;
		nHeight = (nHeight>16)?nHeight-16:16;
	}
	
	else{
		if(nWidth == nHeight){
			nWidth -= 8;
			nHeight -= 8;
		}
		else{
			int x = nWidth-(nImgWidth/10);
			int y = nHeight-(nImgHeight/10);
			if(x!=y){
				nCount--;
			    nWidth = x*(!!nCount) + (!nCount)*nImgWidth;
			    nHeight = y*(!!nCount) + (!nCount)*nImgHeight;
			}
		}
	}	
	nxScale = nWidth/(float)nImgWidth;
	nyScale = nHeight/(float)nImgHeight;

	CPoint pt;
	pt.x = nImgWidth/2;
	pt.y = nImgHeight/2;

	ScrollToPosition(pt);
	}	
	Invalidate();
	
	CScrollView::OnRButtonDown(nFlags, point);
}


LRESULT CRightView::OnMsgUpdate(WPARAM wP, LPARAM lP)
{
	OnUpdate(NULL, (LPARAM)(HICON)wP, NULL) ;
	return NULL;
}

//커서인 경우 Hotspot을 보여준다.
//하지만 스크롤이 나타나면 정확하게 나타나지 않는다.
void CRightView::ShowHotspot(BOOL bShow)
{
	if((xHotspot == -1))
		return;
	
	CRect rc;
	GetClientRect(&rc);

	int x = (rc.Width() - nWidth)/2;
    int y = (rc.Height() - nHeight)/2;

	CClientDC dc(this);
	rc.left = x + (xHotspot*nWidth)/nImgWidth - 2;
	rc.top = y + (yHotspot*nHeight)/nImgHeight - 2;
	rc.right = rc.left + 4;
	rc.bottom = rc.top + 4;

	if(!bShow) InvalidateRect(&rc);
	
	else
	{
		CBrush bBrush(RGB(255,0,0));
	    dc.FillRect(&rc, &bBrush);
	}
}

void CRightView::SetImageStatus()
{
	strPaneText.Empty();
	CString str;
	
	if(nColors != -1){
		if(nColors)
			str.Format("Colors : %d   ", nColors);
		else str.Format("True Color   ");
	
		strPaneText += str;
	}
	
	if(xHotspot != -1){
		str.Format("HotSpot : %d, %d   ", xHotspot, yHotspot);
		strPaneText += str;
	}

	str.Format("Width * Height : %d * %d", nWidth, nHeight);
	strPaneText += str;

	((CMainFrame*)AfxGetMainWnd())->SetTextInPane(1, strPaneText);
}

void CRightView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	// TODO: Add your specialized code here and/or call the base class

	sizeTotal.cx = nWidth;
	sizeTotal.cy = nHeight;
    SetScrollSizes(MM_TEXT, sizeTotal);
	CRect rc;
	GetClientRect(rc);
	pDC->SetMapMode(MM_ANISOTROPIC);
	pDC->SetViewportExt(rc.Width(), rc.Height());
	pDC->SetWindowExt(rc.Width()/nxScale, rc.Height()/nyScale);
}


BOOL CRightView::PreCreateWindow(CREATESTRUCT& cs) 
{
	// TODO: Add your specialized code here and/or call the base class
      //더블클릭을 받지 않는다.
	cs.lpszClass = AfxRegisterWndClass(CS_HREDRAW|CS_VREDRAW, 0 , CBrush(RGB(255,255,255)));
        
	return CScrollView::PreCreateWindow(cs);
}


void CRightView::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	// TODO: Add your message handler code here and/or call default
	
	switch(nSBCode)
	{
	case SB_LINEUP:
		nyPos -= 10;
		break;
	case SB_LINEDOWN:
		nyPos += 10;
		break;
	case SB_PAGEUP:
		nyPos -= 100;
		break;
	case SB_PAGEDOWN:
		nyPos += 100;
		break;
	case SB_THUMBTRACK:
		nyPos = nPos;
		break;
	}

	//이미지의 범위를 벗어나지 않게한다.
	if(nyPos+abs(point.y)+10 < 0) nyPos = -abs(point.y)-10;
    else if(nyPos+10>nImgHeight/2) nyPos = nImgHeight/2 - 10;

	CScrollView::OnVScroll(nSBCode, nPos, pScrollBar);
	Invalidate();
}

void CRightView::OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	// TODO: Add your message handler code here and/or call default

	switch(nSBCode)
	{
	case SB_LINELEFT:
		nxPos -= 10;
		break;
	case SB_LINERIGHT:
		nxPos += 10;
		break;
	case SB_PAGELEFT:
		nxPos -= 100;
		break;
	case SB_PAGERIGHT:
		nxPos += 100;
		break;
	case SB_THUMBTRACK:
		nxPos = nPos-abs(point.x)-10;
		break;
	}

	if(nxPos+abs(point.x)+10 < 0) nxPos = -abs(point.x)-10;
    else if(nxPos+10>nImgWidth/2) nxPos = nImgWidth/2  - 10;

	CScrollView::OnHScroll(nSBCode, nPos, pScrollBar);
	Invalidate();
}
