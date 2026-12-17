// ImageDoc.cpp : implementation of the CImageDoc class
//

#include "stdafx.h"
#include "Image.h"

#include "ImageDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CImageDoc

IMPLEMENT_DYNCREATE(CImageDoc, CDocument)

BEGIN_MESSAGE_MAP(CImageDoc, CDocument)
	//{{AFX_MSG_MAP(CImageDoc)
	ON_COMMAND(ID_EDIT_COPY, OnEditCopy)
	ON_COMMAND(ID_IMAGE_NEGATIVE, OnImageNegative)
	ON_COMMAND(ID_IMAGE_BRIGHTEN, OnImageBrighten)
	ON_COMMAND(ID_IMAGE_DARKEN, OnImageDarken)
	ON_COMMAND(ID_IMAGE_CONTRAST_INCREASE, OnImageContrastIncrease)
	ON_COMMAND(ID_IMAGE_CONTRAST_DECREASE, OnImageContrastDecrease)
	ON_COMMAND(ID_IMAGE_SOFTENING, OnImageSoftening)
	ON_COMMAND(ID_IMAGE_SHAPEN, OnImageShapen)
	ON_COMMAND(ID_IMAGE_EDGE, OnImageEdge)
	ON_COMMAND(ID_IMAGE_EMBOSS, OnImageEmboss)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CImageDoc construction/destruction

CImageDoc::CImageDoc()
{
	m_pImage = NULL;
}

CImageDoc::~CImageDoc()
{
}

BOOL CImageDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CImageDoc serialization

void CImageDoc::Serialize(CArchive& ar)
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
// CImageDoc diagnostics

#ifdef _DEBUG
void CImageDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CImageDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CImageDoc commands

BOOL CImageDoc::OnOpenDocument(LPCTSTR lpszPathName) 
{
	if (!CDocument::OnOpenDocument(lpszPathName))
		return FALSE;
	
	m_pImage = new CxImage;
	m_pImage->Load(lpszPathName, CxImage::FindType(lpszPathName));
	
	return TRUE;
}

void CImageDoc::DeleteContents() 
{
	if(m_pImage)
		delete m_pImage;
	
	CDocument::DeleteContents();
}

BOOL CImageDoc::OnSaveDocument(LPCTSTR lpszPathName) 
{
	return m_pImage->Save(lpszPathName, CxImage::FindType(lpszPathName));
}


void CImageDoc::OnEditCopy() 
{
	HANDLE hDIB = m_pImage->CopyToHandle();

	if (::OpenClipboard(AfxGetMainWnd()->GetSafeHwnd())) {
		if(::EmptyClipboard()) {
			if (::SetClipboardData(CF_DIB, hDIB) == NULL ) {
				AfxMessageBox( "Unable to set Clipboard data" );
			}
		}
	}
	::CloseClipboard();	
}


void CImageDoc::OnImageNegative() 
{
	m_pImage->Negative();
	UpdateAllViews(NULL);

/*	RGBQUAD color;
	DWORD x, y;

	for(y=0 ; y<m_pImage->GetHeight() ; y++)
	for(x=0 ; x<m_pImage->GetWidth() ; x++)
	{
		color = m_pImage->GetPixelColor(x, y);

		color.rgbRed = ~color.rgbRed;
		color.rgbGreen = ~color.rgbGreen;
		color.rgbBlue = ~color.rgbBlue;
		
		m_pImage->SetPixelColor(x, y, color);
	}
	
	UpdateAllViews(NULL);
*/
}

void CImageDoc::OnImageBrighten() 
{
	m_pImage->Light(30);
	UpdateAllViews(NULL);

/*	RGBQUAD color;
	DWORD x, y;

	for(y=0 ; y<m_pImage->GetHeight() ; y++)
	for(x=0 ; x<m_pImage->GetWidth() ; x++)
	{
		color = m_pImage->GetPixelColor(x, y);

		color.rgbRed = __min(255, color.rgbRed+30);
		color.rgbGreen = __min(255, color.rgbGreen+30);
		color.rgbBlue = __min(255, color.rgbBlue+30);
		
		m_pImage->SetPixelColor(x, y, color);
	}
	
	UpdateAllViews(NULL);
*/
}

void CImageDoc::OnImageDarken() 
{
	m_pImage->Light(-30);
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageContrastIncrease() 
{
	m_pImage->Light(0, 20);
	UpdateAllViews(NULL);

/*	RGBQUAD color;
	DWORD x, y;

	for(y=0 ; y<m_pImage->GetHeight() ; y++)
	for(x=0 ; x<m_pImage->GetWidth() ; x++)
	{
		color = m_pImage->GetPixelColor(x, y);

		color.rgbRed = __max(0, __min(255, color.rgbRed+(color.rgbRed-128)/5));
		color.rgbGreen = __max(0, __min(255, color.rgbGreen+(color.rgbGreen-128)/5));
		color.rgbBlue = __max(0, __min(255, color.rgbBlue+(color.rgbBlue-128)/5));
		
		m_pImage->SetPixelColor(x, y, color);
	}
	
	UpdateAllViews(NULL);
*/
}

void CImageDoc::OnImageContrastDecrease() 
{
	m_pImage->Light(0, -20);
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageSoftening() 
{
	long kernel[]={ 0, 1, 0,
					1, 2, 1,
					0, 1, 0 };

	m_pImage->Filter(kernel, 3, 6, 0);	

	UpdateAllViews(NULL);
}

void CImageDoc::OnImageShapen() 
{
	long kernel[]= { 0, -1,  0, 
					-1,  5, -1,
					 0, -1,  0 };

	m_pImage->Filter(kernel, 3, 1, 0);	

	UpdateAllViews(NULL);
}

void CImageDoc::OnImageEdge() 
{
	long kernel[]= {-1, -1, -1, 
					-1,  8, -1,
					-1, -1, -1 };

	m_pImage->Filter(kernel, 3, 0, 0);	

	UpdateAllViews(NULL);
}

void CImageDoc::OnImageEmboss() 
{
	long kernel[]= {-1, 0, 0, 
					 0, 0, 0,
					 0, 0, 1 };

	m_pImage->Filter(kernel, 3, 0, 128);	

	UpdateAllViews(NULL);
}


