#if !defined(AFX_MESS_H__A220A8C5_622F_11D2_93C8_A34E75D60303__INCLUDED_)
#define AFX_MESS_H__A220A8C5_622F_11D2_93C8_A34E75D60303__INCLUDED_

// MESS.H - Header file for your Internet Server
//    Mess Extension

#include "resource.h"

class CMessExtension : public CHttpServer
{
public:
	CMessExtension();
	~CMessExtension();

// Overrides
	// ClassWizard generated virtual function overrides
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//{{AFX_VIRTUAL(CMessExtension)
	public:
	virtual BOOL GetExtensionVersion(HSE_VERSION_INFO* pVer);
	//}}AFX_VIRTUAL
	virtual BOOL TerminateExtension(DWORD dwFlags);

	// TODO: Add handlers for your commands here.
	// For example:

	void Default(CHttpServerContext* pCtxt);
	void ConfigList(CHttpServerContext *pCtxt, LPCSTR pszName);
	DECLARE_PARSE_MAP()

	//{{AFX_MSG(CMessExtension)
	//}}AFX_MSG
};


//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MESS_H__A220A8C5_622F_11D2_93C8_A34E75D60303__INCLUDED)
