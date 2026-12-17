// TabDlg.cpp : implementation file
//

#include "stdafx.h"
#include "NewCom.h"
#include "TabDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CTabDlg dialog


CTabDlg::CTabDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CTabDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CTabDlg)
	//}}AFX_DATA_INIT
}


void CTabDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CTabDlg)
	DDX_Control(pDX, IDC_EDIT1, m_Memo);
	DDX_Control(pDX, IDC_LIST1, m_List);
	DDX_Control(pDX, IDC_TAB1, m_Tab);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CTabDlg, CDialog)
	//{{AFX_MSG_MAP(CTabDlg)
	ON_NOTIFY(TCN_SELCHANGE, IDC_TAB1, OnSelchangeTab1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CTabDlg message handlers

BOOL CTabDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	// 탭 컨트롤에서 사용할 이미지 리스트
	CImageList imgList;
	imgList.Create(IDB_COMBO, 16, 0, (COLORREF)-1);
	m_Tab.SetImageList(&imgList);
	imgList.Detach();
	// 탭에 타이틀과 이미지 추가
	m_Tab.InsertItem(0, "Address", 0);
	m_Tab.InsertItem(1, "Memo", 1);
	m_Tab.InsertItem(2, "News", 2);
	m_Tab.InsertItem(3, "Link", 3);	

	m_List.ShowWindow(SW_SHOW); 
	m_Memo.ShowWindow(SW_HIDE);
	m_Memo.SetWindowText("메모를 남겨주세요.");

	FillList(); // 리스트 항목 추가
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}

void CTabDlg::OnSelchangeTab1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	int count = m_Tab.GetCurSel();// 선택된 탭의 인덱스
	switch(count)
	{
	case 0:					// [Address]탭 선택시
		m_List.ShowWindow(SW_SHOW);
		m_Memo.ShowWindow(SW_HIDE);
		break;
	case 1:					// [Memo]탭 선택시
		m_List.ShowWindow(SW_HIDE);
		m_Memo.ShowWindow(SW_SHOW);
		break;
	case 2:					// [News]탭 선택시
		m_List.ShowWindow(SW_HIDE);
		m_Memo.ShowWindow(SW_HIDE);
		break;
	case 3:					// [Link]탭 선택시
		m_List.ShowWindow(SW_HIDE);
		m_Memo.ShowWindow(SW_HIDE);
		break;
	}
	*pResult = 0;	
}

void CTabDlg::FillList()
{
	m_List.AddColumn(0, "파일 이름");
	m_List.AddColumn(1, "크기");
	m_List.AddColumn(2, "변경 날짜");

	CString  strFile;
	DWORD    dwSize;  // 파일 크기
	CTime    upTime;  // 파일 갱신 날짜
	int     index = 0;

	BOOL    bFind = m_File.FindFile();
	while(bFind)
	{
		bFind = m_File.FindNextFile();
		strFile  = m_File.GetFileName(); // 파일 이름 얻음
		dwSize = m_File.GetLength();	 // 파일 크기 얻음(Byte)
		m_File.GetLastWriteTime(upTime); // 파일 갱신 날짜
		
		if(m_File.IsDirectory())
			; // 디렉토리는 리스트 항목에 추가하지 않는다. 
		else
		{   // 파일의 경우 리스트 항목에 추가한다.
			m_List.AddItem(index, 0, strFile);
			
			strFile.Format("%d KB", dwSize/1024);
			m_List.AddItem(index, 1, strFile);
			
			strFile = upTime.Format("%c");
			m_List.AddItem(index, 2, strFile);
			index++;
		}
	}
	m_List.AutoSize(); // 헤더 컨트롤의 크기 조절
	m_File.Close();
}
