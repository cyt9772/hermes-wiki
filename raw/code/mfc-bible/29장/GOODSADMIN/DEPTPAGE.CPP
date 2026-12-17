// DeptPage.cpp : implementation file
//

#include "stdafx.h"
#include "GoodsAdmin.h"
#include "DeptPage.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDeptPage property page

IMPLEMENT_DYNCREATE(CDeptPage, CPropertyPage)

CDeptPage::CDeptPage() : CPropertyPage(CDeptPage::IDD)
{
	//{{AFX_DATA_INIT(CDeptPage)
	m_strDeptOwner = _T("");
	m_strDeptName = _T("");
	m_strDeptTel = _T("");
	m_strDeptNo = _T("");
	//}}AFX_DATA_INIT
}

CDeptPage::~CDeptPage()
{
}

void CDeptPage::DoDataExchange(CDataExchange* pDX)
{
	CPropertyPage::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDeptPage)
	DDX_Text(pDX, IDC_DEPT_OWNER_EDIT, m_strDeptOwner);
	DDX_Text(pDX, IDC_DEPTNAME_EDIT, m_strDeptName);
	DDV_MaxChars(pDX, m_strDeptName, 20);
	DDX_Text(pDX, IDC_DEPTTEL_EDIT, m_strDeptTel);
	DDX_Text(pDX, IDC_DEPTNO_EDIT, m_strDeptNo);
	DDV_MaxChars(pDX, m_strDeptNo, 5);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDeptPage, CPropertyPage)
	//{{AFX_MSG_MAP(CDeptPage)
	ON_BN_CLICKED(IDC_DEPT_INSERT_BTN, OnDeptInsertBtn)
	ON_BN_CLICKED(IDC_DEPT_EDIT_BTN, OnDeptEditBtn)
	ON_BN_CLICKED(IDC_DEPT_DELETE_BTN, OnDeptDeleteBtn)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDeptPage message handlers

void CDeptPage::OnOK() 
{
	// TODO: Add extra validation here
	//자료를 가져올 구조체 변수를 정의한다.
	DeptData dData;
	
	int i, length;

	//멤버변수를 초기화 한다.
	UpdateData(TRUE);

	length = m_strDeptName.GetLength();
	for(i=length; i<20; i++)
			m_strDeptName += " ";
		
	//오라클에서 자료를 가져온다.
	if(!GetDeptData(m_strDeptName.GetBuffer(m_strDeptName.GetLength()), &dData))
	{
		MessageBox("데이터가 없습니다.");
		return;
	}
	//멤버변수를 세팅한다.
	m_strDeptNo.Format("%s", dData.DeptNo);
	m_strDeptOwner.Format("%s",dData.DeptOwner);
	m_strDeptTel.Format("%s", dData.DeptTel);
	
	//다잉알로그 리소스를 세팅한다.
	UpdateData(FALSE);
	//CPropertyPage::OnOK();
}

void CDeptPage::OnDeptInsertBtn() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE);
	DeptData dData;
	strcpy(dData.DeptNo, (LPCTSTR)m_strDeptNo);
	strcpy(dData.DeptOwner, (LPCTSTR)m_strDeptOwner);
	strcpy(dData.DeptName, (LPCTSTR)m_strDeptName);
	strcpy(dData.DeptTel, (LPCTSTR)m_strDeptTel);

	if(!AppendDeptData(&dData))
		MessageBox("입력 실패");
	else
		MessageBox("입력 성공");
}

void CDeptPage::OnDeptEditBtn() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE);
	DeptData dData;
	strcpy(dData.DeptNo, (LPCTSTR)m_strDeptNo);
	strcpy(dData.DeptOwner, (LPCTSTR)m_strDeptOwner);
	strcpy(dData.DeptName, (LPCTSTR)m_strDeptName);
	strcpy(dData.DeptTel, (LPCTSTR)m_strDeptTel);

	if(!EditDeptData(&dData))
		MessageBox("수정 실패");
	else
		MessageBox("수정 성공");
}

void CDeptPage::OnDeptDeleteBtn() 
{
	// TODO: Add your control notification handler code here
	UpdateData(TRUE);
	if(!DeleteDeptData(m_strDeptNo.GetBuffer(m_strDeptNo.GetLength())))
	{
		MessageBox("삭제실패");
		return;
	}
	else
		MessageBox("삭제성공");
	m_strDeptNo = "";
	m_strDeptOwner = "";
	m_strDeptName = "";
	m_strDeptTel = "";

	UpdateData(FALSE);
}
