#pragma once

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// ¡÷ ±‚»£

class COthelloApp : public CWinApp
{
public:
	COthelloApp();
	void ShowTipAtStartup(void);
public:
	virtual BOOL InitInstance();

	afx_msg void OnTip();
	afx_msg void OnAbout();
	DECLARE_MESSAGE_MAP()
};
