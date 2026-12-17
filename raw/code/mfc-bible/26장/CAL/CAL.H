#if !defined(AFX_CAL_H__3DA2E9C9_646F_11D2_93C8_FD91D9924040__INCLUDED_)
#define AFX_CAL_H__3DA2E9C9_646F_11D2_93C8_FD91D9924040__INCLUDED_

// CAL.H - Header file for your Internet Server
//    Cal Extension

#include "resource.h"

class CCalExtension : public CHttpServer
{
public:
	CCalExtension();
	~CCalExtension();

// Overrides
	// ClassWizard generated virtual function overrides
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//{{AFX_VIRTUAL(CCalExtension)
	public:
	virtual BOOL GetExtensionVersion(HSE_VERSION_INFO* pVer);
	//}}AFX_VIRTUAL
	virtual BOOL TerminateExtension(DWORD dwFlags);

	// TODO: Add handlers for your commands here.
	// For example:

	void Default(CHttpServerContext* pCtxt);
	void Result(CHttpServerContext* pCtxt, 
			 double num1, double num2, LPTSTR mode);
	DECLARE_PARSE_MAP()

	//{{AFX_MSG(CCalExtension)
	//}}AFX_MSG
};


//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CAL_H__3DA2E9C9_646F_11D2_93C8_FD91D9924040__INCLUDED)
