// WebEditorView.cpp : implementation of the CWebEditorView class
//

#include "stdafx.h"
#include "WebEditor.h"

#include "WebEditorDoc.h"
#include "WebEditorView.h"
#include "MainFrm.h"
#include "InsertImg.h"
#include "HyperLinkDlg.h"
#include "BtnDlg.h"
#include "MakeRadioDlg.h"
#include "MakeCheckDlg.h"
#include "MakeTextDlg.h"
#include "MakeTextareaDlg.h"
#include "MakeCombo.h"
#include "MakeTableDlg.h"
#include "BodyDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CWebEditorView

IMPLEMENT_DYNCREATE(CWebEditorView, CFormView)

BEGIN_MESSAGE_MAP(CWebEditorView, CFormView)
	//{{AFX_MSG_MAP(CWebEditorView)
	ON_WM_SIZE()
	ON_EN_CHANGE(IDC_RICH, OnChangeRich)
	ON_NOTIFY(EN_PROTECTED, IDC_RICH, OnProtectedRich)
	ON_NOTIFY(EN_SELCHANGE, IDC_RICH, OnSelchangeRich)
	ON_WM_CREATE()
	ON_COMMAND(ID_EDIT_COPY, OnEditCopy)
	ON_COMMAND(ID_EDIT_CUT, OnEditCut)
	ON_COMMAND(ID_EDIT_PASTE, OnEditPaste)
	ON_UPDATE_COMMAND_UI(ID_EDIT_PASTE, OnUpdateEditPaste)
	ON_COMMAND(ID_EDIT_UNDO, OnEditUndo)
	ON_UPDATE_COMMAND_UI(ID_EDIT_UNDO, OnUpdateEditUndo)
	ON_COMMAND(ID_INSERTIMG, OnInsertimg)
	ON_COMMAND(ID_HYPERLINK, OnHyperlink)
	ON_COMMAND(ID_MAKEBUTTON, OnMakebutton)
	ON_COMMAND(ID_MAKEOPTION, OnMakeoption)
	ON_COMMAND(ID_MAKECHECK, OnMakecheck)
	ON_COMMAND(ID_MAKETEXT, OnMaketext)
	ON_COMMAND(ID_MAKETEXTAREA, OnMaketextarea)
	ON_COMMAND(ID_MAKECOMBO, OnMakecombo)
	ON_COMMAND(ID_MAKELINE, OnMakeline)
	ON_COMMAND(ID_CENTER, OnCenter)
	ON_COMMAND(ID_TABLE, OnTable)
	ON_COMMAND(ID_FONT, OnFont)
	ON_COMMAND(ID_BODYTAG, OnBodytag)
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CFormView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CFormView::OnFilePrintPreview)
	
//	ON_NOTIFY_REFLECT(EN_SELCHANGE,OnSelChange)
//	ON_NOTIFY_REFLECT(EN_PROTECTED, OnProtected)
	ON_MESSAGE(WM_SETTEXT, OnSetText)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CWebEditorView construction/destruction

CWebEditorView::CWebEditorView()
	: CFormView(CWebEditorView::IDD)
{
	//{{AFX_DATA_INIT(CWebEditorView)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// TODO: add construction code here

	//m_strRich="";
	bBodyChange=FALSE;

}

CWebEditorView::~CWebEditorView()
{
}

void CWebEditorView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CWebEditorView)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BOOL CWebEditorView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CFormView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CWebEditorView printing

BOOL CWebEditorView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CWebEditorView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CWebEditorView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

void CWebEditorView::OnPrint(CDC* pDC, CPrintInfo*)
{
	// TODO: add code to print the controls
}

/////////////////////////////////////////////////////////////////////////////
// CWebEditorView diagnostics

#ifdef _DEBUG
void CWebEditorView::AssertValid() const
{
	CFormView::AssertValid();
}

void CWebEditorView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}

CWebEditorDoc* CWebEditorView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CWebEditorDoc)));
	return (CWebEditorDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CWebEditorView message handlers
void CWebEditorView::Initialize()
{
// 리치 에디트 키워드 색 변환 코드 초기화
// m_ctlRich는 리치 에디트의 객체
	PARAFORMAT pf; // 문단 포멧 초기화
	pf.cbSize=sizeof(PARAFORMAT);
	pf.dwMask=PFM_TABSTOPS;
	pf.cTabCount=MAX_TAB_STOPS;
	for(int itab=0;itab<pf.cTabCount;itab++)
		pf.rgxTabs[itab]=(itab+1)*1440/5;

	m_ctlRich.SetParaFormat(pf);

	CHARFORMAT cfDefault; // 문자 포멧 초기화
	cfDefault.cbSize=sizeof(cfDefault);
	cfDefault.dwEffects=CFE_PROTECTED;
	cfDefault.dwMask=CFM_BOLD|CFM_FACE|CFM_SIZE|CFM_CHARSET|CFM_PROTECTED;
	cfDefault.yHeight=200;
	cfDefault.bCharSet=0xEE;
	strcpy(cfDefault.szFaceName,_T("Courier New"));

	m_ctlRich.SetDefaultCharFormat(cfDefault);

	m_ctlRich.SetEventMask(ENM_CHANGE|ENM_SELCHANGE|ENM_PROTECTED);
}

void CWebEditorView::SetCaseSensitive(BOOL bSensitive)
{
	m_bCaseSensitive=bSensitive;
}

void CWebEditorView::SetChangeCase(BOOL bChange)
{
	m_bChangeCase=bChange;
}

void CWebEditorView::AddTagWords(LPCTSTR lpszTwd)
{
// 태그가 확인되면 태그로 첨가 시켜준다.
	m_strTagWords=m_strTagWords+lpszTwd;
	m_strTagWordsLower=m_strTagWords;
	if(!m_bCaseSensitive)
		m_strTagWordsLower.MakeLower();
}

void CWebEditorView::AddProperties(LPCTSTR lpszPwd)
{
// 속성이 확인 되면 속성으로 첨가 시켜준다.
	m_strProperties=m_strProperties+lpszPwd;
	m_strPropertiesLower=m_strProperties;
	if(!m_bCaseSensitive)
		m_strPropertiesLower.MakeLower();
}

void CWebEditorView::ClearTagWords()
{
// 태그 스트링의 초기화
	m_strTagWords.Empty();
	m_strTagWordsLower.Empty();
}

void CWebEditorView::ClearProperties()
{
// 속성 스트링의 초기화
	m_strProperties.Empty();
	m_strPropertiesLower.Empty();
}

void CWebEditorView::SetTagColor(COLORREF clr, BOOL bBold)
{
// 태그의 색을 지정해준다.
	m_icTagWord.clrColor=clr;
	m_icTagWord.bBold=bBold;
}

void CWebEditorView::SetPropertyColor(COLORREF clr,BOOL bBold)
{
// 속성의 색을 지정해준다.
	m_icProperty.clrColor=clr;
	m_icProperty.bBold=bBold;
}

void CWebEditorView::FormatAll()
{
	FormatTextRange(0,m_ctlRich.GetTextLength());
}

void CWebEditorView::FormatTextLines(int nLineStart, int nLineEnd)
{ //글자를 입력할 때 길이를 구한다.
	long nStart = m_ctlRich.LineIndex(m_ctlRich.LineFromChar(nLineStart));
	long nEnd = m_ctlRich.LineIndex(m_ctlRich.LineFromChar(nLineEnd));
	nEnd += m_ctlRich.LineLength(nLineEnd);

	FormatTextRange(nStart, nEnd);

}

void CWebEditorView::FormatTextRange(int nStart, int nEnd)
{
// 텍스트의 시작과 끝값을 받아서 태그와 속성 스트링을 검사한다.
	if (nStart >= nEnd)
		return;

	m_bInForcedChange = TRUE;

	CHARRANGE crOldSel;

	HCURSOR hCursor=::LoadCursor(NULL,IDC_WAIT); //동작 안함?
	::SetCursor(hCursor);

	m_ctlRich.GetSel(crOldSel);
	LockWindowUpdate();
	m_ctlRich.HideSelection(TRUE, FALSE);

	TCHAR *pBuffer = NULL;
	try {
		m_ctlRich.SetSel(nStart, nEnd); //범위의 글자를 셀로 선택
		pBuffer = new TCHAR[nEnd - nStart + 1]; //검사를 위한 변수의 크기 할당
		long nLen = m_ctlRich.GetSelText(pBuffer);//글자의 범위의 크기를 구한다.

		ASSERT(nLen <= nEnd - nStart);

		pBuffer[nLen] = 0;//배열의 마지막글자에 NULL을 입력해 끝임을 알린다.
//지정된 범위의 문자를 검색하기위한	변수 지정.
		TCHAR *pStart, *pPtr;
		pStart = pPtr = pBuffer;

		TCHAR* pSymbolStart = NULL;
		TCHAR* pTStart=NULL;
		SymbolColor ic;

		while (*pPtr != 0) {
			TCHAR ch = *pPtr;
// '<' 문자가 나올때 검색을 시작해서 '>' 문자가 나올 때까지의 
// 구문을 임시로 pTStart 변수에 저장한다.
			if(ch=='<')
			{
				pTStart=pPtr;
				do{
					ch=*(++pPtr);
				}while(ch!='>');
				*pPtr=0;
// pTStart에 저장된 구문이 끝날때까지 검색을 한다.
				while(*pTStart!=0){

				ch=*pTStart;

				if(ch=='!')
				{//주석 처리 부분
				pSymbolStart=pTStart;
				do{
					ch=*(++pTStart);
				}while(*pTStart!=0);
				ic=m_icComment;

				}else if(ch=='"')
				{//공백 처리 부분
					pSymbolStart=pTStart;
					TCHAR ch1=ch;
					do{
						ch=*(++pTStart);
					}while(ch!='"');
					if(ch==ch1) pTStart++;
					ic=m_icString;

				}else if(_istalpha(ch)||ch=='-')
					{//알파벳이나 '-'문자일때의 검색
						pSymbolStart=pTStart;
						do{
							ch=*(++pTStart);
						}while(_istalnum(ch)||ch=='-');
						*pTStart=0;
						//태그를 검색
						int nPos=IsTagWord(pSymbolStart);
					//태그와 속성을 지정해준다.
						if(nPos>=0)
						{
							ChangeCase(nStart + pSymbolStart - pBuffer, nStart + pTStart - pBuffer, 
								m_strTagWords.Mid(nPos+1, pTStart - pSymbolStart));
							ic=m_icTagWord;
						} else{
							//속성을 검색
							nPos=IsProperty(pSymbolStart);
							if(nPos>=0)
							{
								ChangeCase(nStart + pSymbolStart - pBuffer, nStart + pTStart - pBuffer, 
										m_strProperties.Mid(nPos+1, pTStart - pSymbolStart));
								ic = m_icProperty;
							} else{
								pSymbolStart=NULL;
							}

						}

						*pTStart=ch;
					}else{
						pTStart++;
					}
// 위에서 검색된 결과로 색을 바꾼다.
					if (pSymbolStart != NULL) {
						ASSERT(pSymbolStart < pTStart);
						SetFormatRange(nStart + pStart - pBuffer, nStart + pSymbolStart - pBuffer, FALSE, RGB(0,0,0));
						SetFormatRange(nStart + pSymbolStart - pBuffer, nStart + pTStart - pBuffer, ic.bBold, ic.clrColor);
						pStart = pTStart;
						pSymbolStart = 0;
					} else if (*pPtr == 0)
						SetFormatRange(nStart + pStart - pBuffer, nStart + pTStart - pBuffer, FALSE, RGB(0,0,0));
				}
			}
			pPtr++;
		}
		

	} catch(...){}

	delete [] pBuffer;

	m_ctlRich.SetSel(crOldSel);
	m_ctlRich.HideSelection(FALSE, FALSE);
	UnlockWindowUpdate();

	m_bInForcedChange = FALSE;
}

void CWebEditorView::SetFormatRange(int nStart, int nEnd, BOOL bBold, COLORREF clr)
{
// 문자의 처음과 끝의 범위를 받아서 글자의 포멧을 바꾼다.
	if (nStart >= nEnd)
		return;

	m_ctlRich.SetSel(nStart, nEnd);

	DWORD dwEffects = bBold?CFE_BOLD:0;

	CHARFORMAT cfm;
	cfm.cbSize = sizeof(cfm);
    m_ctlRich.GetSelectionCharFormat(cfm);
	
	if ((cfm.dwMask & CFM_COLOR)  && cfm.crTextColor == clr && 
		(cfm.dwMask & CFM_BOLD) && (cfm.dwEffects & CFE_BOLD) == dwEffects)
		return;

	cfm.dwEffects = dwEffects;
	cfm.crTextColor = clr;
	cfm.dwMask = CFM_BOLD | CFM_COLOR;

	m_ctlRich.SetSelectionCharFormat(cfm);
}

void CWebEditorView::ChangeCase(int nStart, int nEnd, LPCTSTR lpszStr)
{
	ASSERT((nEnd - nStart) == (int)_tcslen(lpszStr));

	if (!m_bCaseSensitive && m_bChangeCase) {
		m_ctlRich.SetSel(nStart, nEnd);
		m_ctlRich.ReplaceSel(lpszStr);
	}

}

int CWebEditorView::IsTagWord(LPCTSTR lpszSymbol)
{
// 태그인지를 구분해 준다.
	CString strSymbol; 
	strSymbol.Format(" %s ", lpszSymbol);
	if (!m_bCaseSensitive) 
		strSymbol.MakeLower();
				
	return m_strTagWordsLower.Find(strSymbol);

}

int CWebEditorView::IsProperty(LPCTSTR lpszSymbol)
{
// 속성인지를 구분해 준다.
	CString strSymbol; strSymbol.Format(" %s ", lpszSymbol);
	if (!m_bCaseSensitive) 
		strSymbol.MakeLower();
				
	return m_strPropertiesLower.Find(strSymbol);

}

void CWebEditorView::SetCommentColor(COLORREF clr, BOOL bBold)
{
// 주석의 색을 지정한다.
	m_icComment.clrColor=clr;
	m_icComment.bBold=bBold;
}

/*void CWebEditorView::OnProtected(NMHDR* pNMHDR, LRESULT* pResult)
{
	ENPROTECTED* pEP = (ENPROTECTED*)pNMHDR;

	// determine type of change will occur
	switch (pEP->msg) {
	case WM_KEYDOWN:
		switch (pEP->wParam) {
		case VK_DELETE:
			m_changeType = ctDelete;
			break;
		case VK_BACK:
			m_changeType = ctBack;
			break;
		default:
			m_changeType = ctUnknown;
			break;
		}
		break;
	case EM_REPLACESEL:
	case WM_CHAR:
		m_changeType = ctReplSel;
		break;
	case WM_PASTE:
		m_changeType = (m_changeType == ctCut)?ctMove:ctPaste;
		break;
	case WM_CUT:
		m_changeType = ctCut;
		break;
	default:
		m_changeType = ctUnknown;
		break;
	};

	if (pEP->msg != EM_SETCHARFORMAT && m_changeType != ctMove)
		m_crOldSel = pEP->chrg;

	*pResult = FALSE;
}
*/

LRESULT CWebEditorView::OnSetText(WPARAM wParam, LPARAM lParam)
{
	LRESULT res = Default();
	FormatAll();
	return res;	
}

// 태그 지정
static LPCTSTR szKeywords = " html address applet area a base basefont big blockquote body br "
"b caption center cite code dd dfn dir div dl dt em font "
"form h1 h2 h3 h4 h5 h6 hr img "
"input IsIndex i kbd link li map menu meta ol option param pre p samp script "
"select small strike strong style sub sup table td textarea th title tr tt ul u var head ";
// 속성 지정
static LPCTSTR szConstants = " SRC ALT ALIGN HEIGHT WIDTH "
"BORDER HSPACE VSPACE USEMAP ISMAP CODEBASE CODE NAME "
"SHAPE BACKGROUND BGCOLOR "
"TEXT LINK COORDS HREF NOHREF "
"REL REV SIZE VLINK ALINK CLEAR COMPACT "
"COLOR ACTION METHOD ENCTYPE NOSHADE "
"TYPE VALUE CHECKED MAXLENGTH PROMPT HTTP-EQUIV "
"CONTENT START SELECTED MULTIPLE CELLSPACING "
"CELLPADDING ROWSPAN COLSPAN NOWRAP FACE LANG ";

void CWebEditorView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();
	
	InitVar(); //각종 변수의 초기화 함수

	Initialize(); //리치 에디트 키워드 색변환 코드 초기화

	SetCaseSensitive(FALSE);
// 위에 지정한 키워드와 속성을 저장한다.
	AddTagWords(szKeywords);
	AddProperties(szConstants);
// 초기 HTML 태그를 생성한다.
	CMainFrame* pFrame=(CMainFrame*)AfxGetMainWnd();
	CWebEditorApp* pApp=(CWebEditorApp*)AfxGetApp();

	if(pApp->m_strPath=="")
	{
		CString str;
		str="<html>\n<head>\n<title></title>\n</head>\n<body>\n\n\n\n</body>\n</html>";
		m_ctlRich.SetWindowText(str);
		CPoint chPos=m_ctlRich.GetCharPos(45);
		char szHome[MAX_PATH];
		::GetCurrentDirectory (sizeof (szHome), szHome);
	
		pApp->m_strPath.Format("%s\\noname.html",szHome);
	}
	else
	{
	// 초기 HTML 코드를 파일로부터 읽어서 나타낸다.
		CFile file;
		file.Open(pApp->m_strPath, CFile::modeRead);

		char Text[65535];
		ZeroMemory(Text, sizeof(Text));// 이 과정이 필요

		file.Read(Text, 65534);
		file.Close();

		m_ctlRich.SetWindowText(Text);
		m_ctlRich.UpdateWindow();

	}
	m_ctlRich.SetSel(0,0);

}


BOOL CWebEditorView::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{

	return CFormView::Create(lpszClassName, lpszWindowName, dwStyle, rect, pParentWnd, nID, pContext);
}

void CWebEditorView::OnSize(UINT nType, int cx, int cy) 
{
	CFormView::OnSize(nType, cx, cy);
	if(m_ctlRich.m_hWnd)
		m_ctlRich.MoveWindow(0,0,cx,cy);	
}

void CWebEditorView::OnChangeRich() 
{
// 리치 에디트의 각종 이벤트를 감지한다.
if (m_bInForcedChange)
		return;

	CHARRANGE crCurSel; 
	m_ctlRich.GetSel(crCurSel);

	if (m_changeType == ctMove && crCurSel.cpMin == crCurSel.cpMax) {
		// cut was canceled, so this is paste operation
		m_changeType = ctPaste;
	}

	switch(m_changeType) {
	case ctReplSel:// old=(x,y) -> cur=(x+len,x+len)
	case ctPaste:  // old=(x,y) -> cur=(x+len,x+len)
		FormatTextLines(m_crOldSel.cpMin, crCurSel.cpMax);
		break;
	case ctDelete: // old=(x,y) -> cur=(x,x)
	case ctBack:   // old=(x,y) -> cur=(x,x), newline del => old=(x,x+1) -> cur=(x-1,x-1)
	case ctCut:    // old=(x,y) -> cur=(x,x)
		FormatTextLines(crCurSel.cpMin, crCurSel.cpMax);
		break;
	case ctUndo:   // old=(?,?) -> cur=(x,y)
		FormatTextLines(crCurSel.cpMin, crCurSel.cpMax);
		break;
	case ctMove:   // old=(x,x+len) -> cur=(y-len,y) | cur=(y,y+len)
		FormatTextLines(crCurSel.cpMin, crCurSel.cpMax);
		if (crCurSel.cpMin > m_crOldSel.cpMin) // move after
			FormatTextLines(m_crOldSel.cpMin, m_crOldSel.cpMin);
		else // move before
			FormatTextLines(m_crOldSel.cpMax, m_crOldSel.cpMax);
		break;
	default:
		FormatAll();
		break;
	}

	//undo action does not call OnProtected, so make it default
	m_changeType = ctUndo;		// send this notification unless you override the CFormView::OnInitDialog()
	// function to send the EM_SETEVENTMASK message to the control
	// with the ENM_CHANGE flag ORed into the lParam mask.
	
	// TODO: Add your control notification handler code here
		
}

void CWebEditorView::OnProtectedRich(NMHDR* pNMHDR, LRESULT* pResult) 
{
	ENPROTECTED* pEP = (ENPROTECTED*)pNMHDR;

	// 리치 에디트의 변화를 감지해서 정의한다.
	switch (pEP->msg) {
	case WM_KEYDOWN:
		switch (pEP->wParam) {
		case VK_DELETE:
			m_changeType = ctDelete;
			break;
		case VK_BACK:
			m_changeType = ctBack;
			break;
		default:
			m_changeType = ctUnknown;
			break;
		}
		break;
	case EM_REPLACESEL:
	case WM_CHAR:
		m_changeType = ctReplSel;
		break;
	case WM_PASTE:
		m_changeType = (m_changeType == ctCut)?ctMove:ctPaste;
		break;
	case WM_CUT:
		m_changeType = ctCut;
		break;
	default:
		m_changeType = ctUnknown;
		break;
	};

	if (pEP->msg != EM_SETCHARFORMAT && m_changeType != ctMove)
		m_crOldSel = pEP->chrg;

	*pResult = FALSE;
}

void CWebEditorView::OnSelchangeRich(NMHDR* pNMHDR, LRESULT* pResult) 
{
	SELCHANGE *pSelChange = reinterpret_cast<SELCHANGE *>(pNMHDR);
	// TODO: The control will not send this notification unless you override the
	// CFormView::OnInitDialog() function to send the EM_SETEVENTMASK message
	// to the control with the ENM_SELCHANGE flag ORed into the lParam mask.
	
	// TODO: Add your control notification handler code here
	
	*pResult = 0;
}

int CWebEditorView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CFormView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// 리치 에디트 컨트롤을 생성한다.
	CRect rcClient;
	GetClientRect(rcClient);
	DWORD dwStyle=WS_CHILD|WS_VISIBLE|WS_HSCROLL|WS_VSCROLL|ES_AUTOHSCROLL|ES_AUTOVSCROLL|ES_LEFT
		|ES_MULTILINE|ES_WANTRETURN;
	m_ctlRich.Create(dwStyle,rcClient,this,IDC_RICH);
	
	return 0;
}

void CWebEditorView::InitVar()
{
// 뷰의 변수들의 초기화 과정
	m_bCaseSensitive=FALSE;
	m_bChangeCase=TRUE;

	SetTagColor(RGB(0,0,255),TRUE);
	SetPropertyColor(RGB(255,0,255),FALSE);
	SetCommentColor(RGB(0,128,0),FALSE);
	m_icString.clrColor=RGB(128,128,255);
	m_icString.bBold=FALSE;

	m_bInForcedChange=FALSE;
	m_changeType=ctUndo;
	m_crOldSel.cpMin=m_crOldSel.cpMax=0;

}

void CWebEditorView::FileOpen(CString str)
{

		CFile file;
		file.Open(str, CFile::modeRead);

		char buffer[65535];
		ZeroMemory(buffer, sizeof(buffer)); // 이 과정이 필요

		file.Read(buffer, 65534);
		file.Close();

		m_strText = buffer;
		m_ctlRich.SetWindowText(m_strText);
}

void CWebEditorView::OnEditCopy() 
{
	m_ctlRich.Copy();	
}

void CWebEditorView::OnEditCut() 
{
	m_ctlRich.Cut();	
}

void CWebEditorView::OnEditPaste() 
{
	m_ctlRich.Paste();	
}

void CWebEditorView::OnUpdateEditPaste(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_ctlRich.CanPaste());	
}

void CWebEditorView::OnEditUndo() 
{
	m_ctlRich.Undo();	
}

void CWebEditorView::OnUpdateEditUndo(CCmdUI* pCmdUI) 
{
	pCmdUI->Enable(m_ctlRich.CanUndo());	
}

void CWebEditorView::OnInsertimg() 
{	//이미지 삽입 대화 상자
	CInsertImg dlg;
	CString strTag;

	if(dlg.DoModal()==IDOK)
	{
		CString str;
		if(dlg.m_strImgPath!="")
		{
			str=dlg.m_strImgPath+"/"+dlg.m_strFile;
		}
		else
		{
			str=dlg.m_strImgFile;
		}

		strTag.Format("<img src=\"%s\">",str);

		m_ctlRich.ReplaceSel(strTag);
	}
}



void CWebEditorView::OnHyperlink() 
{	//하이퍼링크 삽입 대화 상자
	CHyperLinkDlg dlg;
	CString strText=m_ctlRich.GetSelText();

		
	if(dlg.DoModal()==IDOK)
	{

		CString strLink;
		if(dlg.m_strFrame!="")
		{
			strLink.Format("<a href=\"%s//%s\" target=\"%s\">%s</a>",
				dlg.m_strHyperLink,dlg.m_strUrl,dlg.m_strFrame,strText);
		}
		else
		{
			strLink.Format("<a href=\"%s%s\">%s</a>",dlg.m_strHyperLink,
				dlg.m_strUrl,strText);
		}

		m_ctlRich.ReplaceSel(strLink);
	}
}

void CWebEditorView::OnMakebutton() 
{	//버튼 만들기
	CBtnDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		switch(dlg.m_rdKind)
		{
		case 0:
			strText.Format("<input type=\"BUTTON\" name=\"%s\" value=\"%s\">\n",
				dlg.m_strBtnName,dlg.m_strBtnValue);
			break;
		case 1:
			strText.Format("<input type=\"SUBMIT\" name=\"%s\" value=\"%s\">\n",
				dlg.m_strBtnName,dlg.m_strBtnValue);
			break;
		case 2:
			strText.Format("<input type=\"RESET\" name=\"%s\" value=\"%s\">\n",
				dlg.m_strBtnName,dlg.m_strBtnValue);
			break;
		}
		m_ctlRich.ReplaceSel(strText);
	}
	
}

void CWebEditorView::OnMakeoption() 
{	//라디오 버튼 만들기
	CMakeRadioDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		if(dlg.m_rdRadio==0)
			strText.Format("<input type=\"RADIO\" Checked name=\"%s\" value=\"%s\">\n",
				dlg.m_strGName,dlg.m_strRadioValue);
		else
			strText.Format("<input type=\"RADIO\" name=\"%s\" value=\"%s\">\n",
				dlg.m_strGName,dlg.m_strRadioValue);

		m_ctlRich.ReplaceSel(strText);
	}
}

void CWebEditorView::OnMakecheck() 
{	//체크 박스 만들기
	CMakeCheckDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		if(dlg.m_rdCheck==0)
			strText.Format("<input type=\"CHECKBOX\" Checked name=\"%s\" value=\"%s\">\n",
				dlg.m_strCheckName,dlg.m_strCheckValue);
		else
			strText.Format("<input type=\"CHECKBOX\" name=\"%s\" value=\"%s\">\n",
				dlg.m_strCheckName,dlg.m_strCheckValue);

		m_ctlRich.ReplaceSel(strText);
	}
}

void CWebEditorView::OnMaketext() 
{	//텍스트 박스 만들기 다이얼로그
	CMakeTextDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		CString strSize;
		if(dlg.m_strBoxSize=="")
			strSize="20";
		else
			strSize=dlg.m_strBoxSize;

		if(dlg.m_rdText==0)
			strText.Format("<input type=\"PASSWORD\" name=\"%s\" value=\"%s\" size=\"%s\">\n",
				dlg.m_strTextName,dlg.m_strTextValue,strSize);
		else
			strText.Format("<input type=\"TEXT\" name=\"%s\" value=\"%s\" size=\"%s\">\n",
				dlg.m_strTextName,dlg.m_strTextValue,strSize);
		m_ctlRich.ReplaceSel(strText);
	}

}

void CWebEditorView::OnMaketextarea() 
{	//사용자 정의 입력 문구 다이얼로그
	CMakeTextareaDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		strText.Format("<textarea name=\"%s\" rows=\"%s\" cols=\"%s\">\n",
			dlg.m_strAreaName,dlg.m_strAreaLine,dlg.m_strAreaWidth);
		if(dlg.m_strAreaValue!="")
			strText=strText+dlg.m_strAreaValue+"\n</textarea>\n";
		else
			strText=strText+"</textarea>\n";

		m_ctlRich.ReplaceSel(strText);
	}
}

void CWebEditorView::OnMakecombo() 
{// 콤보 박스 만들기 다이얼로그
	CMakeCombo dlg;
	if(dlg.DoModal()==IDOK)
	{
		CString strText;
		if(dlg.m_rdCombo==0)
			strText.Format("<select name=\"%s\" MULTIFUL size=\"%s\">\n",
				dlg.m_strComboName,dlg.m_strComboHeight);
		else
			strText.Format("<select name=\"%s\" size=\"%s\">\n",
				dlg.m_strComboName,dlg.m_strComboHeight);

		CString strList;
		if(dlg.m_nCount!=0)
		{
			for(int i=0;i<dlg.m_nCount;i++)
			{
				CString strItem;
				CString strStatus;
				CString strValue;

				strItem=dlg.m_strItemArray.GetAt(i);
				strStatus=dlg.m_strStatusArray.GetAt(i);
				strValue=dlg.m_strValueArray.GetAt(i);

				if(strItem!=strValue)
				{
					if(strStatus=="예")
						strList.Format("<option selected value=\"%s\">%s</option>\n",
							strValue,strItem);
					else if(strItem==strValue)
						strList.Format("<option value=\"%s\">%s</option>\n",
							strValue,strItem);
				}else
				{
					if(strStatus=="예")
						strList.Format("<option selected>%s</option>\n",
							strItem);
					else if(strItem==strValue)
						strList.Format("<option>%s</option>\n",
							strItem);
				}

				strText=strText+strList;
			}
		}
		strText=strText+"</select>\n";
		m_ctlRich.ReplaceSel(strText);
	}
}

void CWebEditorView::OnMakeline() 
{//라인 생성 태그, <hr>
	CString strText;
	strText.Format("<HR>\n");
	m_ctlRich.ReplaceSel(strText);			
	
}

void CWebEditorView::OnCenter() 
{//중앙 정렬 태그 생성, <center>
	CString strText;
	strText.Format("<CENTER> </CENTER>\n");
	m_ctlRich.ReplaceSel(strText);	 	
}

void CWebEditorView::OnTable() 
{// 표 생성 태그 다이얼로그
	CMakeTableDlg dlg;
	if(dlg.DoModal()==IDOK)
	{
		UpdateData(TRUE);
	    CString strText;
		CString strRow="<TR>\n";
		CString strRowEnd="\n</TR>\n";
		CString strData="<TD></TD>";

        strText.Format("<table border=\"%d\" width=\"%d%%\" height=\"%d%%\" cellpadding=\"%d\" cellspacing=\"%d\">\n",
	      dlg.m_tbBorderEdit, dlg.m_tbWidthEdit, dlg.m_tbHeightEdit,
	      dlg.m_tbPaddingEdit, dlg.m_tbSpacingEdit);

	    for(int i=1 ;i <= dlg.m_tbrowSpin; i++)
		{
            strText = strText + strRow;
			for(int j=1;j <=dlg.m_tbdataSpin; j++)
                       strText = strText + strData;
			
			strText= strText + strRowEnd;
		}

	   strText = strText + "</table>\n";
		
		m_ctlRich.ReplaceSel(strText);	
	}
}

void CWebEditorView::OnFont() 
{//폰트 바꾸기 다이얼로그
	CFontDialog dlg;
	CString strText=m_ctlRich.GetSelText();

	if(dlg.DoModal()==IDOK)
	{
		CString strFont;
		strFont="<font";

		CString strFace;
		strFace.Format(" style=\"font:%dpt %s;",dlg.GetSize()/10,dlg.GetFaceName());
		strFont=strFont+strFace;

		CString strColor;
		strColor.Format("color:%s;",ChangeColorFormat(dlg.GetColor()));
		strFont=strFont+strColor;

		if(dlg.IsBold())
			strFont=strFont+"font-weight:bold;";
		if(dlg.IsItalic())
			strFont=strFont+"font-style:italic;";

		strFont=strFont+"\">\n"+strText+"\n</font>";

		m_ctlRich.ReplaceSel(strFont);	
			
	}
		
}

void CWebEditorView::OnBodytag() 
{//body 태그의 속성 바꾸기 다이얼로그
	CBodyDlg dlg;
	if(dlg.DoModal()==IDOK)
	{

		CString str;
		if(dlg.m_strImgPath=="")
			str.Format("body BGCOLOR=\"%s\" TEXT=\"%s\" LINK=\"%s\" VLINK=\"%s\" ALINK=\"%s\"",
				ChangeColorFormat(dlg.m_crBKColor),ChangeColorFormat(dlg.m_crTextColor),
				ChangeColorFormat(dlg.m_crLinkColor),ChangeColorFormat(dlg.m_crVLinkColor),
				ChangeColorFormat(dlg.m_crALinkColor));
		else
			str.Format("body BACKGROUND=\"%s\" TEXT=\"%s\" LINK=\"%s\" VLINK=\"%s\" ALINK=\"%s\"",
				dlg.m_strImgPath,ChangeColorFormat(dlg.m_crTextColor),
				ChangeColorFormat(dlg.m_crLinkColor),ChangeColorFormat(dlg.m_crVLinkColor),
				ChangeColorFormat(dlg.m_crALinkColor));

		FINDTEXTEX pFindText;
		pFindText.chrg.cpMin=0;
		pFindText.chrg.cpMax=-1;
		pFindText.lpstrText="body";
		
		m_ctlRich.FindText(FR_MATCHCASE,&pFindText );
		if(!bBodyChange)
		{
			m_ctlRich.SetSel(pFindText.chrgText);
			bBodyChange=TRUE;
			m_ctlRich.ReplaceSel(str);
			m_ctlRich.UpdateWindow();

		}else
		{
			CHARRANGE crText=pFindText.chrgText;
			pFindText.chrg.cpMin=crText.cpMax;
			pFindText.lpstrText=">";
			m_ctlRich.FindText(FR_MATCHCASE,&pFindText);
			m_ctlRich.SetSel(crText.cpMin,pFindText.chrgText.cpMin);

			m_ctlRich.ReplaceSel(str);
			m_ctlRich.UpdateWindow();
		}


	}	
}

CString CWebEditorView::ChangeColorFormat(COLORREF cr)
{//색을 RGB 포멧의 스트링으로 바꾸어주는 모듈
	CString str;
	CString r,g,b;

	if(GetRValue(cr)==0)
		r="00";
	else if(GetRValue(cr)>0 && GetRValue(cr)<=15)
		r.Format("0%x",GetRValue(cr));
	else
		r.Format("%x",GetRValue(cr));

	if(GetGValue(cr)==0)
		g="00";
	else if(GetGValue(cr)>0 && GetGValue(cr)<=15)
		g.Format("0%x",GetGValue(cr));
	else
		g.Format("%x",GetGValue(cr));

	if(GetBValue(cr)==0)
		b="00";
	else if(GetBValue(cr)>0 && GetBValue(cr)<=15)
		b.Format("0%x",GetBValue(cr));
	else
		b.Format("%x",GetBValue(cr));

	str.Format("#%s%s%s",r,g,b);
	return str;
}