// ImageDoc.cpp : implementation of the CImageDoc class
//

#include "stdafx.h"
#include "Image.h"

#include "ImageDoc.h"
#include "ImageView.h"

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
	ON_COMMAND(ID_IMAGE_FLIP, OnImageFlip)
	ON_COMMAND(ID_IMAGE_MIRROR, OnImageMirror)
	ON_COMMAND(ID_IMAGE_ROTATELEFT, OnImageRotateleft)
	ON_COMMAND(ID_IMAGE_ROTATERIGHT, OnImageRotateright)
	ON_COMMAND(ID_IMAGE_ROTATE30, OnImageRotate30)
	ON_COMMAND(ID_IMAGE_ENLARGE, OnImageEnlarge)
	ON_COMMAND(ID_IMAGE_SHIRINK, OnImageShirink)
	ON_COMMAND(ID_IMAGE_CROP, OnImageCrop)
	ON_COMMAND(ID_IMAGE_EXPEND, OnImageExpend)
	ON_COMMAND(ID_IMAGE_THUMBNAIL, OnImageThumbnail)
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



void CImageDoc::OnImageFlip() 
{
	m_pImage->Flip();
	UpdateAllViews(NULL);

/*	RGBQUAD color1, color2;
	DWORD x, y;
	DWORD cy = m_pImage->GetHeight();
	DWORD cx = m_pImage->GetWidth();

	for(y=0 ; y<cy/2 ; y++)
	for(x=0 ; x<cx ; x++)
	{
		color1 = m_pImage->GetPixelColor(x, y);
		color2 = m_pImage->GetPixelColor(x, cy-1-y);

		m_pImage->SetPixelColor(x, y, color2);
		m_pImage->SetPixelColor(x, cy-1-y, color1);
	}
	
	UpdateAllViews(NULL);
*/
}

void CImageDoc::OnImageMirror() 
{
	m_pImage->Mirror();
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageRotateleft() 
{
	m_pImage->RotateLeft();
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageRotateright() 
{
	m_pImage->RotateRight();
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageRotate30() 
{
	m_pImage->Rotate(30);
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageEnlarge() 
{
	DWORD cx = m_pImage->GetWidth();
	DWORD cy = m_pImage->GetHeight();

	m_pImage->Resample((DWORD)(cx*1.5), (DWORD)(cy*1.5));
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageShirink() 
{
	DWORD cx = m_pImage->GetWidth();
	DWORD cy = m_pImage->GetHeight();

	m_pImage->Resample((DWORD)(cx*0.5), (DWORD)(cy*0.5));
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageCrop() 
{
	DWORD x1 = m_pImage->GetWidth()/10;
	DWORD x2 = m_pImage->GetWidth()*9/10;
	DWORD y1 = m_pImage->GetHeight()/10;
	DWORD y2 = m_pImage->GetHeight()*9/10;

	m_pImage->Crop(x1, y1, x2, y2);
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageExpend() 
{
	DWORD cx = m_pImage->GetWidth()/10;
	DWORD cy = m_pImage->GetHeight()/10;

	RGBQUAD backColor = {255, 255, 255, 0};

	m_pImage->Expand(cx, cy, cx, cy, backColor);
	UpdateAllViews(NULL);
}

void CImageDoc::OnImageThumbnail() 
{
	RGBQUAD backColor = {255, 255, 255, 0};

	m_pImage->Thumbnail(100, 100, backColor);
	UpdateAllViews(NULL);
}

