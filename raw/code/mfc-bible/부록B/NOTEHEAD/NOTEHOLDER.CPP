// NoteHolder.cpp : implementation file
//

#include "stdafx.h"
#include "NoteHolder.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNoteHolder

CNoteHolder::CNoteHolder()
{
	m_nlastWndTop = 12;
	m_nWordWidth = 20;
	m_nWordHeight = 20;
	m_nEditHeight = 20;		
}

CNoteHolder::~CNoteHolder()
{
}


BEGIN_MESSAGE_MAP(CNoteHolder, CWnd)
	//{{AFX_MSG_MAP(CNoteHolder)
	ON_WM_CREATE()
	ON_WM_ERASEBKGND()
	ON_WM_DESTROY()
	ON_WM_SIZE()
	ON_WM_PAINT()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()


/////////////////////////////////////////////////////////////////////////////
// CNoteHolder message handlers

BOOL CNoteHolder::Create(DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID) 
{
	// TODO: Add your specialized code here and/or call the base class
	WNDCLASS wndcls;
	HINSTANCE hInst = AfxGetInstanceHandle();
	if(!(::GetClassInfo(hInst, NOTE_HOLDER_CLASS, &wndcls)))
	{
		// otherwise we need to register a new class
		wndcls.style = CS_BYTEALIGNWINDOW | CS_DBLCLKS | CS_SAVEBITS;
		wndcls.lpfnWndProc = ::DefWindowProc;
		wndcls.cbClsExtra = wndcls.cbWndExtra = 0;
		wndcls.hInstance = hInst;
		wndcls.hIcon = NULL;
		wndcls.hCursor = LoadCursor( hInst, IDC_ARROW );
		wndcls.hbrBackground = (HBRUSH)COLOR_WINDOW;
		wndcls.lpszMenuName = NULL;
		wndcls.lpszClassName = NOTE_HOLDER_CLASS;
		if (!AfxRegisterClass(&wndcls))
			AfxThrowResourceException();
	}	

	return CWnd::Create(NOTE_HOLDER_CLASS, NOTE_HOLDER_WINDOW, dwStyle, rect, pParentWnd, nID, NULL);
}

int CNoteHolder::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	ModifyStyle(0,WS_CLIPSIBLINGS);
	ModifyStyleEx(0, WS_EX_CONTROLPARENT);

	return CWnd::OnCreate(lpCreateStruct) == -1 ? -1
		: OnAddHolders();	// call pure virtual function to AddHolders
}

void CNoteHolder::OnSize(UINT nType, int cx, int cy) 
{
	CWnd::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	
	CRect rc;
	GetClientRect(&rc);
	SetWindowPos(NULL,0,0,cx,rc.bottom,SWP_NOMOVE | SWP_NOZORDER);

	POSITION pos = m_infoList.GetHeadPosition();
	while(pos != NULL)
	{
		CHolderInfo* pInfo = (CHolderInfo *)m_infoList.GetAt(pos);
		CHolderEdit* pWnd = pInfo->m_pChild;
		
		pWnd->GetWindowRect(&rc);
		ScreenToClient(&rc);
			
		rc.right = (cx - rc.left) - 8;
		rc.bottom = m_nEditHeight;
			
		pWnd->SetWindowPos(NULL,0,0,rc.right,rc.bottom,SWP_NOMOVE);
		
		m_infoList.GetNext(pos);
	}

	Invalidate();
}

BOOL CNoteHolder::OnEraseBkgnd(CDC* pDC) 
{
	// TODO: Add your message handler code here and/or call default
	
	BOOL bRet = CWnd::OnEraseBkgnd(pDC);

	OnPaintBackGround(pDC);

	pDC->SetTextColor(::GetSysColor(COLOR_3DHILIGHT));
	
	CRect rc;
	POSITION pos = m_infoList.GetHeadPosition();
	while(pos != NULL)
	{
		CHolderInfo* pInfo = (CHolderInfo *)m_infoList.GetAt(pos);
		CHolderEdit* pWnd = pInfo->m_pChild;
		CString strTitle = pInfo->m_strTitle;
		
		pWnd->GetWindowRect(&rc);
		ScreenToClient(&rc);

		rc.top -= 3;
		rc.left = 2;
		rc.right = m_nWordWidth - 2;
				
		pDC->DrawText(strTitle,&rc,DT_VCENTER | DT_RIGHT);

		m_infoList.GetNext(pos);
	}

	return bRet;
}

void CNoteHolder::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	// TODO: Add your message handler code here
	
	// Do not call CWnd::OnPaint() for painting messages
	
	CRect rc;
	GetClientRect(&rc);	
	dc.Draw3dRect(&rc,::GetSysColor(COLOR_3DSHADOW), ::GetSysColor(COLOR_3DDKSHADOW));
}

void CNoteHolder::OnDestroy() 
{
	CWnd::OnDestroy();
	
	// TODO: Add your message handler code here
	
	while(!m_infoList.IsEmpty())
	{
		delete m_infoList.GetHead();
		m_infoList.RemoveHead();
	}
}

void CNoteHolder::OnPaintBackGround(CDC * pDC)
{
	CRect rc;
	GetClientRect(&rc);

	// 배경색을 칠한다.
	pDC->FillSolidRect(rc, ::GetSysColor(COLOR_3DHILIGHT));
			
	rc.right = m_nWordWidth;
	pDC->FillSolidRect(rc, ::GetSysColor(COLOR_BTNSHADOW));
}

void CNoteHolder::CalcTitleRect()
{
	CString strMax = _T("TEMP");

	POSITION pos = m_infoList.GetHeadPosition();
	while(pos != NULL)
	{
		CHolderInfo* pInfo = (CHolderInfo *)m_infoList.GetAt(pos);
		CString strTemp = pInfo->m_strTitle;
		if(strTemp.GetLength() > strMax.GetLength())
			strMax = strTemp;

		m_infoList.GetNext(pos);
	}

	CDC* pDC = GetWindowDC();

	TEXTMETRIC	Tm;
	pDC->GetTextMetrics(&Tm);
	m_nWordHeight = Tm.tmHeight + Tm.tmExternalLeading;
	CSize wordWidth = pDC->GetTextExtent(strMax,strMax.GetLength());
	m_nWordWidth = wordWidth.cx + 10;

	ReleaseDC(pDC);
}

BOOL CNoteHolder::InsertHolder(CHolderInfo* phInfo)
{
	if(phInfo->m_strTitle.IsEmpty())
	{
		AfxMessageBox("Required Display Title!!.\nYou try again!!");
		return FALSE;
	}

	if(phInfo->m_pChild == NULL)
	{
		AfxMessageBox("Required point of Child Windows!!.\nYou try again!!");
		return FALSE;
	}

	CHolderInfo* pInfo = new CHolderInfo;
	pInfo->m_strTitle = phInfo->m_strTitle;
	pInfo->m_pChild = phInfo->m_pChild;

	m_infoList.AddTail(pInfo);

	// Title을 출력할 영역과 문자열의 크기를 구한다.
	CalcTitleRect();

	// 현재 자신(Note_Holder)의 영역을 에디트 콘트롤이 들어갈만큼 확장한다.
	CRect rc;
	GetParent()->GetClientRect(&rc);
	rc.bottom = m_nlastWndTop + m_nEditHeight + 8;
	// 자신(Note_Holder)의 크기를 조정한다.
	SetWindowPos(NULL,0,0,rc.right,rc.bottom,SWP_NOMOVE);

	// 에디트 콘트롤의 위치를 설정한후 이동시킨다.
	rc.left = m_nWordWidth + 8;
	rc.top = m_nlastWndTop;
	rc.right -= 8;
	rc.bottom = m_nEditHeight;

	CHolderEdit* pWnd = pInfo->m_pChild;
	pWnd->SetWindowPos(NULL,rc.left,rc.top,rc.right,rc.bottom,SWP_NOZORDER);

	// 다음 에디트콘트롤이 추가될시 사용할 Top 포인트를 저장한다.
	m_nlastWndTop = (rc.top + m_nEditHeight) + 8;

	return TRUE;	
}

