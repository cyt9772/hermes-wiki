#if !defined(AFX_MYFILEDLG_H__03D6F1A1_5911_11D2_A843_00A02486730F__INCLUDED_)
#define AFX_MYFILEDLG_H__03D6F1A1_5911_11D2_A843_00A02486730F__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MyFileDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMyFileDlg dialog

#include "cdib.h"
class CMyFileDlg : public CFileDialog
{
	DECLARE_DYNAMIC(CMyFileDlg)

public:
	CDib m_previewDib;
	CMyFileDlg(BOOL bOpenFileDialog, // TRUE for FileOpen, FALSE for FileSaveAs
		LPCTSTR lpszDefExt = NULL,
		LPCTSTR lpszFileName = NULL,
		DWORD dwFlags = OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT,
		LPCTSTR lpszFilter = NULL,
		CWnd* pParentWnd = NULL);

protected:
	//{{AFX_MSG(CMyFileDlg)
	//}}AFX_MSG
	virtual void OnFileNameChange();
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYFILEDLG_H__03D6F1A1_5911_11D2_A843_00A02486730F__INCLUDED_)
