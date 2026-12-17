///////////////////////////////////////////////////////////
// CDDDib.CPP: Implementation file for the DIB class.
///////////////////////////////////////////////////////////

#include "stdafx.h"
#include "CDDDib.h"

///////////////////////////////////////////////////////////
// CDDDib::CDDDib()
///////////////////////////////////////////////////////////
CDDDib::CDDDib(const char* fileName)
{
	m_pBmFileHeader = 0;
    m_pBmInfo = 0;
    m_pBmInfoHeader = 0;
    m_pRGBTable = 0;
    m_pDibBits = 0;
    m_numColors = 0;
	m_hDib=NULL;

    // Load the bitmap and initialize the class's data members.
    LoadBitmapFile(fileName);
}

///////////////////////////////////////////////////////////
// CDDDib::~CDDDib()
///////////////////////////////////////////////////////////
CDDDib::~CDDDib()
{
    // Free the memory assigned to the bitmap.
//	if(m_pBmInfo != NULL);
//	free(m_pBmInfo);
//	if(m_pBmFileHeader != NULL);
//	free(m_pBmFileHeader);
//	if(m_pBmInfoHeader != NULL);
//	free(m_pBmInfoHeader);
//	if(m_pRGBTable != NULL);
//	free(m_pRGBTable);
//	if(m_pDibBits != NULL);
//	free(m_pDibBits);
	if(m_hDib)
	{
		::GlobalUnlock(m_hDib);
		::GlobalFree(m_hDib);
	}
	
}

///////////////////////////////////////////////////////////
// CDDDib::LoadBitmapFile()
//
// This function loads a DIB from disk into memory. It also
// initializes the various class data members.
///////////////////////////////////////////////////////////
void CDDDib::LoadBitmapFile
    (const char* fileName)
{
    // Construct and open a file object.
    CFile file(fileName, CFile::modeRead);

    // Read the bitmap's file header into memory.
    BITMAPFILEHEADER bmFileHeader;
    file.Read((void*)&bmFileHeader, sizeof(bmFileHeader));

    // Check whether the file is really a bitmap.
    if (bmFileHeader.bfType != 0x4d42)
    {
        AfxMessageBox("Not a bitmap file");
        m_pBmFileHeader = 0;
        m_pBmInfo = 0;
        m_pBmInfoHeader = 0;
        m_pRGBTable = 0;
        m_pDibBits = 0;
        m_numColors = 0;
    }    
    // If the file checks out okay, continue loading.
    else
    {
        // Calculate the size of the DIB, which is the
        // file size minus the size of the file header.
        DWORD fileLength = file.GetLength();
        DWORD dibSize = fileLength - sizeof(bmFileHeader);

        // Allocate enough memory to fit the bitmap.
		m_hDib=::GlobalAlloc(GHND,dibSize);
		if(m_hDib==NULL)
			AfxMessageBox("메모리가 부족합니다.");
		BYTE* pDib=(BYTE*)::GlobalLock(m_hDib);

        // Read the bitmap into memory and close the file.
        file.Read((void*)pDib, dibSize);
        file.Close();

        // Initialize pointers to the bitmap's BITMAPINFO
        // and BITMAPINFOHEADER structures.
        m_pBmInfo = (LPBITMAPINFO) pDib;
        m_pBmInfoHeader = (LPBITMAPINFOHEADER) pDib;

        // Calculate a pointer to the bitmap's color table.
        m_pRGBTable =
            (RGBQUAD*)(pDib + m_pBmInfoHeader->biSize);

        // Get the number of colors in the bitmap.
        int m_numColors = GetDibNumColors();

        // Calculate the bitmap image's size.
        m_pBmInfoHeader->biSizeImage =
            GetDibSizeImage();

        // Make sure the biClrUsed field is initialized properly.
        if (m_pBmInfoHeader->biClrUsed == 0)
            m_pBmInfoHeader->biClrUsed = m_numColors;

        // Calculate a pointer to the bitmap's actual data.
        DWORD clrTableSize = m_numColors * sizeof(RGBQUAD);
        m_pDibBits =
            pDib + m_pBmInfoHeader->biSize + clrTableSize;
    }
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibSizeImage()
//
// This function calculates and returns the size of the
// bitmap's image in bytes.
///////////////////////////////////////////////////////////
DWORD CDDDib::GetDibSizeImage()
{
    // If the bitmap's biSizeImage field contains
    // invalid information, calculate the correct size.
    if (m_pBmInfoHeader->biSizeImage == 0)
    {
        // Get the width in bytes of a single row.
        DWORD byteWidth = (DWORD) GetDibWidth();

        // Get the height of the bitmap.
        DWORD height = (DWORD) GetDibHeight();

        // Multiply the byte width by the number of rows.
        DWORD imageSize = byteWidth * height;

        return imageSize;
    }
    // Otherwise, just return the size stored in
    // the BITMAPINFOHEADER structure.
    else
        return m_pBmInfoHeader->biSizeImage;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibWidth()
//
// This function returns the width in bytes of a single
// row in the bitmap.
///////////////////////////////////////////////////////////
UINT CDDDib::GetDibWidth()
{
    return (UINT) m_pBmInfoHeader->biWidth;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibHeight()
//
// This function returns the bitmap's height in pixels.
///////////////////////////////////////////////////////////
UINT CDDDib::GetDibHeight()
{
    return (UINT) m_pBmInfoHeader->biHeight;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibNumColors()
//
// This function returns the number of colors in the bitmap.
///////////////////////////////////////////////////////////
UINT CDDDib::GetDibNumColors()
{
    if ((m_pBmInfoHeader->biClrUsed == 0) &&
          (m_pBmInfoHeader->biBitCount < 9))
        return (1 << m_pBmInfoHeader->biBitCount);
    else
        return (int) m_pBmInfoHeader->biClrUsed;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibInfoHeaderPtr()
//
// This function returns a pointer to the bitmap's
// BITMAPINFOHEADER structure.
///////////////////////////////////////////////////////////
LPBITMAPINFOHEADER CDDDib::GetDibInfoHeaderPtr()
{
    return m_pBmInfoHeader;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibInfoPtr()
//
// This function returns a pointer to the bitmap's
// BITMAPINFO structure.
///////////////////////////////////////////////////////////
LPBITMAPINFO CDDDib::GetDibInfoPtr()
{
    return m_pBmInfo;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibRGBTablePtr()
//
// This function returns a pointer to the bitmap's
// color table.
///////////////////////////////////////////////////////////
LPRGBQUAD CDDDib::GetDibRGBTablePtr()
{
    return m_pRGBTable;
}

///////////////////////////////////////////////////////////
// CDDDib::GetDibBitsPtr()
//
// This function returns a pointer to the bitmap's
// actual image data.
///////////////////////////////////////////////////////////
BYTE* CDDDib::GetDibBitsPtr()
{
    return m_pDibBits;
}

int CDDDib::RowWidth()
{
	int bitwidth;
	int bytewidth;

	_ASSERT( m_pBmInfo != NULL );
	//
	// Get width in pixels
	//
	bitwidth = m_pBmInfo->bmiHeader.biWidth * m_pBmInfo->bmiHeader.biBitCount;
	//
	// Calculate width in bytes
	//
	bytewidth = (bitwidth + 7) >> 3;
	//
	// Return rounded value
	//
	return (bytewidth + 3) & -4;
}