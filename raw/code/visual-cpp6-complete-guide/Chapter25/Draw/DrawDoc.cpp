// DrawDoc.cpp : implementation of the CDrawDoc class
//

#include "stdafx.h"
#include "Draw.h"

#include "DrawDoc.h"
#include "Stroke.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CDrawDoc

IMPLEMENT_DYNCREATE(CDrawDoc, CDocument)

BEGIN_MESSAGE_MAP(CDrawDoc, CDocument)
	//{{AFX_MSG_MAP(CDrawDoc)
	ON_COMMAND(ID_FILE_TEXTEXPORT, OnFileTextexport)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDrawDoc construction/destruction

CDrawDoc::CDrawDoc()
{
	// TODO: add one-time construction code here

}

CDrawDoc::~CDrawDoc()
{
}

BOOL CDrawDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CDrawDoc serialization

void CDrawDoc::Serialize(CArchive& ar)
{
	m_strokeList.Serialize(ar);
}

/////////////////////////////////////////////////////////////////////////////
// CDrawDoc diagnostics

#ifdef _DEBUG
void CDrawDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CDrawDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CDrawDoc commands

void CDrawDoc::DeleteContents() 
{
	while (!m_strokeList.IsEmpty())
	{
		delete m_strokeList.RemoveHead();
	}
	
	CDocument::DeleteContents();
}

void CDrawDoc::OnFileTextexport() 
{
	char szFilter[] = "Text File (*.txt)|*.txt|All Files(*.*)|*.*||";
	CFileDialog dlg(FALSE, "txt", NULL, OFN_HIDEREADONLY, szFilter);
	if(IDOK == dlg.DoModal())
	{
		TRY
		{
			CFile file;
			file.Open(dlg.GetPathName(), CFile::modeCreate|CFile::modeWrite);
			CArchive ar(&file, CArchive::store);
		
			CString str;
			POSITION pos = m_strokeList.GetHeadPosition();
			while(pos)
			{
				CStroke *pStroke = m_strokeList.GetNext(pos);
			
				str.Format("Pen Thickness: %d\r\n", pStroke->m_nPenThickness);
				ar.WriteString(str);

				str.Format("Pen Color: RGB(%d, %d, %d)\r\n", 
					GetRValue(pStroke->m_PenColor),
					GetGValue(pStroke->m_PenColor),
					GetBValue(pStroke->m_PenColor));
				ar.WriteString(str);

				for(int i=0 ; i<pStroke->m_ptArray.GetSize() ; i++)
				{
					str.Format("(%d, %d)\r\n", 
						pStroke->m_ptArray[i].x, pStroke->m_ptArray[i].y);
					ar.WriteString(str);
				}
				ar.WriteString("\r\n");
			}
		}
		CATCH(CFileException, e)
		{
			e->ReportError();
		}
		END_CATCH
	}
}
