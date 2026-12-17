// BookmarkDlg.cpp : implementation file
//

#include "stdafx.h"
#include "MyWeb.h"
#include "BookmarkDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CBookmarkDlg dialog


CBookmarkDlg::CBookmarkDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CBookmarkDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CBookmarkDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}


void CBookmarkDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CBookmarkDlg)
	DDX_Control(pDX, IDC_BOOKMARK_LIST, m_Bookmark);
	DDX_Control(pDX, IDOK, m_OK);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CBookmarkDlg, CDialog)
	//{{AFX_MSG_MAP(CBookmarkDlg)
	ON_BN_CLICKED(IDC_DELETE_ALL, OnDeleteAll)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CBookmarkDlg message handlers
BOOL CBookmarkDlg::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	RegBookmarkLoad();	// 레지스트리에 저장된 북마크 내용 로드
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
//===================================================
// 레지스트리에 등록된 북마크 내용 로드
void CBookmarkDlg::RegBookmarkLoad()
{
	m_Bookmark.InsertColumn(0, "타이틀/인터넷 주소"); // 헤더 컨트롤의 컬럼 생성
	// 리스트 컨트롤에서 사용할 이미지 리스트 추가
	m_imgList.Create(IDB_BOOKMARK, 16, 1, (COLORREF)-1);
	m_Bookmark.SetImageList(&m_imgList, LVSIL_SMALL);

	int count = 
		AfxGetApp()->GetProfileInt("북마크","Count",0); // 북마크 개수 얻기
	if(count == 0) // 프로그램 처음 실행시
	{
		AfxMessageBox("레지스트리에 등록된 북마크가 없군요.");
		return;
	}

	CString strUrl, entry;
	for(int i = 1; i < count+1 ; i++)
	{	// 리스트 컨트롤에 항목 추가
		entry.Format("URL %d", i);
		strUrl = AfxGetApp()->GetProfileString("북마크", entry, "error");
		m_Bookmark.InsertItem(i, strUrl, 0);
	}

	// 헤더 컨트롤의 크기 조절
	CHeaderCtrl* pH = 
		(CHeaderCtrl*)(m_Bookmark.GetDlgItem(0));
	int nCount = pH->GetItemCount(); 

	for(int j =0; j < nCount; j++)
		m_Bookmark.SetColumnWidth(j, LVSCW_AUTOSIZE);

}


void CBookmarkDlg::OnDeleteAll() 
{
	m_Bookmark.DeleteAllItems(); // 리스트 컨트롤의 아이템을 모두 삭제
	// 레지스트리에 등록된 서브키 삭제
	HKEY hKey;
	LONG err;
	err = RegOpenKey(HKEY_CURRENT_USER, "Software\\Local AppWizard-Generated Applications\\MyWeb", &hKey);
	if(err != ERROR_SUCCESS)
	{
		AfxMessageBox("레지스트리 열기 실패!!");
		return;
	}
	RegDeleteKey(hKey, "북마크");
	RegCloseKey(hKey);
}
