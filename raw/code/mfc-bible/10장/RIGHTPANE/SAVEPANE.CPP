// SavePane.cpp : implementation file
//

#include "stdafx.h"
#include "rightpane.h"
#include "SavePane.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSavePane

IMPLEMENT_DYNCREATE(CSavePane, CFormView)

CSavePane::CSavePane()
	: CFormView(CSavePane::IDD)
{
	//{{AFX_DATA_INIT(CSavePane)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}

CSavePane::~CSavePane()
{
}

void CSavePane::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CSavePane)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CSavePane, CFormView)
	//{{AFX_MSG_MAP(CSavePane)
	ON_BN_CLICKED(IDC_DATA_LOAD, OnDataLoad)
	ON_BN_CLICKED(IDC_SAVE_DATA, OnSaveData)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSavePane diagnostics

#ifdef _DEBUG
void CSavePane::AssertValid() const
{
	CFormView::AssertValid();
}

void CSavePane::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CSavePane message handlers

void CSavePane::OnDataLoad() 
{
	CFileDialog dlg(TRUE);
	if(dlg.DoModal()==IDOK)
	{
		CFile file;
		file.Open(dlg.GetFileName(), CFile::modeRead);

		char buffer[65535];
		ZeroMemory(buffer, sizeof(buffer)); // 이 과정이 필요

		file.Read(buffer, 65534);
		file.Close();

		SetDlgItemText(IDC_DATA, buffer);
	}	
}

void CSavePane::OnSaveData() 
{
	CFileDialog dlg(FALSE);
	if(dlg.DoModal() == IDOK)
	{
		CFile file;
		file.Open(dlg.GetFileName(),
			CFile::modeCreate | CFile::modeWrite);

		CString buffer;
		GetDlgItemText(IDC_DATA, buffer);
		file.Write((LPCSTR)buffer, buffer.GetLength());
		file.Close();

		SetDlgItemText(IDC_DATA, "로드된 자료 없음");
	}
}
