// NewComView.cpp : implementation of the CNewComView class
//

#include "stdafx.h"
#include "NewCom.h"

#include "NewComDoc.h"
#include "NewComView.h"
#include "TabDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNewComView

IMPLEMENT_DYNCREATE(CNewComView, CFormView)

BEGIN_MESSAGE_MAP(CNewComView, CFormView)
	//{{AFX_MSG_MAP(CNewComView)
	ON_BN_CLICKED(IDC_RESULT, OnResult)
	ON_BN_CLICKED(IDC_TABDLG_BTN, OnTabdlgBtn)
	ON_CBN_SELCHANGE(IDC_COMBOBOXEX1, OnSelchangeComboboxex1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNewComView construction/destruction

CNewComView::CNewComView()
	: CFormView(CNewComView::IDD)
{
	//{{AFX_DATA_INIT(CNewComView)
	m_Month = 0;
	//}}AFX_DATA_INIT
	// TODO: add construction code here

}

CNewComView::~CNewComView()
{
}

void CNewComView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CNewComView)
	DDX_Control(pDX, IDC_COMBOBOXEX1, m_Combo);
	DDX_MonthCalCtrl(pDX, IDC_MONTHCALENDAR1, m_Month);
	//}}AFX_DATA_MAP
}

BOOL CNewComView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

void CNewComView::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();
	GetParentFrame()->RecalcLayout();
	ResizeParentToFit();
	CString strIP = "210.127.234.16";
	SetDlgItemText(IDC_IPADDRESS1, strIP);

	m_Month = CTime::GetCurrentTime();
	UpdateData(FALSE);

	// 드롭 다운 달력의 배경색과 텍스트 색상 설정
	GetDlgItem(IDC_DATETIMEPICKER1)->SendMessage(DTM_SETMCCOLOR,
		MCSC_TITLEBK, (LPARAM)RGB(255, 255, 0));
	GetDlgItem(IDC_DATETIMEPICKER1)->SendMessage(DTM_SETMCCOLOR,
		MCSC_TITLETEXT, (LPARAM)RGB(255, 0, 0));
	GetDlgItem(IDC_DATETIMEPICKER1)->SendMessage(DTM_SETMCCOLOR,
		MCSC_MONTHBK, (LPARAM)RGB(0, 0, 255));
	FillComboBox(); // 확장된 콤보 박스의 항목을 채운다.

	// 툴팁 설정
	m_Tip.Create(this);
	m_Tip.SetTipBkColor(RGB(0, 0, 255));  // 툴팁 배경색 설정
	m_Tip.SetTipTextColor(RGB(255, 255, 255)); // 툴팁 텍스트 색상 설정
	m_Tip.AddTool(GetDlgItem(IDC_MONTHCALENDAR1), "Date Picker 컨트롤");
	m_Tip.AddTool(GetDlgItem(IDC_DATETIMEPICKER1), "Date Picker 컨트롤");
	m_Tip.AddTool(GetDlgItem(IDC_DATETIMEPICKER2), "Time Picker 컨트롤");
}

/////////////////////////////////////////////////////////////////////////////
// CNewComView diagnostics

#ifdef _DEBUG
void CNewComView::AssertValid() const
{
	CFormView::AssertValid();
}

void CNewComView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CNewComDoc* CNewComView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CNewComDoc)));
	return (CNewComDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CNewComView message handlers

void CNewComView::OnResult() 
{
	CString strInfo;
	CString strResult;

	GetDlgItemText(IDC_DATETIMEPICKER1, strInfo);
	strResult = "Date Time Picker 컨트롤1: " + strInfo + "\r\n";
	
	GetDlgItemText(IDC_DATETIMEPICKER2, strInfo);
	strResult += "Date Time Picker 컨트롤2: " + strInfo + "\r\n";

	GetDlgItemText(IDC_IPADDRESS1, strInfo);
	strResult += "IP 주소 컨트롤: " + strInfo + "\r\n";

	UpdateData(TRUE);
	strInfo.Format("달력 컨트롤: %d년 %d월 %d일",
		m_Month.GetYear(), m_Month.GetMonth(), m_Month.GetDay());
	strResult += strInfo;
	AfxMessageBox(strResult);
}

void CNewComView::FillComboBox()
{
	char *strItem[10] = 
	{  
		"http://www.kitri.re.kr",	  "a:\\MFC 예제",	
		"http://www.yahoo.com",       "b:\\Image\\icons",
		"mailto:motungi@kitri.re.kr", "c:\\Temp",
		"http://www.visionx.com",     "d:\\windows",
		"ftp://www.microsoft.com",    "e:\\HNC",
	};

	// 확장된 콤보 박스에서 사용할 이미지 설정
	CImageList imgList;
	imgList.Create(IDB_COMBO, 16, 0, (COLORREF)-1);
	m_Combo.SetImageList(&imgList);
	imgList.Detach();

	// 콤보 박스의 항목 설정
	COMBOBOXEXITEM test;
	test.mask = CBEIF_TEXT | CBEIF_IMAGE|CBEIF_INDENT| CBEIF_SELECTEDIMAGE;
	for(int i = 0; i < 10; i++)
	{
		test.iItem = i;
		test.pszText = strItem[i];
		test.iImage = i;
		test.iIndent = i;
		test.iSelectedImage = i;
		m_Combo.InsertItem(&test);
	}
	m_Combo.SetCurSel(0);
}

void CNewComView::OnSelchangeComboboxex1() 
{
	int nIndex;
	nIndex = m_Combo.GetCurSel();
	
	CString  str;
	m_Combo.GetLBText(nIndex, str);
	SetDlgItemText(IDC_SELCOMBO, str);	
}

void CNewComView::OnTabdlgBtn() 
{
	CTabDlg  dlg;
	dlg.DoModal();
}


BOOL CNewComView::PreTranslateMessage(MSG* pMsg) 
{
	m_Tip.RelayEvent(pMsg);	
	return CFormView::PreTranslateMessage(pMsg);
}
