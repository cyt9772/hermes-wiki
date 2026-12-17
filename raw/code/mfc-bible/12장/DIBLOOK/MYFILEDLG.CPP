// MyFileDlg.cpp : implementation file
//

#include "stdafx.h"
#include "diblook.h"
#include "MyFileDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMyFileDlg

IMPLEMENT_DYNAMIC(CMyFileDlg, CFileDialog)

CMyFileDlg::CMyFileDlg(BOOL bOpenFileDialog, LPCTSTR lpszDefExt, LPCTSTR lpszFileName,
		DWORD dwFlags, LPCTSTR lpszFilter, CWnd* pParentWnd) :
		CFileDialog(bOpenFileDialog, lpszDefExt, lpszFileName, dwFlags, lpszFilter, pParentWnd)
{
		m_ofn.Flags |= OFN_ENABLETEMPLATE;
		m_ofn.lpTemplateName = MAKEINTRESOURCE(IDD_MY_FILEDLG);
		m_ofn.lpstrTitle = "비트맵 미리보기 다이얼로그";
}


BEGIN_MESSAGE_MAP(CMyFileDlg, CFileDialog)
	//{{AFX_MSG_MAP(CMyFileDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

void CMyFileDlg::OnFileNameChange() 
{
	CFileDialog::OnFileNameChange();

	CFile file;
	if(!file.Open(GetPathName(), CFile::modeRead))
			return;
	if (!m_previewDib.Read(&file))
			return;

	CClientDC dc(GetDlgItem(IDC_PREVIEW));
	CRect rc;
	GetDlgItem(IDC_PREVIEW)->GetClientRect(rc);
	//m_previewDib.SetSystemPalette(&dc);
	//m_previewDib.UsePalette(&dc);
	m_previewDib.Draw(&dc, CPoint(0,0), 
				CSize(rc.Width(), rc.Height()));
	file.Close();
}
