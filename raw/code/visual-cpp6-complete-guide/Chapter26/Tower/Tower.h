#pragma once

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// ¡÷ ±‚»£

class CTowerApp : public CWinApp
{
public:
	CTowerApp();
	virtual BOOL InitInstance();

protected:
	afx_msg void OnAbout();
	afx_msg void OnTip();
	DECLARE_MESSAGE_MAP()

	void ShowTipAtStartup(void);
	void ShowTipOfTheDay(void);
};
