// NoteDlg.h : header file
//

#if !defined(AFX_NOTEDLG_H__989C7A88_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_)
#define AFX_NOTEDLG_H__989C7A88_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

/////////////////////////////////////////////////////////////////////////////
// CNoteDlg dialog

#include "NoteHolder.h"
#include "HolderEdit.h"

class CMyNoteHdr : public CNoteHolder
{
public:
	CHolderEdit  m_wndTo;
	CHolderEdit  m_wndCc;
	CHolderEdit  m_wndSubject;

	virtual BOOL OnAddHolders();
};

class CNoteDlg : public CDialog
{
// Construction
public:
	CNoteDlg(CWnd* pParent = NULL);	// standard constructor
	CMyNoteHdr	m_wndHolder;

// Dialog Data
	//{{AFX_DATA(CNoteDlg)
	enum { IDD = IDD_NOTE_DIALOG };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CNoteDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CNoteDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	virtual void OnOK();
	afx_msg void OnSize(UINT nType, int cx, int cy);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NOTEDLG_H__989C7A88_834C_11D1_8A0E_00A0241F8E8A__INCLUDED_)
