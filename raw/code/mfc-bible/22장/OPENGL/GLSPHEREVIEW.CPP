// GlSphereView.cpp : implementation of the CGlSphereView class
//

#include "stdafx.h"
#include "GlSphere.h"

#include "GlSphereDoc.h"
#include "GlSphereView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGlSphereView

IMPLEMENT_DYNCREATE(CGlSphereView, CView)

BEGIN_MESSAGE_MAP(CGlSphereView, CView)
	//{{AFX_MSG_MAP(CGlSphereView)
	ON_WM_CREATE()
	ON_WM_DESTROY()
	ON_WM_PAINT()
	ON_WM_SIZE()
	ON_WM_TIMER()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGlSphereView construction/destruction

CGlSphereView::CGlSphereView()
{
	m_hGLContext = NULL;
	m_GLPixelIndex = 0;
	m_xRotate = 0.0f;
	m_yRotate = 0.0f;
	m_xTranslation = 0.0f;
	m_yTranslation = 0.0f;
	m_zTranslation = -5.0f;
	m_xScale = 1.5f;
	m_yScale = 1.5f;
	m_zScale = 1.5f;
}

CGlSphereView::~CGlSphereView()
{
}

BOOL CGlSphereView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGlSphereView drawing

void CGlSphereView::OnDraw(CDC* pDC)
{
	CGlSphereDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CGlSphereView diagnostics

#ifdef _DEBUG
void CGlSphereView::AssertValid() const
{
	CView::AssertValid();
}

void CGlSphereView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CGlSphereDoc* CGlSphereView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGlSphereDoc)));
	return (CGlSphereDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGlSphereView message handlers

int CGlSphereView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	//HWND hWnd = GetSafeHwnd();
	HDC hDC = ::GetDC(m_hWnd); 

	if(CreatePixelFormat(hDC)==FALSE)
		return 0;
	// 렌더링 컨텍스트(RC:Rendering Context) 생성
	if(CreateRC(hDC)==FALSE)
		return 0;

	
	glClearColor(1.0f,1.0f,1.0f,1.0f);
				 
	SetTimer(1, 50, NULL); // 타이머 설정
	glPolygonMode(GL_FRONT_AND_BACK,GL_FILL);
	glShadeModel(GL_FLAT); // 플랫 쉐이딩(flat shading)
	// glShadeModel(GL_SMOOTH); // 스무드 쉐이딩 
	glEnable(GL_NORMALIZE);

	glEnable(GL_LIGHTING); // 광원 효과 이용 
	glEnable(GL_LIGHT0); // 광원0 - On
	// 광원 위치와 속성을 설정 
	GLfloat	lightposition[4]  = {10.0f, 10.0f, 10.0f, 1.0f};
	GLfloat	ambientProperties[]  = {0.7f, 0.7f, 0.7f, 1.0f};
	GLfloat	diffuseProperties[]  = {0.8f, 0.8f, 0.8f, 1.0f};
	GLfloat	specularProperties[] = {1.0f, 1.0f, 1.0f, 1.0f};
	
	glClearDepth( 1.0 );
	
	glLightfv( GL_LIGHT0, GL_AMBIENT, ambientProperties); // 광원0의 환경광(ambient) 설정
	glLightfv( GL_LIGHT0, GL_DIFFUSE, diffuseProperties); // 광원0의 확산광(diffuse) 설정
	glLightfv( GL_LIGHT0, GL_SPECULAR, specularProperties); // 광원0의 반사광(specular) 설정
	glLightModelf(GL_LIGHT_MODEL_TWO_SIDE, 1.0);

	return 0;
}

void CGlSphereView::OnDestroy() 
{
	CView::OnDestroy();
	
	if(wglGetCurrentContext() != NULL)
		wglMakeCurrent(NULL,NULL);

	if(m_hGLContext != NULL)
	{
		wglDeleteContext(m_hGLContext);
		m_hGLContext = NULL;
	}
	KillTimer(1);
}

void CGlSphereView::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
	
	glPushMatrix();
	
	glTranslated(m_xTranslation,m_yTranslation,m_zTranslation);
	glRotatef(m_xRotate, 1.0, 0.0, 0.0);
	glRotatef(m_yRotate, 0.0, 1.0, 0.0);
	glScalef(m_xScale,m_yScale,m_zScale);
	
	RenderingScene();
	
	glPopMatrix();
	
	SwapBuffers(dc.m_ps.hdc);
	// Do not call CView::OnPaint() for painting messages
}

void CGlSphereView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
	
	GLsizei width,height;
	GLdouble aspect;

	width = cx;
	height = cy;

	if(cy==0)
		aspect = (GLdouble)width;
	else
		aspect = (GLdouble)width/(GLdouble)height;

	glViewport(0,0,width,height);
	glMatrixMode(GL_PROJECTION);
	glLoadIdentity();
	gluPerspective(45,aspect,1,10.0);
	glMatrixMode(GL_MODELVIEW);
	glLoadIdentity();
	
	glDrawBuffer(GL_BACK);

	glEnable(GL_LIGHTING);
	glEnable(GL_DEPTH_TEST);


}

void CGlSphereView::OnTimer(UINT nIDEvent) 
{
	m_yRotate += 5.0f;
	m_xRotate += 5.0f;
	InvalidateRect(NULL,FALSE);
	CView::OnTimer(nIDEvent);	
}
void CGlSphereView::RenderingScene()
{
	glColor3ub(255,255,255);
	GLUquadricObj*	q = gluNewQuadric();
	gluQuadricDrawStyle(q, GLU_FILL);
	gluQuadricNormals(q, GLU_SMOOTH);
	gluSphere(q, 1.0, 32, 32);
	gluDeleteQuadric(q);

}
BOOL CGlSphereView::CreateRC(HDC hDC)
{
	m_hGLContext = wglCreateContext(hDC);
	if(m_hGLContext==NULL)
		return FALSE;
	if(wglMakeCurrent(hDC,m_hGLContext)==FALSE)
		return FALSE;
	return TRUE;
}
BOOL CGlSphereView::CreatePixelFormat(HDC hDC)
{
	PIXELFORMATDESCRIPTOR pixelDesc;
	pixelDesc.nSize = sizeof(PIXELFORMATDESCRIPTOR); // 구조체의 크기
	pixelDesc.nVersion = 1;  // 구조체의 버전
	pixelDesc.dwFlags = PFD_DRAW_TO_WINDOW |	// 윈도우로 출력
						PFD_SUPPORT_OPENGL |	// OpenGL 호출 지원
						PFD_DOUBLEBUFFER ;		// 더블 버퍼 모드
							
	pixelDesc.iPixelType = PFD_TYPE_RGBA;		// RGBA 컬러 모드
	pixelDesc.cColorBits = 16;					// 16비트 컬러
	pixelDesc.cRedBits = 8;
	pixelDesc.cRedShift = 16;
	pixelDesc.cGreenBits = 8;
	pixelDesc.cGreenShift = 8;
	pixelDesc.cBlueBits = 8;
	pixelDesc.cBlueShift = 0;
	pixelDesc.cAlphaBits = 0;
	pixelDesc.cAlphaShift = 0;
	pixelDesc.cAccumBits = 64;
	pixelDesc.cAccumRedBits = 16;
	pixelDesc.cAccumGreenBits = 16;
	pixelDesc.cAccumBlueBits = 16;
	pixelDesc.cAccumAlphaBits = 0;
	pixelDesc.cDepthBits = 32;
	pixelDesc.cStencilBits = 8;
	pixelDesc.cAuxBuffers = 0;
	pixelDesc.iLayerType = PFD_MAIN_PLANE;
	pixelDesc.bReserved = 0;
	pixelDesc.dwLayerMask = 0;
	pixelDesc.dwVisibleMask = 0;
	pixelDesc.dwDamageMask = 0;
	m_GLPixelIndex = ChoosePixelFormat(hDC,&pixelDesc);
	if(m_GLPixelIndex==0) 
	{
		m_GLPixelIndex = 1;
		if(DescribePixelFormat(hDC,m_GLPixelIndex,
			sizeof(PIXELFORMATDESCRIPTOR),&pixelDesc)==0)
		{
			return FALSE;
		}
	}

	if(SetPixelFormat(hDC,m_GLPixelIndex,&pixelDesc)==FALSE)
	{
		return FALSE;
	}

	return TRUE;
}

