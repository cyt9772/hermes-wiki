#pragma once

/////////////////////////////////////////////////////////////////////////////
// CDigitalPanel window

class CDigitalPanel : public CWnd
{
// Construction
public:
	CDigitalPanel();
	BOOL Create(int x, int y, int nRange, CWnd* pParentWnd, int nType=0);

public:
	void SetValue(int nValue);
	virtual ~CDigitalPanel();

	// Generated message map functions
protected:
	int m_nValue;
	int m_nRange;
	int m_nType;
	CBitmap m_Bitmap, m_Red;
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnPaint();
	DECLARE_MESSAGE_MAP()
};
