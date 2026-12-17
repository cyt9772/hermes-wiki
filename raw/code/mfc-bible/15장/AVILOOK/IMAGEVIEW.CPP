// ImageView.cpp : implementation file
//

#include "stdafx.h"
#include "AviLook.h"
#include "ImageDoc.h"
#include "ImageView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageView

IMPLEMENT_DYNCREATE(CImageView, CView)

CImageView::CImageView()
{
	//m_pImage = NULL; // 초기값 설정
}

CImageView::~CImageView()
{
}


BEGIN_MESSAGE_MAP(CImageView, CView)
	//{{AFX_MSG_MAP(CImageView)
	ON_WM_DESTROY()
	ON_COMMAND(ID_IMAGE_EDIT, OnImageEdit)
	ON_COMMAND(ID_IMAGE_INFO, OnImageInfo)
	ON_COMMAND(ID_IMAGE_SEND, OnImageSend)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageView drawing


/////////////////////////////////////////////////////////////////////////////
// CImageView diagnostics

#ifdef _DEBUG
void CImageView::AssertValid() const
{
	CView::AssertValid();
}

void CImageView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CImageView message handlers

void CImageView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	// 파일로부터 비트맵 이미지를 읽어들인다.
	CString strPath = GetDocument()->GetPathName();
	m_hBitmap = (HBITMAP)LoadImage(NULL, strPath, IMAGE_BITMAP, 0, 0,
				LR_LOADFROMFILE | LR_CREATEDIBSECTION | LR_DEFAULTSIZE);
	
	m_pImage = new CBitmap; // 힙 메모리 할당
	m_pImage->Attach(m_hBitmap); // 비트맵 핸들을 CBitmap에 연결

	BITMAP  bm; // GDI 비트맵(DDB)의 정보를 저장할 구조체 변수.
	m_pImage->GetObject(sizeof(BITMAP), &bm); // 비트맵에 대한 정보를 얻는다.
	CRect rect = CRect(0, 0, bm.bmWidth, bm.bmHeight);
	GetParentFrame()->CalcWindowRect(rect, CWnd::adjustBorder);
	GetParentFrame()->SetWindowPos(NULL, 0, 0, rect.Width(), rect.Height(),
			SWP_NOZORDER | SWP_NOACTIVATE | SWP_NOMOVE);

}

void CImageView::OnDestroy() 
{
	CView::OnDestroy();
	if(m_pImage->GetSafeHandle()) 
	{
		m_pImage->DeleteObject(); // 기존 이미지를 제거한다.
		delete m_pImage; // 힙 영역에 할당된 메모리 해제
	}
}

void CImageView::OnDraw(CDC* pDC)
{
	CImageDoc* pDoc = GetDocument();

	if(m_pImage->GetSafeHandle())
	{
		CDC     memDC;  // 메모리 DC
		BITMAP  bm; // GDI 비트맵(DDB)의 정보를 저장할 구조체 변수.
		m_pImage->GetObject(sizeof(BITMAP), &bm); // 비트맵에 대한 정보를 얻는다.

		memDC.CreateCompatibleDC(pDC); // 화면 DC와 호환되는 DC 생성
		CBitmap *pOldBit = memDC.SelectObject(m_pImage); // 메모리 DC로 비트맵 선택
		
		pDC->BitBlt(0, 0, bm.bmWidth, bm.bmHeight, &memDC, 0, 0, SRCCOPY);
		memDC.SelectObject(pOldBit); // 반환
	}
}


void CImageView::OnImageEdit() 
{
	AfxMessageBox("추가한 코드가 없군요.");	
}

void CImageView::OnImageInfo() 
{
	AfxMessageBox("추가한 코드가 없군요.");	
}

void CImageView::OnImageSend() 
{
	AfxMessageBox("추가한 코드가 없군요.");	
}
