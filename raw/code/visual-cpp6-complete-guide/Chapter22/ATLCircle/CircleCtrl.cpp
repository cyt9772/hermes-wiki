// CircleCtrl.cpp : Implementation of CCircleCtrl

#include "stdafx.h"
#include "ATLCircle.h"
#include "CircleCtrl.h"

/////////////////////////////////////////////////////////////////////////////
// CCircleCtrl


STDMETHODIMP CCircleCtrl::get_FlashColor(OLE_COLOR *pVal)
{
	*pVal  = m_clrFlashColor;
	return S_OK;
}

STDMETHODIMP CCircleCtrl::put_FlashColor(OLE_COLOR newVal)
{
	m_clrFlashColor = newVal;
	return S_OK;
}


void CCircleCtrl::FillFlashColor(ATL_DRAWINFO& di)
{
	RECT rc = *(RECT*)di.prcBounds;
	COLORREF color;
	HBRUSH hBrush;
	HGDIOBJ hOldBrush, hOldPen;

	// 검정색 펜 선택
	hOldPen = SelectObject(di.hdcDraw, GetStockObject(BLACK_PEN));

	// BackColor 브러시 선택
	OleTranslateColor(m_clrBackColor, NULL, &color);
	hBrush = CreateSolidBrush(color);
	hOldBrush = SelectObject(di.hdcDraw, hBrush);
	
	// 사각형 그리기 (전체 화면을 지움)
	Rectangle(di.hdcDraw, rc.left, rc.top, rc.right, rc.bottom);
	
	// BackColor 브러시 삭제
	SelectObject(di.hdcDraw, hOldBrush);
	DeleteObject(hBrush);

	// FlashColor 브러시 선택
	OleTranslateColor(m_clrFlashColor, NULL, &color);
	hBrush = CreateSolidBrush(color);
	hOldBrush = SelectObject(di.hdcDraw, hBrush);

	// 원 그리기
	Ellipse(di.hdcDraw, rc.left, rc.top, rc.right, rc.bottom);

	// DC 복원
	SelectObject(di.hdcDraw, hOldPen);
	SelectObject(di.hdcDraw, hOldBrush);

	// FlashColor 브러시 삭제
	DeleteObject(hBrush);
}

void CCircleCtrl::Draw(ATL_DRAWINFO& di)
{
	USES_CONVERSION;

	RECT rc = *(RECT*)di.prcBounds;
	COLORREF color;
	HBRUSH hBrush;
	HGDIOBJ hOldBrush, hOldPen, hOldFont=NULL;

	// 검정색 펜 선택
	hOldPen = SelectObject(di.hdcDraw, GetStockObject(BLACK_PEN));

	// BackColor 브러시 선택
	OleTranslateColor(m_clrBackColor, NULL, &color);
	hBrush = CreateSolidBrush(color);
	hOldBrush = SelectObject(di.hdcDraw, hBrush);

	// 사각형 그리기 (전체 화면을 지움)
	Rectangle(di.hdcDraw, rc.left, rc.top, rc.right, rc.bottom);

	// 원 그리기
	Ellipse(di.hdcDraw, rc.left, rc.top, rc.right, rc.bottom);

	// 스톡 프로퍼티 Font 선택
	if(m_pFont)
	{
		CComPtr<IFont> pFont;
		m_pFont->QueryInterface(IID_IFont, (void**)&pFont);
		HFONT hfont;
		pFont->get_hFont(&hfont);
		hOldFont = SelectObject(di.hdcDraw, hfont);
	}

	// 텍스트 그리기
	OleTranslateColor(m_clrForeColor, NULL, &color);
	SetTextColor(di.hdcDraw, color);
	SetBkMode(di.hdcDraw, TRANSPARENT);

	DrawTextW(di.hdcDraw, m_bstrCaption, -1, (LPRECT)&rc, 
		DT_CENTER|DT_VCENTER|DT_SINGLELINE);

	// DC 복원
	if(hOldFont) SelectObject(di.hdcDraw, hOldFont);
	SelectObject(di.hdcDraw, hOldBrush);
	SelectObject(di.hdcDraw, hOldPen);

	// BackColor 브러시 삭제
	DeleteObject(hBrush);
}


STDMETHODIMP CCircleCtrl::Flash()
{
	m_bFlash = TRUE;
	FireViewChange();
	Sleep(50);
	
	m_bFlash = FALSE;
	FireViewChange();

	return S_OK;
}

bool CCircleCtrl::InCircle(OLE_XPOS_PIXELS x, OLE_XPOS_PIXELS y)
{
	// 반지름 계산
	double a = (m_Rect.right - m_Rect.left) / 2;
	double b = (m_Rect.bottom - m_Rect.top) / 2;

	// 중심점 계산
	double cx = x - (m_Rect.left + m_Rect.right) / 2;
	double cy = y - (m_Rect.top + m_Rect.bottom) / 2;

	// 타원의 공식 적용
	return ((cx * cx) / (a * a) + (cy * cy) / (b * b) <= 1);

}
