/////////////////////////////////////////////////////////////////////////////
// HolderEdit.cpp : implementation file
// (c) Dream of choi, 1997
// use freely and enjoy
// 사랑하는 프로그램머...
/////////////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "HolderEdit.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CHolderEdit

CHolderEdit::CHolderEdit()
{
	m_bDrawRect = FALSE;
	m_strDefault = _T("");
}

CHolderEdit::~CHolderEdit()
{
}


BEGIN_MESSAGE_MAP(CHolderEdit, CEdit)
	//{{AFX_MSG_MAP(CHolderEdit)
	ON_WM_CREATE()
	ON_WM_PAINT()
	ON_WM_SETFOCUS()
	ON_WM_KILLFOCUS()
	ON_WM_ERASEBKGND()
	ON_WM_NCPAINT()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CHolderEdit message handlers

void CHolderEdit::Init()
{
	LOGFONT lf;
	memset(&lf,0,sizeof(LOGFONT));
	lf.lfCharSet = 0x81;	// 한글
	lf.lfHeight = 12;		// 12 Point
	lf.lfWeight = FW_BOLD;
	strcpy(lf.lfFaceName,"굴림체");
	m_font.CreateFontIndirect(&lf);	
	SetFont(&m_font,TRUE);

	SetMargins(10, 10);

	// 리소스 편집기에서 속성을 설정해 주지 않았을것을 대비하여
	// Border속성을 제거하고 Multiline속성을 추가한다.
	// Boder속성을 해제하는것은 에디트 박스 윈도우가 디펄트 사각 경게선을
	// 그리지 않도록 하기위함이고 Multiline속성을 주는 이유는 편집 영역을 
	// 변경 시키기위함이다.
	ModifyStyle(WS_BORDER,0);
	ModifyStyleEx(WS_EX_CLIENTEDGE,0);
	ModifyStyle(0,ES_MULTILINE);
	ModifyStyleEx(0,WS_EX_NOPARENTNOTIFY);
}

int CHolderEdit::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	Init();

	return 0;
}

void CHolderEdit::OnSetFocus(CWnd* pOldWnd) 
{
	CEdit::OnSetFocus(pOldWnd);
	
	// TODO: Add your message handler code here
	m_bDrawRect = TRUE;

	// 다시 그리게 한다.
	Invalidate();
}

void CHolderEdit::OnKillFocus(CWnd* pNewWnd) 
{
	CEdit::OnKillFocus(pNewWnd);
	
	// TODO: Add your message handler code here
	m_bDrawRect = FALSE;

	// 다시 그리게 한다.
	Invalidate();
}

BOOL CHolderEdit::OnEraseBkgnd(CDC* pDC) 
{
	// TODO: Add your message handler code here and/or call default
	CEdit::OnEraseBkgnd(pDC);

	// 문자열을 다시 그려 주도록 하지 않으면 포커스를 잃을때 문자열이 지워진것 처럼
	// 되버린다. 실제로 주석처리를 한후 실행 시켜보라..
	// 그이유는 포커스를 잃거나 얻을때 WM_ERASEBKGND와 WM_PAINT 메세지를 보내게 되는데
	// 우리는 WM_PANT 메세지에서 어떠한 문자열 출력에 관련된 작업도 하지 않았다.
	// 그러므로 포커스를 잃거나 얻었을시 문자열이 지워진것처럼 보이게 되는데 
	// 이 클라스에서는 Focus를 얻고 잃을때 문자열이 마우스 드래깅에의해 선택되었을때
	// 문자열을 다시 출력하도록 WM_ERASEBKGND에서 처리를 한다.
	_DrawText(pDC, m_bDrawRect);

	return TRUE;
}

void CHolderEdit::OnPaint() 
{
	CPaintDC dc(this); // device context for painting
	
	// TODO: Add your message handler code here
	
	// Do not call CEdit::OnPaint() for painting messages
	DrawHolder(dc);	
}

void CHolderEdit::DrawHolder(CPaintDC & dc)
{
	CRect rc;
	GetClientRect(&rc);

	rc.OffsetRect(0, -3);

	// 사각형 경계선을 그려야 된다면..
	if(m_bDrawRect)
	{
		dc.Draw3dRect(&rc, ::GetSysColor(COLOR_ACTIVECAPTION), 
			::GetSysColor(COLOR_3DDKSHADOW));
	}
	else
	{
		dc.Draw3dRect(&rc, ::GetSysColor(COLOR_BTNFACE), 
			::GetSysColor(COLOR_BTNFACE));
	}
}

void CHolderEdit::OnNcPaint() 
{
	// TODO: Add your message handler code here
	
	// Do not call CEdit::OnNcPaint() for painting messages

	// EditBox의 경계선을 그리지 않도록 맵핑을 한후 아무작업도 하지 않는다.
	// 중요한 부분이지만 실수하기 쉬운 부분이므로 주의를 요함 - 빠뜨리기 쉬움
}

void CHolderEdit::_DrawText(CDC * pDC, BOOL bFocus)
{
	// Redraw Text - TODO : Important
	CString strText;
	GetWindowText(strText);

	// 현재 편집영역을 얻는다.
	CRect rc;
	GetRect(&rc);

	// 현재 에디트 콘트롤의 폰트를 얻는다.
	// 여기에서 얻어지는 폰트는 우리가 PreSubclassWindow에서 생성후 설정해놓은
	// 폰트가 얻어지게 된다.
    CFont* pFont = GetFont();
    CFont* pOldFont = pDC->SelectObject(pFont);

	if(bFocus)
	{
		if(m_strDefault.Compare(strText) == 0)
			strText = "";
	}
	else
	{
		if(strText.IsEmpty())
			strText = m_strDefault;
	}
	
	pDC->DrawText(strText,&rc,DT_LEFT | DT_VCENTER);
	pDC->SelectObject(pOldFont);
}

void CHolderEdit::SetDefaultStr(LPCTSTR lpszStr)
{
	m_strDefault.Format(" < %s > ", lpszStr);	
}
