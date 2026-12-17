// DAOTable.h : main header file for the DAOTABLE application
//

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols


// define success indicators
#define SUCCESS 1
#define FAILURE 0
#define FATAL -1

/////////////////////////////////////////////////////////////////////////////
// CDAOTableApp:
// See DAOTable.cpp for the implementation of this class
//

class CDAOTableApp : public CWinApp
{
public:
	CDAOTableApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDAOTableApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDAOTableApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////
