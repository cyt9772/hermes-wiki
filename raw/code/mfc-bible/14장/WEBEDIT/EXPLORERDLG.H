#if !defined(AFX_EXPLORERDLG_H__6011D1C5_F505_11D1_8B51_00609772E731__INCLUDED_)
#define AFX_EXPLORERDLG_H__6011D1C5_F505_11D1_8B51_00609772E731__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// ExplorerDlg.h : header file
//
#include <afxmt.h>

/////////////////////////////////////////////////////////////////////////////
// CExplorerDlg window

class CExplorerDlg : public CDialogBar
{
// Construction
public:
	CExplorerDlg();

// Attributes
public:
	BOOL ExpandPath(LPCTSTR pszPath, BOOL = TRUE);
	CString GetPathFromItem(HTREEITEM hItem);
	void RefreshDrive(UINT nDrive);
	CString m_strCurrPath;
	CImageList m_imglDrives;
	UINT InitTree();

	CFileFind m_fFind1;
	CFileFind m_fFind2;
	CFileFind m_fFind3;

	void SetFileList(CString strFilePath, CString strFileSpec1,CString strFileSpec2,CString strFileSpec3);
	void InitCombo();
	CImageList m_imageList;
// Operations
public:
	HANDLE m_hThreads[26];
	UINT m_nThreadCount;
	CEvent m_event;

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CExplorerDlg)
	//}}AFX_VIRTUAL

// Implementation
public:
	CFileFind m_dirFind;
	void InitList();
	virtual void OnSelectionChanged(CString& strPathName);
	CTreeCtrl* GetTree();
	virtual ~CExplorerDlg();

	// Generated message map functions
protected:
	CListCtrl* GetList();
	CComboBox* GetCombo();
	CTreeCtrl m_ctlTree;

	BOOL AddDriveNode(CString& strDrive);

	static UINT ThreadFunc(LPVOID pParam);
	void CreateMonitoringThread(CString& strDrive);
	DWORD m_dwMediaID[26];
	void RefreshDirectory(HTREEITEM hItem);
	BOOL IsPathValid(CString& strPathName);
	BOOL IsMediaValid(CString& strPathName);
	DWORD GetSerialNumber(CString& strDrive);
	HTREEITEM GetDriveNode(HTREEITEM hItem);
	UINT DeleteChildren(HTREEITEM hItem);
	HTREEITEM FindItem(HTREEITEM hItem, CString& strTarget);
	void AddDummyNode(HTREEITEM hItem);
	BOOL IsDriveNode(HTREEITEM hItem);
	BOOL HasSubdirectory(CString& strPathName);
	void UpdateButtonState(HTREEITEM hItem, CString& strPathName);
	UINT AddDirectoryNodes(HTREEITEM hItem, CString& strPathName);
	void SetButtonState(HTREEITEM hItem, CString& strPathName);
	// Generated message map functions
	afx_msg void OnItemexpandingFiletree(NMHDR* pnmh, LRESULT* pResult);
	afx_msg void OnSelchangedFiletree(NMHDR* pnmh, LRESULT* pResult);
	afx_msg LONG OnDriveContentsChanged(UINT wParam,LONG lParam);

	//{{AFX_MSG(CExplorerDlg)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	
	afx_msg void OnSelchangeComboFile();
	afx_msg void OnClickListFile(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};
typedef struct tagTHREADINFO
{
	UINT nDrive;
	HANDLE hEvent;
	HWND hWnd;
} THREADINFO, *PTHREADINFO;

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_EXPLORERDLG_H__6011D1C5_F505_11D1_8B51_00609772E731__INCLUDED_)
