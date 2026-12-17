#ifndef _RsCgDlg_H_
#define _RsCgDlg_H_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "resource.h"
// CG : In order to use this code against a different version of ADO, the appropriate
// ADO library needs to be used in the #import statement
#import "C:\PROGRAM FILES\COMMON FILES\SYSTEM\ADO\MSADO15.DLL" rename_namespace("ADOCG") rename("EOF", "EndOfFile")
using namespace ADOCG;
#include "icrsint.h"

// RsCgDlg.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CCustomRs class

class CCustomRs : 
	public CADORecordBinding
{
BEGIN_ADO_BINDING(CCustomRs)
	ADO_FIXED_LENGTH_ENTRY(1, adInteger, m_lCUSTOM_CD, lCUSTOM_CDStatus, FALSE)
	ADO_VARIABLE_LENGTH_ENTRY2(2, adVarChar, m_szNAME, sizeof(m_szNAME), lNAMEStatus, FALSE)
	ADO_VARIABLE_LENGTH_ENTRY2(3, adVarChar, m_szTEL, sizeof(m_szTEL), lTELStatus, FALSE)
	ADO_VARIABLE_LENGTH_ENTRY2(4, adVarChar, m_szADDRESS, sizeof(m_szADDRESS), lADDRESSStatus, FALSE)
END_ADO_BINDING()

protected:
	LONG m_lCUSTOM_CD;
	ULONG lCUSTOM_CDStatus;
	CHAR m_szNAME[21];
	ULONG lNAMEStatus;
	CHAR m_szTEL[21];
	ULONG lTELStatus;
	CHAR m_szADDRESS[61];
	ULONG lADDRESSStatus;
};

//
// TODO : These definitions should be moved to the resource header.
//
#define ID_BTN_MOVEPREVIOUS			201
#define ID_BTN_MOVENEXT				202
#define ID_BTN_MOVELAST				203
#define ID_BTN_MOVEFIRST				204
#define IDC_STATIC_CUSTOM_CD		1001
#define IDC_EDIT_CUSTOM_CD		2001
#define IDC_STATIC_NAME		1002
#define IDC_EDIT_NAME		2002
#define IDC_STATIC_TEL		1003
#define IDC_EDIT_TEL		2003
#define IDC_STATIC_ADDRESS		1004
#define IDC_EDIT_ADDRESS		2004


/////////////////////////////////////////////////////////////////////////////
// CRsCgDlg dialog

class CRsCgDlg : 
	public CDialog, 
	public CCustomRs
{
// Construction
public:
	CRsCgDlg(CWnd* pParent = NULL);
	~CRsCgDlg();

	BOOL OnInitDialog();

// Dialog Data
	//{{AFX_DATA(CRsCgDlg)
	enum { IDD = CG_IDD_RECORDSET };
	LONG m_lDlgCUSTOM_CD;
	CString m_strDlgNAME;
	CString m_strDlgTEL;
	CString m_strDlgADDRESS;
	//}}AFX_DATA
	

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CRsCgDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	void RefreshBoundData();
	void GenerateError(HRESULT hr, PWSTR pwszDescription);

	_RecordsetPtr m_pRs;

	CString m_strConnection;
	CString m_strCmdText;

	// Generated message map functions
	//{{AFX_MSG(CRsCgDlg)
	afx_msg void OnBtnMoveFirst();
	afx_msg void OnBtnMoveLast();
	afx_msg void OnBtnMoveNext();
	afx_msg void OnBtnMovePrevious();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !_RsCgDlg_H_
