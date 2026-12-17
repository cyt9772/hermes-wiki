// Find.cpp : implementation file
//

#include <afxdb.h>
#include "stdafx.h"
#include "Server.h"
#include "Find.h"
#include "FindSet.h"
#include "ListDlg.h"
#include "disimage.h"
#include "FId.h"
#include "FName.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CFind

IMPLEMENT_DYNCREATE(CFind, CRecordView)

CFind::CFind()
	: CRecordView(CFind::IDD)
{
	//{{AFX_DATA_INIT(CFind)
	m_pSet = NULL;      // DB 내용을 보여주는 객체 초기화 하는 부분
	m_pAddress = _T("");
	m_pHand = _T("");
	m_pID = _T("");
	m_pIndate = _T("");
	m_pJumin = _T("");
	m_pMemo = _T("");
	m_pName = _T("");
	m_pPart = _T("");
	m_pPass = _T("");
	m_pPost = _T("");
	m_pTel = _T("");
	m_pSection = _T("");
	m_pTot = 0;
	//}}AFX_DATA_INIT
}

CFind::~CFind()
{   // DB 연결 객체를 메모리에서 해체하는 부분
	if(m_pSet)
		delete m_pSet;
}

void CFind::DoDataExchange(CDataExchange* pDX)
{
	CRecordView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFind)
	DDX_Text(pDX, IDC_EDIT_ADDRESS, m_pAddress);
	DDX_Text(pDX, IDC_EDIT_HAND, m_pHand);
	DDX_Text(pDX, IDC_EDIT_ID, m_pID);
	DDX_Text(pDX, IDC_EDIT_INDATE, m_pIndate);
	DDX_Text(pDX, IDC_EDIT_JUMIN, m_pJumin);
	DDX_Text(pDX, IDC_EDIT_MEMO, m_pMemo);
	DDX_Text(pDX, IDC_EDIT_NAME, m_pName);
	DDX_Text(pDX, IDC_EDIT_PART, m_pPart);
	DDX_Text(pDX, IDC_EDIT_PASS, m_pPass);
	DDX_Text(pDX, IDC_EDIT_POST, m_pPost);
	DDX_Text(pDX, IDC_EDIT_TEL, m_pTel);
	DDX_Text(pDX, IDC_EDIT_SECTION, m_pSection);
	DDX_Text(pDX, IDC_EDIT_TOTAL, m_pTot);
	//DDX_Control(pDX, IDC_IMAGE1, m_Image);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CFind, CRecordView)
	//{{AFX_MSG_MAP(CFind)
	ON_BN_CLICKED(IDC_BUTTON_ADD, OnButtonAdd)
	ON_BN_CLICKED(IDC_BUTTON_DELETE, OnButtonDelete)
	ON_BN_CLICKED(IDC_BUTTON_EDIT, OnButtonEdit)
	ON_BN_CLICKED(IDC_BUTTON_ID, OnButtonId)
	ON_BN_CLICKED(IDC_BUTTON_NAME, OnButtonName)
	ON_BN_CLICKED(IDC_BUTTON_PART, OnButtonPart)
	ON_COMMAND(ID_RELOAD, OnReload)
	ON_BN_CLICKED(IDC_POTO, OnPoto)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFind diagnostics

#ifdef _DEBUG
void CFind::AssertValid() const
{
	CRecordView::AssertValid();
}

void CFind::Dump(CDumpContext& dc) const
{
	CRecordView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CFind message handlers

CRecordset* CFind::OnGetRecordset()
{   // DB 파일을 열어 DB 연결 객체로 가져오는 부분
	if (m_pSet != NULL)
		return m_pSet;

	m_pSet = new CFindSet(NULL);
	m_pSet->Open();

	return m_pSet;
}

CFindSet* CFind::GetRecordset()
{   // DB 파일에서 레코드를 가져오는 부분
	CFindSet* pData = (CFindSet*)OnGetRecordset();
	ASSERT(pData == NULL || pData->IsKindOf(RUNTIME_CLASS(CFindSet)));
	return pData;
}

void CFind::OnInitialUpdate()
{   // DB 를 일어와서 로드 시키는 부분
	BeginWaitCursor();
	GetRecordset();
	
	UpdateResource();
	
	m_pSet->MoveFirst();
    // 레코드 수를 가져오는 부분
	while(!m_pSet->IsEOF())
	{
		m_pTot=m_pSet->GetRecordCount();
		m_pSet->MoveNext();
	}

	CRecordView::OnInitialUpdate();
	// 윈도우 타이틀에 내용을 넣는 부분
	CString strTitle="사원검색";
	GetDocument()->SetTitle(strTitle);
	
	OnMove(ID_RECORD_FIRST);
}

void CFind::UpdateDB()
{   // 수정된 DB 내용을 DB에 저장하는 부분
	UpdateData(TRUE);
	m_pSet->m_DB_ID=m_pID;
	m_pSet->m_DB_Pass=m_pPass;
	m_pSet->m_DB_Name=m_pName;
	m_pSet->m_DB_Jnumber=m_pJumin;
	m_pSet->m_DB_Part=m_pPart;
	m_pSet->m_DB_Section=m_pSection;
	m_pSet->m_DB_Indate=m_pIndate;
	m_pSet->m_DB_Post=m_pPost;
	m_pSet->m_DB_Address=m_pAddress;
	m_pSet->m_DB_Tel=m_pTel;
	m_pSet->m_DB_Hand=m_pHand;
	m_pSet->m_DB_Memo=m_pMemo;
}

void CFind::UpdateResource()
{   // DB 내용을 보여주는 부분
	m_pID=m_pSet->m_DB_ID;
	m_pPass=m_pSet->m_DB_Pass;
	m_pName=m_pSet->m_DB_Name;
	m_PotoName = m_pSet->m_DB_Poto;
	m_pJumin=m_pSet->m_DB_Jnumber;
	m_pPart=m_pSet->m_DB_Part;
	m_pSection=m_pSet->m_DB_Section;
	m_pIndate=m_pSet->m_DB_Indate;
	m_pPost=m_pSet->m_DB_Post;
	m_pAddress=m_pSet->m_DB_Address;
	m_pTel=m_pSet->m_DB_Tel;
	m_pHand=m_pSet->m_DB_Hand;
	m_pMemo=m_pSet->m_DB_Memo;
	UpdateData(FALSE);
}

BOOL CFind::OnMove(UINT nIDMoveCommand) 
{   // 레코드를 앞, 뒤로 이동시키는 부분
	// TODO: Add your specialized code here and/or call the base class
	switch(nIDMoveCommand)
	{
	case ID_RECORD_FIRST:
		if(m_pSet->IsBOF())
			break;
		m_pSet->MoveFirst();
		break;
	case ID_RECORD_PREV:
		m_pSet->MovePrev();
		break;
	case ID_RECORD_NEXT:
		m_pSet->MoveNext();
		break;
	case ID_RECORD_LAST:
		if(m_pSet->IsEOF())
			break;
		m_pSet->MoveLast();
		break;
	}
	UpdateResource();
	// 사진 이미지를 보여주는 부분
	CString str;
	if(m_PotoName != "")
		str = "..\\Server\\Image\\" + m_PotoName + ".JPG";
	else 
		str = "..\\Server\\Image\\blank.JPG";

	//m_Image.SetPicturePath(str);
	Invalidate(TRUE);

	return TRUE;

	return CRecordView::OnMove(nIDMoveCommand);
}

void CFind::OnButtonAdd() 
{   // DB 내용을 레코드로 추가하는 부분
	// TODO: Add your control notification handler code here
	m_pSet->AddNew();
	UpdateDB();
	m_pSet->Update();
	m_pSet->Requery();
	UpdateResource();
	m_pSet->MoveFirst();
	// 레코드 수를 다시 읽어오는 부분
	while(!m_pSet->IsEOF())
	{
		m_pTot=m_pSet->GetRecordCount();
		m_pSet->MoveNext();
	}
}

void CFind::OnButtonDelete() 
{   // DB 의 레코드를 삭제하는 부분
	// TODO: Add your control notification handler code here
	m_pSet->Delete();
	m_pSet->MoveNext();
	if(m_pSet->IsEOF())
		m_pSet->MoveLast();
	if(m_pSet->IsBOF())
		m_pSet->SetFieldNull(NULL);
	UpdateData(FALSE);
	UpdateResource();
	
	m_pSet->MoveFirst();
	// 레코드 수를 다시 읽어오는 부분
	while(!m_pSet->IsEOF())
	{
		m_pTot=m_pSet->GetRecordCount();
		m_pSet->MoveNext();
	}
}

void CFind::OnButtonEdit() 
{   // DB 내용을 수정하기 위한 부분
	// TODO: Add your control notification handler code here
	m_pSet->Edit();
	UpdateDB();
	m_pSet->Update();
}

void CFind::OnButtonId() 
{   // ID로 DB를 검색하는 부분
	// TODO: Add your control notification handler code here
	char temp[20];
	CFId *pDlg = new CFId;
	if(pDlg->DoModal() == IDOK)
	{
		sprintf(temp,"DB_ID='%s'", pDlg->m_pFindID.operator const char*());
		m_pSet->m_strFilter=temp;
		m_pSet->Requery();
		UpdateResource();
	}
	delete pDlg;
}

void CFind::OnButtonName() 
{   // 이름으로 DB를 검색하는 부분
	// TODO: Add your control notification handler code here
	char temp[20];
	CFName *pDlg=new CFName;
	if(pDlg->DoModal()==IDOK)
	{	
		sprintf(temp, "DB_Name='%s'", pDlg->m_pFindname.operator const char*());
		m_pSet->m_strFilter=temp;
		m_pSet->Requery();
		UpdateResource();
	}
	delete pDlg;
}

void CFind::OnButtonPart() 
{   // 리스트로 DB 내용을 보여 주는 부분
	// TODO: Add your control notification handler code here
	CListDlg pDlg;
	pDlg.DoModal();
}

void CFind::OnReload() 
{   // 수정되거나 검색시 DB를 다시 로드해 주는 부분
	// TODO: Add your command handler code here
	m_pSet->m_strFilter="";
	m_pSet->Requery();
	UpdateResource();
}

void CFind::OnPoto() 
{   // 사진 이미지를 삽입하기 위한 부분
	// TODO: Add your control notification handler code here
	char Filter[] = "All format(*.*)|*.*|Gif format(*.gif)|*.gif|JPG format(*.jpg)|*.jpg|bmp format(*.bmp)|*.bmp|";
	CFileDialog fileDlg(TRUE, NULL, NULL, OFN_HIDEREADONLY, Filter);

	if(fileDlg.DoModal() == IDOK)
	{
		CString data = fileDlg.GetPathName();
		//m_Image.SetPicturePath(data);
		m_pSet->m_DB_Poto = m_pName;
		Invalidate(TRUE);
	}
}
