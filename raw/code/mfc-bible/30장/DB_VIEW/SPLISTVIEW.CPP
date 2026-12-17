// SpListView.cpp : implementation file
//

#include "stdafx.h"
#include "Samp2.h"
#include "SpListView.h"
#include "MyList.h"
#include "Crack.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSpListView
#define MAX_RECORD 100

IMPLEMENT_DYNCREATE(CSpListView, CListView)

CSpListView::CSpListView()
{
}

CSpListView::~CSpListView()
{
}


BEGIN_MESSAGE_MAP(CSpListView, CListView)
	//{{AFX_MSG_MAP(CSpListView)
	ON_WM_CREATE()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSpListView drawing

void CSpListView::OnDraw(CDC* pDC)
{
	CSamp2Doc* pDoc = GetDocument();
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CSpListView diagnostics

#ifdef _DEBUG
void CSpListView::AssertValid() const
{
	CListView::AssertValid();
}

void CSpListView::Dump(CDumpContext& dc) const
{
	CListView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CSpListView message handlers

CSamp2Doc* CSpListView::GetDocument()
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CSamp2Doc)));
	return (CSamp2Doc*)m_pDocument;
}


int CSpListView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	lpCreateStruct->style |= LVS_REPORT;
	
	if (CListView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	GetDocument()->m_pListView = this;
	return 0;
}

void CSpListView::EraseList()
{
	CMyListCtrl& ctlList = (CMyListCtrl&)GetListCtrl();
	ctlList.DeleteAllItems();

	while(ctlList.DeleteColumn(0)) 
		;

	UpdateWindow();
}

void CSpListView::ShowFieldData(LPCSTR strTableName)
{
	ASSERT(m_pDB);
	ASSERT(m_pDB->IsOpen());

	EraseList();
    CDaoTableDef td(m_pDB);
	CMyListCtrl& ctlList = (CMyListCtrl&)GetListCtrl();

	CDaoFieldInfo fieldInfo;
	int nFieldCount;

	//******************************************************
	// 헤더 컬럼 설정
	try
	{
		td.Open(strTableName);
		nFieldCount = td.GetFieldCount();
		for(int i = 0; i < nFieldCount ; i ++)
		{
			td.GetFieldInfo(i, fieldInfo);
			ctlList.AddColumn(i, fieldInfo.m_strName);
		}
	}
	catch(CDaoException* e)
	{
		AfxMessageBox(e->m_pErrorInfo->m_strDescription);
		e->Delete();
	}

	td.Close();

	//********************************************************
	// 리스트 컨트롤에 내용 추가
	CDaoRecordset rs(m_pDB);
	int nItem = 0;
	int nLoad = 0; // 현재 로드된 내용
	try
	{
		CString strSelect("Select * From [");
		strSelect += strTableName;
		strSelect += "]";

		rs.Open(dbOpenDynaset, strSelect);
		while(!rs.IsEOF())
		{
			if(nItem < MAX_RECORD)
			{   
				nLoad++;
				COleVariant var;
				for(int i = 0; i < nFieldCount; i++)
					{
						var = rs.GetFieldValue(i);
				        ctlList.AddItem(nItem, i, 
							(LPCSTR)CCrack::strVARIANT(var));
				}
			}
			
			nItem++;
			rs.MoveNext(); //다음 레코드
		}
	}
	catch(CDaoException* e)
	{
		AfxMessageBox(e->m_pErrorInfo->m_strDescription);
		e->Delete();
	}

	//****************************************************
	// 상태바에 현재 로드된 개수 출력
	CString strRecCount;
	strRecCount.Format("총 %d개 레코드 중 %d개가 로드 되었음", nItem, nLoad);
	
	((CFrameWnd*)AfxGetMainWnd())->SetMessageText(strRecCount);
	
	rs.Close();
}
