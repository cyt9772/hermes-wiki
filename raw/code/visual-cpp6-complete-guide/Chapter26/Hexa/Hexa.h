// Hexa.h : main header file for the HEXA application
//

#pragma once

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// ¡÷ ±‚»£


class CHexaApp : public CWinApp
{
public:
	CHexaApp();

public:
	virtual BOOL InitInstance();

	DECLARE_MESSAGE_MAP()
};

