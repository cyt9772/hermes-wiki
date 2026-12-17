// ExpandDlg.cpp : implementation file
//

#include "stdafx.h"
#include "ExpandDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// 한국 정보 기술 연구원 < 김 병세 momo@kitridev.kitri.re.kr >

CExpandDlg*   CExpandDlg::m_pDlg = NULL;
CToolTipCtrl* CExpandDlg::m_pTip = NULL;
BOOL          CExpandDlg::m_bExpand = FALSE;

CExpandDlg::CExpandDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CExpandDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CExpandDlg)
	//}}AFX_DATA_INIT
	// 백그라운드 이미지 
	m_bBackImage = FALSE;
}



void CExpandDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CExpandDlg)
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CExpandDlg, CDialog)
	//{{AFX_MSG_MAP(CExpandDlg)
	ON_WM_DRAWITEM()
	ON_BN_CLICKED(IDC_EXPAND_BTN, OnExpandBtn)
	//}}AFX_MSG_MAP
	ON_WM_ERASEBKGND()
END_MESSAGE_MAP()

//******************************************************
// 한국정보기술연구원

void CExpandDlg::ExpandShow(UINT nMarkID, UINT nButtonID, BOOL bExpand)
{
	static CRect rcLarge;
	static CRect rcSmall;
	CString  strCaption; // 버튼 캡션 변경위해

	if(rcLarge.IsRectNull())
	{
		CRect rcMark;
		CWnd* pMark = GetDlgItem(nMarkID);
		ASSERT(pMark);

		GetWindowRect(rcLarge);
		pMark->GetWindowRect(rcMark);

		rcSmall = rcLarge;
		rcSmall.bottom = rcMark.top;
	}


	if(bExpand)
	{
		SetWindowPos(NULL, 0,0, rcLarge.Width(), rcLarge.Height(),
			SWP_NOZORDER|SWP_NOMOVE);

		strCaption = "<<축소"; // 확장된 상태
		EnableChildVisible();
	}
	else
	{
		SetWindowPos(NULL, 0,0, rcSmall.Width(), rcSmall.Height(),
			SWP_NOZORDER|SWP_NOMOVE);

		strCaption = "확대>>"; // 축소된 상태
		EnableChildVisible();
	}

	SetDlgItemText(nButtonID, strCaption); // IDC_MORE  <-버튼 ID
}

void CExpandDlg::EnableChildVisible()
{
	CWnd* pChildWnd = GetWindow(GW_CHILD);
	CRect rcTest;
	CRect rcControl;
	CRect rcShow;

	GetWindowRect(rcShow);

	while(pChildWnd)
	{
		pChildWnd->GetWindowRect(rcControl);

		if(rcTest.IntersectRect(rcShow, rcControl))
			//pChildWnd->ShowWindow(TRUE);
			pChildWnd->EnableWindow(TRUE);
		else
			//pChildWnd->ShowWindow(FALSE);
			pChildWnd->EnableWindow(FALSE);

		pChildWnd = pChildWnd->GetWindow(GW_HWNDNEXT);
	}
}

//*********************************************************
// 툴팁 지원

BOOL CExpandDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	m_pDlg = this;
	m_pTip = &m_tip;
	m_tip.Create(this);
	EnumChildWindows(m_hWnd, EnumChildProc, (LPARAM)this);
	
	m_tip.Activate(TRUE);

	// ID 값 설정( 처음에는 축소된 다이얼로그)
	ExpandShow(IDC_MARK, IDC_EXPAND_BTN, m_bExpand /*FALSE*/);
	return TRUE;
}

BOOL CALLBACK CExpandDlg::EnumChildProc(HWND hWnd, LPARAM lParam)
{
	CExpandDlg* me = (CExpandDlg*)lParam;
	char classname[8];
	GetClassName(hWnd, classname, sizeof(classname));
        /* static control인 경우는  Notify 옵션 선택
	if( stricmp(classname, "STATIC") == 0)
		return TRUE;
        */
	UINT id = GetWindowLong(hWnd, GWL_ID);

	TOOLINFO  ti;
    // memset
    ti.cbSize = sizeof(ti);
    ti.uFlags = TTF_IDISHWND;
    ti.hwnd   = me->m_hWnd;
    ti.uId    = (UINT)hWnd;
    ti.hinst  = AfxGetResourceHandle();
    ti.lpszText = MAKEINTRESOURCE(id);
    //me->m_tip.SendMessage(TTM_ADDTOOL, 0, (LPARAM)&id);
    me->m_tip.AddTool(CWnd::FromHandle(hWnd), id);
	return TRUE;
}

void CExpandDlg::PostNcDestroy()
{
	CDialog::PostNcDestroy();

	m_pDlg = NULL;
	m_pTip = NULL;
}

BOOL CExpandDlg::PreTranslateMessage(MSG* pMsg) 
{
	m_tip.RelayEvent(pMsg);
	return CDialog::PreTranslateMessage(pMsg);
}

//************************************************
// 백그라운드 이미지 
void CExpandDlg::SetDlgBackImage(UINT nID)
{
	m_bBackImage = TRUE;
	VERIFY(m_brNull.CreateStockObject(NULL_BRUSH)); // 가상브러시

	BITMAP  bm;
	VERIFY(m_bmImage.LoadBitmap(nID));
	VERIFY(m_bmImage.GetBitmap(&bm)); // 이미지 사이즈 구하기
	m_szBackImage = CSize(bm.bmWidth, bm.bmHeight);    
}

BOOL CExpandDlg::OnEraseBkgnd(CDC* pDC)
{
	if(m_bBackImage)
	{
		CDC memDC;
		memDC.CreateCompatibleDC(pDC);
		CBitmap* pOld = memDC.SelectObject(&m_bmImage);

		CRect rcClient;
		GetClientRect(rcClient);
		for(int y = 0; y < rcClient.Height();  y += m_szBackImage.cy)
			for(int x = 0; x < rcClient.Width(); x += m_szBackImage.cx)
			{
				pDC->BitBlt(x, y, m_szBackImage.cx, m_szBackImage.cy, &memDC,
					0, 0, SRCCOPY);
			}

	     memDC.SelectObject(pOld);
		 return TRUE;
	}

	return CDialog::OnEraseBkgnd(pDC);
}

//***********************************************************
//  Owner Draw 버튼
void CExpandDlg::OnDrawItem(int nIDCtl, LPDRAWITEMSTRUCT lpDraw) 
{
	const UINT nAction = lpDraw->itemAction;
	if(m_bBackImage && 
		(nAction == ODA_DRAWENTIRE || nAction == ODA_SELECT))
	{
		CWnd* pCtl = CWnd::FromHandle(lpDraw->hwndItem);
		CString  sText;
		int      offset = 0; // 버튼 움직임
		pCtl->GetWindowText(sText);

		CRect rc;
		pCtl->GetWindowRect(rc);
		pCtl->ScreenToClient(rc);
		
		if(lpDraw->itemState & ODS_SELECTED)
		{
			offset = 2; // 선택이 되었을 경우
		}
		else
		{
			offset = -2; // 선택이 되지 않았을 경우
		}

		CDC* pDC = CDC::FromHandle(lpDraw->hDC);

		// 배경과 동일하게
	    CDC  memDC;
		memDC.CreateCompatibleDC(pDC);
		CBitmap* pOldBit = memDC.SelectObject(&m_bmImage);
		pDC->BitBlt(0, 0, rc.Width()+offset, rc.Height()+offset, 
			&memDC,	0, 0, SRCCOPY);
		memDC.SelectObject(pOldBit);

		if(lpDraw->CtlType == ODT_BUTTON)
		{
			// 버튼 주위를 툴팁 배경색으로 그리기
			CBrush* pOldBr = pDC->SelectObject(&m_brNull);
			CPen    pen(PS_SOLID, 2, GetSysColor(COLOR_BTNTEXT));
			CPen* pOldPen = pDC->SelectObject(&pen);
			
			if(offset > 0) // 버튼이 선택됨
			{
			    pDC->Draw3dRect(&lpDraw->rcItem,
					GetSysColor(COLOR_3DDKSHADOW),
					GetSysColor(COLOR_3DHILIGHT));
			}
			else
			{
				pDC->Draw3dRect(&lpDraw->rcItem,
					GetSysColor(COLOR_3DHILIGHT),
					GetSysColor(COLOR_3DDKSHADOW));
			}
            pDC->SetBkMode(TRANSPARENT);

			// 버튼 텍스트 그리기
			pDC->SetTextColor(GetSysColor(COLOR_BTNTEXT));
			pDC->DrawText(sText, &rc,
				DT_CENTER | DT_VCENTER | DT_SINGLELINE);
			pDC->SelectObject(pOldBr);
			pDC->SelectObject(pOldPen);
		}
	}

	CDialog::OnDrawItem(nIDCtl, lpDraw);
}

void CExpandDlg::OnExpandBtn() 
{
	m_bExpand = !m_bExpand;
	ExpandShow(IDC_MARK, IDC_EXPAND_BTN, m_bExpand);	
}
