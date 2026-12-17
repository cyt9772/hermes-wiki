// Card.h : main header file for the CARD application
//

#pragma once

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// ¡÷ ±‚»£

/////////////////////////////////////////////////////////////////////////////
// CCardApp:
// See Card.cpp for the implementation of this class
//

class CCardApp : public CWinApp
{
public:
	CCardApp();

public:
	virtual BOOL InitInstance();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

