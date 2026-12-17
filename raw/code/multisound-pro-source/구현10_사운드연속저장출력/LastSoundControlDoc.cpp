// LastSoundControlDoc.cpp : implementation of the CLastSoundControlDoc class
//

#include "stdafx.h"
#include "LastSoundControl.h"

#include "LastSoundControlDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlDoc

IMPLEMENT_DYNCREATE(CLastSoundControlDoc, CDocument)

BEGIN_MESSAGE_MAP(CLastSoundControlDoc, CDocument)
	//{{AFX_MSG_MAP(CLastSoundControlDoc)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlDoc construction/destruction

CLastSoundControlDoc::CLastSoundControlDoc()
{
	//변수를 초기화 시켜줌 
	isRecord = FALSE;//녹음버튼의 클릭여부를 검사(OnDraw()로 뿌려줄때 검사하기 위해
	isFile = FALSE; //포인터 변수를 delete 시키고 새로 만들어 주기 위해
	nFileSize = 0;
	SamplingRate = 0;
	Resolution = 0;

  m_pWaveFileReader = new CWaveSoundRead();
	m_pWaveFileWriter = new CWaveSoundWrite();
}

CLastSoundControlDoc::~CLastSoundControlDoc()
{
	delete m_pWaveFileReader;
	delete m_pWaveFileWriter;
}

BOOL CLastSoundControlDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlDoc serialization

void CLastSoundControlDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlDoc diagnostics

#ifdef _DEBUG
void CLastSoundControlDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CLastSoundControlDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CLastSoundControlDoc commands
