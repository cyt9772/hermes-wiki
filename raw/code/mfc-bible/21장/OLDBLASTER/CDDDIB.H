///////////////////////////////////////////////////////////
// CDIB.H: Header file for the DIB class.
///////////////////////////////////////////////////////////

#ifndef __CDDDIB_H
#define __CDDDIB_H

class CDDDib : public CObject
{
protected:
    LPBITMAPFILEHEADER m_pBmFileHeader;
    LPBITMAPINFO m_pBmInfo;
    LPBITMAPINFOHEADER m_pBmInfoHeader;
    LPRGBQUAD m_pRGBTable;
    BYTE* m_pDibBits;
    UINT m_numColors;
	HANDLE m_hDib;

public:
    CDDDib(const char* fileName);
    ~CDDDib();

    DWORD GetDibSizeImage();
    UINT GetDibWidth();
    UINT GetDibHeight();
    UINT GetDibNumColors();
    LPBITMAPINFOHEADER GetDibInfoHeaderPtr();
    LPBITMAPINFO GetDibInfoPtr();
    LPRGBQUAD GetDibRGBTablePtr();
    BYTE* GetDibBitsPtr();
	int RowWidth();
protected:

    void LoadBitmapFile(const char* fileName);

};

#endif

