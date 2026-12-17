#pragma once

class CDigitalPanel : public CWnd
{
public:
	CDigitalPanel();
	BOOL Create(int x, int y, int nRange, CWnd* pParentWnd);
	void SetValue(int nValue);
	virtual ~CDigitalPanel();

protected:
	int m_nValue;
	int m_nRange;
	CBitmap m_Bitmap;
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnPaint();
	DECLARE_MESSAGE_MAP()
};
