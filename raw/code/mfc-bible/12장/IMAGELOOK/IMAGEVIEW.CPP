// ImageView.cpp : implementation of the CImageView class
//

#include "stdafx.h"
#include "ImageLook.h"

#include "ImageDoc.h"
#include "ImageView.h"
#include "InfoDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageView

IMPLEMENT_DYNCREATE(CImageView, CView)

BEGIN_MESSAGE_MAP(CImageView, CView)
	//{{AFX_MSG_MAP(CImageView)
	ON_WM_DESTROY()
	ON_WM_LBUTTONDBLCLK()
	ON_COMMAND(ID_IMAGE_INFO, OnImageInfo)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageView construction/destruction

CImageView::CImageView()
{
	// TODO: add construction code her
	m_pImage = NULL; // 초기값 설정
}

CImageView::~CImageView()
{
}

BOOL CImageView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CImageView drawing
void CImageView::OnDraw(CDC* pDC) 
{
	CImageDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	//CListCtrl& refCtrl = GetListCtrl();
	//refCtrl.InsertItem(0, "Item!");
	if(m_pImage->GetSafeHandle()) // 선택된 이미지가 있는지 판단
		CenterImage(pDC);
}

void CImageView::OnInitialUpdate()
{
	CView::OnInitialUpdate();
	// TODO: You may populate your ListView with items by directly accessing
	//  its list control through a call to GetListCtrl().
}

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

CImageDoc* CImageView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CImageDoc)));
	return (CImageDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CImageView message handlers
void CImageView::RefreshImage(CString strPath)
{
	GetFileSize(strPath);
	if(m_pImage->GetSafeHandle()) 
	{
		m_pImage->DeleteObject(); // 기존 이미지를 제거한다.
		delete m_pImage; // 힙 영역에 할당된 메모리 해제
		m_pImage = NULL;
	}
	// 파일로부터 비트맵 이미지를 읽어들인다.
	m_hBitmap = (HBITMAP)LoadImage(NULL, strPath, IMAGE_BITMAP, 0, 0,
				LR_LOADFROMFILE | LR_CREATEDIBSECTION | LR_DEFAULTSIZE);
	
	m_pImage = new CBitmap; // 힙 메모리 할당
	m_pImage->Attach(m_hBitmap); // 비트맵 핸들을 CBitmap에 연결
	Invalidate(); // 뷰 윈도우를 갱신한다.
	//m_pImage = CBitmap::FromHandle(m_hBitmap); 이렇게하면 한시적으로 사용한다.
}

void CImageView::OnDestroy() 
{
	CView::OnDestroy();

	if(m_pImage->GetSafeHandle()) 
	{
		m_pImage->DeleteObject(); // 기존 이미지를 제거한다.
		delete m_pImage; // 힙 영역에 할당된 메모리 해제
		m_pImage = NULL;
	}
}

void CImageView::CenterImage(CDC *pDC)
{
   	CDC     memDC;  // 메모리 DC
   	BITMAP  bm;     // GDI 비트맵(DDB)의 정보를 저장할 구조체 변수.

   	m_pImage->GetObject(sizeof(BITMAP), &bm); // 비트맵에 대한 정보를 얻는다.

   	memDC.CreateCompatibleDC(pDC); // 화면 DC와 호환되는 메모리 DC 생성
   	CBitmap *pOldBit = memDC.SelectObject(m_pImage); // 메모리 DC로 비트맵 선택

	CRect rc;
	GetClientRect(rc);
	int x = (rc.Width()-bm.bmWidth)/2;    
	int y = (rc.Height()-bm.bmHeight)/2;  

   	pDC->BitBlt(x, y, bm.bmWidth, bm.bmHeight, &memDC, 0, 0, SRCCOPY);
	memDC.SelectObject(pOldBit); // 반환
}

void CImageView::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	OnImageInfo(); 
	CView::OnLButtonDblClk(nFlags, point);
}

void CImageView::OnImageInfo() // 툴바의 [이미지 정보]버튼을 누른 경우
{
	CInfoDlg  dlg;

	if(m_pImage->GetSafeHandle())
	{
		BITMAP  bm;    
		CString strInfo;
		m_pImage->GetBitmap(&bm); // 비트맵에 대한 정보를 얻는다.

		strInfo.Format("이미지 폭: %d pixels", bm.bmWidth);
		dlg.m_width = strInfo;
		
		strInfo.Format("이미지 높이: %d pixels", bm.bmHeight);
		dlg.m_height = strInfo;
		
		dlg.m_color = GetColor(bm.bmBitsPixel); // 비트맵 컬러수
		
		strInfo.Format("파일 크기: %ld bytes", m_fileSize);
		dlg.m_size = strInfo;
	}
	dlg.DoModal();
}

CString CImageView::GetColor(UINT nBit)
{
	CString str;
	switch (nBit) // 비트수에 따른 컬러수 결정
    {
		case 1:
			str.Format("Colors: 2 (monocrom)");
			break;
        case 4:
             str.Format("Colors: 16 컬러");
             break;
        case 8:
             str.Format("Colors: 256 컬러");
             break;
        case 16:
			 str.Format("Colors: 65,536 컬러");
             break;
        case 24:
             str.Format("Colors: 16,777,216 컬러");
             break;
        default:
             str.Format("알수없음...");
    }
	return str;
}


DWORD CImageView::GetFileSize(const CString& strPath)
{
	CFile file;
	if(!file.Open(strPath, CFile::modeRead)) // 선택된 비트맵 파일 오픈
		return 0L;
	DWORD nCount = file.GetLength(); // 선택된 비트맵 파일 크기
	file.Close();
	m_fileSize = nCount; // 비트맵 파일 크기 저장
	return nCount;
}

