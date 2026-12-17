#if !defined(AFX_SMART_H__A8C14F74_6345_11D2_AD56_00504D005389__INCLUDED_)
#define AFX_SMART_H__A8C14F74_6345_11D2_AD56_00504D005389__INCLUDED_

// SMART.H - Header file for your Internet Server
//    Smart Filter

#include "resource.h"


class CSmartFilter : public CHttpFilter
{
public:
	CSmartFilter();
	~CSmartFilter();

// Overrides
	// ClassWizard generated virtual function overrides
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//{{AFX_VIRTUAL(CSmartFilter)
	public:
	virtual BOOL GetFilterVersion(PHTTP_FILTER_VERSION pVer);
	virtual DWORD OnUrlMap(CHttpFilterContext* pCtxt, PHTTP_FILTER_URL_MAP pMapInfo);
	virtual DWORD OnEndOfNetSession(CHttpFilterContext* pCtxt);
	//}}AFX_VIRTUAL

	//{{AFX_MSG(CSmartFilter)
	//}}AFX_MSG
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SMART_H__A8C14F74_6345_11D2_AD56_00504D005389__INCLUDED)
