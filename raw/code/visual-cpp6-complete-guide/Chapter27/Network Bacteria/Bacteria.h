#pragma once

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// ¡÷ ±‚»£


#define PORTNUM	2000

class CBacteriaApp : public CWinApp
{
public:
	CBacteriaApp();

public:
	virtual BOOL InitInstance();
	afx_msg void OnAppAbout();
	DECLARE_MESSAGE_MAP()
};

