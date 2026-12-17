#include "stdafx.h"
#include "D3DCubic.h"

#include "D3DCubicDoc.h"
#include "D3DCubicView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif


int faces[] = { 4, 0, 1,  1, 1,  2, 1,  3, 1,  // 위쪽
				4, 4, 3,  5, 3,  6, 3,  7, 3,  // 아래쪽
				4, 8, 2,  9, 2,  10, 2,  11, 2,  //  오른쪽
				4, 12, 0,  13, 0,  14, 0,  15, 0,  // 왼쪽 
				4, 16, 4,  17, 4, 18, 4, 19, 4,  // 앞쪽
				4, 20, 5,  21, 5,  22, 5, 23, 5,  // 뒤쪽
				0 };	

D3DVECTOR cubicVertices[] = {	1.0f, 1.0f, -1.0f,		// 0
								-1.0f, 1.0f,  -1.0f,     // 1
								-1.0f, 1.0f, 1.0f,		// 2
								1.0f, 1.0f, 1.0f,	// 3
								
								1.0f, -1.0f, -1.0f,		// 4
								1.0f, -1.0f, 1.0f,	// 5
								-1.0f, -1.0f, 1.0f,		// 6
								-1.0f, -1.0f,  -1.0f,     // 7

								1.0f, 1.0f, -1.0f,		// 8
								1.0f, 1.0f, 1.0f,	// 9
								1.0f, -1.0f, 1.0f,	// 10
								1.0f, -1.0f, -1.0f,		// 11

								-1.0f, 1.0f,  -1.0f,     // 12
								-1.0f, -1.0f,  -1.0f,     // 13
								-1.0f, -1.0f, 1.0f,		// 14
								-1.0f, 1.0f, 1.0f,		// 15

								1.0f, 1.0f, -1.0f,		// 16
								1.0f, -1.0f, -1.0f,		// 17
								-1.0f, -1.0f,  -1.0f,     // 18
								-1.0f, 1.0f,  -1.0f,     // 19

								1.0f, 1.0f, 1.0f,	// 20
								-1.0f, 1.0f, 1.0f,		// 21
								-1.0f, -1.0f, 1.0f,		// 22
								1.0f, -1.0f, 1.0f,	// 23

								};

D3DVECTOR cubicNormals [] = { -1.0f, 0.0f,  0.0f,	// 0 - 왼쪽
				  0.0f, 1.0f,  0.0f,	// 1 - 위쪽
				  1.0f, 0.0f,  0.0f,	// 2 - 오른쪽
				  0.0f, -1.0f, 0.0f,	// 3 - 아래쪽
			 	  0.0f, 0.0f,  -1.0f,	// 4 - 앞쪽(-z방향)
				  0.0f, 0.0f,  1.0f};	// 5 - 뒤쪽(+z방향)


IMPLEMENT_DYNCREATE(CD3DCubicView, CView)

BEGIN_MESSAGE_MAP(CD3DCubicView, CView)
	//{{AFX_MSG_MAP(CD3DCubicView)
	ON_WM_KEYDOWN()
	ON_WM_PAINT()
	ON_WM_SIZE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


CD3DCubicView::CD3DCubicView()
{
	pD3DRM = NULL;	
	pD3DSceneFrame = NULL;
	pD3DCameraFrame = NULL;
	pDDClipper = NULL;	
	pD3DRMDevice = NULL;
	pD3DViewport = NULL;
}

CD3DCubicView::~CD3DCubicView()
{
	if(!pD3DViewport)
		pD3DViewport->Release();

	if(!pD3DRMDevice)
		pD3DRMDevice->Release();

	if(!pDDClipper)
		pDDClipper->Release();

	if(!pD3DCameraFrame)
		pD3DCameraFrame->Release();

	if(!pD3DSceneFrame)
		pD3DSceneFrame->Release();

	if(!pD3DRM)
		pD3DRM->Release();
}

BOOL CD3DCubicView::PreCreateWindow(CREATESTRUCT& cs)
{

	return CView::PreCreateWindow(cs);
}


void CD3DCubicView::OnDraw(CDC* pDC)
{
	CD3DCubicDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

}

#ifdef _DEBUG
void CD3DCubicView::AssertValid() const
{
	CView::AssertValid();
}

void CD3DCubicView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CD3DCubicDoc* CD3DCubicView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CD3DCubicDoc)));
	return (CD3DCubicDoc*)m_pDocument;
}
#endif //_DEBUG


void CD3DCubicView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	LPDIRECT3DRMFRAMEARRAY pFrameArray;	// 프레임 어레이
	LPDIRECT3DRMFRAME pChildFrame;	// 얻고자하는 프레임

	// 프레임 어레이를 얻는다.
	pD3DSceneFrame->GetChildren(&pFrameArray);

	// 우리가 원하는 프레임을 얻는다.
	pFrameArray->GetElement(1, &pChildFrame);

	// 프레임을 로테이트한다.
	if(nChar == VK_UP)
		pChildFrame->AddRotation(D3DRMCOMBINE_AFTER, 1.0f, 0.0f, 0.0f, 0.1f);
	
	if(nChar == VK_DOWN)
		pChildFrame->AddRotation(D3DRMCOMBINE_AFTER, 1.0f, 0.0f, 0.0f, -0.1f);
				
	if(nChar == VK_LEFT)
		pChildFrame->AddRotation(D3DRMCOMBINE_AFTER, 0.0f, 1.0f, 0.0f, 0.1f);

	if(nChar == VK_RIGHT)
		pChildFrame->AddRotation(D3DRMCOMBINE_AFTER, 0.0f, 1.0f, 0.0f, -0.1f);
			
	pFrameArray->Release();	
	pChildFrame->Release();
	InvalidateRect(NULL,FALSE);  //윈도우를 다시 그린다.
	
	CView::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CD3DCubicView::OnPaint() 
{
	CPaintDC dc(this); 
		
	if(!pD3DRMDevice || IsIconic())
		return;

	pD3DViewport->Clear();				// 뷰포트 클리어
	pD3DViewport->Render(pD3DSceneFrame);	// 씬을 렌더링
	pD3DRMDevice->Update();				// 디바이스 업데이트
}

void CD3DCubicView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
		if(!pD3DViewport) return;
	if(!pD3DRMDevice) return;
	int width = cx;
	int height =cy;
	if (!width || !height || IsIconic())
		return;

	// 디바이스와 뷰포트의 현재 폭과 높이를 얻는다.
    int vWidth = pD3DViewport->GetWidth();
	int vHeight = pD3DViewport->GetHeight();
	int dWidth = pD3DRMDevice->GetWidth();
	int dHeight = pD3DRMDevice->GetHeight();
    
	//윈도우 크기에 변함이 없으면 리턴한다.
	if (vWidth == width && vHeight == height)
		return;
	//아니면 디바이스와 뷰포트를 다시 생성한다.
	pD3DViewport->Release();		
	pD3DRMDevice->Release();		

	if(!CreateDevice())
	{
		AfxMessageBox("디바이스 생성 실패",NULL,MB_OK | MB_ICONSTOP);
		PostQuitMessage(0);
	}
	if(!CreateViewport())
	{
		AfxMessageBox("뷰포트 생성 실패",NULL,MB_OK | MB_ICONSTOP);
		PostQuitMessage(0);
	}

}

BOOL CD3DCubicView::SetupD3DRM()
	{
	// 다이렉트 드로우 RM 인터페이스 생성
	if(Direct3DRMCreate(&pD3DRM) != D3DRM_OK)
	{
		AfxMessageBox("Direct3D Retained Mode 인터페이스 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;
	}

	// 씬 프레임 생성
	if(pD3DRM->CreateFrame(NULL,&pD3DSceneFrame) != D3DRM_OK)
	{
		AfxMessageBox("씬 프레임 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;
	}

	// 카메라 프레임 생성
	if(pD3DRM->CreateFrame(pD3DSceneFrame, &pD3DCameraFrame) 
		!= D3DRM_OK)
	{
		AfxMessageBox("카메라 프레임 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;	
	}


	// 클리퍼를 생성하고 윈도우와 결합한다.
	if(DirectDrawCreateClipper(0, &pDDClipper, NULL) != DD_OK)
	{
		AfxMessageBox("Could not create clipper!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;
	}

	if(pDDClipper->SetHWnd(0, m_hWnd) != DD_OK)
	{
		AfxMessageBox("Could not associate clipper with window!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;
	}


	// 디바이스 생성
	if(!CreateDevice())
	{
		AfxMessageBox("디바이스 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;	
	}
	
	//뷰포트 생성
	if(!CreateViewport())
	{
		AfxMessageBox("뷰포트 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;	
	}

	// 광원 생성
	if(!SetRenderingLights())
	{
		AfxMessageBox("광원 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;	
	}

	// 씬 렌더링
	if(!RenderingScene())
	{
		AfxMessageBox("씬 생성 실패!",
			NULL,MB_OK | MB_ICONSTOP);
		return FALSE;	
	}
	

	return TRUE;	
}



BOOL CD3DCubicView::CreateDevice()
{

	RECT rect;

	// 현재의 윈도우 영역을 구한다.
	GetClientRect(&rect);

	if(!rect.right  || !rect.bottom)
	{
		return FALSE;
	}

	// 디바이스 생성
	if(pD3DRM->CreateDeviceFromClipper(pDDClipper, NULL,
				rect.right, rect.bottom, &pD3DRMDevice) != D3DRM_OK)
				{
		return FALSE;
	}


	return TRUE;

}

BOOL CD3DCubicView::CreateViewport()
{

	// 뷰포트 생성
	if(pD3DRM->CreateViewport(pD3DRMDevice,pD3DCameraFrame,
		0,0, pD3DRMDevice->GetWidth(), pD3DRMDevice->GetHeight(), 
		&pD3DViewport) != D3DRM_OK)
		return FALSE;

	
	return TRUE;

}



BOOL CD3DCubicView::SetRenderingLights(void)
{
	LPDIRECT3DRMLIGHT pAmbient=NULL;
	LPDIRECT3DRMLIGHT pPoint=NULL;
	//포인트 광원 생성
	if(FAILED(pD3DRM->CreateLightRGB(D3DRMLIGHT_POINT, 
		0.4f, 0.4f, 0.4f, &pPoint)))
		return FALSE;
	if(FAILED(pD3DSceneFrame->AddLight(pPoint)))
		return FALSE;
	//엠비언트 광원 생성
	if(FAILED(pD3DRM->CreateLightRGB(D3DRMLIGHT_AMBIENT, 
		0.8f, 0.8f, 0.8f, &pAmbient)))
		return FALSE;
	if(FAILED(pD3DSceneFrame->AddLight(pAmbient)))
		return FALSE;
	// 씬 배경색을 회색으로 설정
	pD3DSceneFrame->SetSceneBackground(D3DRGB(0.5,0.5,0.5));

	// 퐁 Quality 설정
	pD3DRMDevice->SetQuality(D3DRMRENDER_GOURAUD);
	
	
	return TRUE;
}


BOOL CD3DCubicView::RenderingScene(void)
{
	LPDIRECT3DRMMESHBUILDER pMeshBuilder = NULL;	// 메쉬 빌더 인터페이스
	LPDIRECT3DRMFRAME pCubicFrame = NULL;			// 큐빅을 포함할 프레임
	LPDIRECT3DRMTEXTURE pTexture=NULL;


	// 메쉬 빌더 생성
	if(FAILED(pD3DRM->CreateMeshBuilder(&pMeshBuilder)))
		return FALSE;
	//텍스처 로드
	if(FAILED(pD3DRM->LoadTexture("directx.bmp",&pTexture)))
		return FALSE;

	// 정점 배열로 부터 페이스를 로드한다.
	pMeshBuilder->AddFaces(24, cubicVertices, 24, 
		cubicNormals, (unsigned long *)faces, NULL);
	pMeshBuilder->SetColor(D3DRGB(1,1,1));
	
	pMeshBuilder->SetTexture(pTexture);
	//텍스처 맵핑
	for(int i=0;i<24;i+=4)
	{
		pMeshBuilder->SetTextureCoordinates(i,0.0f,0.0f);
		pMeshBuilder->SetTextureCoordinates(i+1,1.0f,0.0f);
		pMeshBuilder->SetTextureCoordinates(i+2,1.0f,1.0f);
		pMeshBuilder->SetTextureCoordinates(i+3,0.0f,1.0f);
	}
		
	// 프레임 생성
	if(FAILED(pD3DRM->CreateFrame(pD3DSceneFrame, &pCubicFrame)))
		return FALSE;

	// 프레임에 메쉬 빌더 추가
	if(FAILED(pCubicFrame->AddVisual(pMeshBuilder)))
		return FALSE;

	// 카메라 프레임 위치 설정
	if(FAILED(pD3DCameraFrame->SetPosition(pD3DSceneFrame, 0.0f, 
		0.0f, -7.0f)))
		return FALSE;


	// 인터페이스 Release
	pCubicFrame->Release();
	pMeshBuilder->Release();
	pTexture->Release();
	
	return TRUE;
}


void CD3DCubicView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
		if(!SetupD3DRM())
		PostQuitMessage(0);
}
