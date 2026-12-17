///////////////////////////////////////////////////////////
// CMyDD.CPP: The implementation file for the CMyDirDraw
//            class.
///////////////////////////////////////////////////////////
#include "stdafx.h"
#include "cmydd.h"
#include "cdddib.h"


CMyDirDraw::CMyDirDraw(HWND hWnd):CDirDraw(hWnd)
{
}

CMyDirDraw::~CMyDirDraw()
{
}

BOOL CMyDirDraw::FlipToGDISurface()
{
    HRESULT result = m_pDirectDrawObj->FlipToGDISurface();
    if (result != DD_OK)
        return FALSE;

    return TRUE;
}

void CMyDirDraw::RepaintOffScreenSurfaces()
{
    ClearSurface(BACKBUFFERNUM);
    FlipSurfaces();
    ClearSurface(BACKBUFFERNUM);
}
void CMyDirDraw::FadeIn(UINT step)
{
	UINT i,j;
	PALETTEENTRY palen[256];
	for(j=0;j<step;j++){
		for(i=0;i<256;i++){
			palen[i].peRed=palEntries[i].peRed*j/step;
			palen[i].peGreen=palEntries[i].peGreen*j/step;
			palen[i].peBlue=palEntries[i].peBlue*j/step;
		}
		m_pDirectDrawObj->WaitForVerticalBlank(DDWAITVB_BLOCKBEGIN,NULL);
		m_pDirectDrawPal->SetEntries(0,0,256,palen);
	}
}
void CMyDirDraw::FadeOut(UINT step)
{
	UINT i,j;
	PALETTEENTRY palen[256];
	for(j=step;j>0;j--){
		for(i=0;i<256;i++){
			palen[i].peRed=palEntries[i].peRed*j/step;
			palen[i].peGreen=palEntries[i].peGreen*j/step;
			palen[i].peBlue=palEntries[i].peBlue*j/step;
		}
		m_pDirectDrawObj->WaitForVerticalBlank(DDWAITVB_BLOCKBEGIN,NULL);
		m_pDirectDrawPal->SetEntries(0,0,256,palen);
	}
}
BOOL CMyDirDraw::MyCopyDibToSurface (UINT surfaceNum,
    CPoint* dstPoint, CDDDib* pDib, CRect* srcRect)
{
    // Check for a valid surface number.
    if (surfaceNum > m_currentSurfaceNum)
       return FALSE;

    // Remember which DIB is stored in the
    // requested surface.
    m_surfaceDibPointers[surfaceNum] = pDib;

    // Get a pointer to the requested surface.
    LPDIRECTDRAWSURFACE pSurface;
    if (surfaceNum == BACKBUFFERNUM)
        pSurface = m_pBackBuffer;
    else
        pSurface = m_surfacePointers[surfaceNum];

    // Initialize the DDSURFACEDESC structure.
    DDSURFACEDESC ddSurfaceDesc;
    memset(&ddSurfaceDesc, 0, sizeof(DDSURFACEDESC));
    ddSurfaceDesc.dwSize = sizeof(DDSURFACEDESC);

    // Lock the destination surface.
    HRESULT result;
    BOOL exitLoop = FALSE;
    do
    {
        // Attempt to lock the surface.
        result = pSurface->Lock(NULL, &ddSurfaceDesc,
            DDLOCK_SURFACEMEMORYPTR | DDLOCK_WAIT, NULL);

        // If the lock failed due to the loss
        // of the surface, restore the surface
        // and try again.
        if (result == DDERR_SURFACELOST)
        {
            m_pPrimarySurface->Restore();
            RestoreOffScreenSurfaces();
			//AfxMessageBox("표면 잠금 실패");
        }
        else
            exitLoop = TRUE;
    }
    while (!exitLoop);


    //if (result != DD_OK)
    //    return FALSE;
		//AfxMessageBox("표면 잠금 성공");
    // Get the surface width.
    UINT surfaceWidth = ddSurfaceDesc.dwWidth;

    // Get a pointer to the surface's memory, adjusting
    // for the requested destination point.
    char* pSurfaceBits = (char*)ddSurfaceDesc.lpSurface +
        dstPoint->x + dstPoint->y * ddSurfaceDesc.lPitch;

    // Get the bitmap's width and height.
    LONG dibWidth = pDib->RowWidth();
    LONG dibHeight = pDib->GetDibHeight();

    // Get the width and height of the source rectangle.
    UINT srcHeight = (UINT)srcRect->Height();
    UINT srcWidth = (UINT)srcRect->Width();

    // Get a pointer to the bitmap's image, adjusting
    // for bottom-up and for the source rectangle.
    char* pDibBits = (((char*)pDib->GetDibBitsPtr()) + 
        (dibHeight-1) * dibWidth) -
        srcRect->top * dibWidth + srcRect->left;

    // Copy the source rectangle to the
    // destination point.
    for (UINT x=0; x<srcHeight; ++x)
    {
        // Copy one line.
        memcpy(pSurfaceBits, pDibBits, srcWidth);

        // Calculate pointers to the next line.
        pSurfaceBits += ddSurfaceDesc.lPitch;
        pDibBits -= dibWidth;
    }
	
	pSurfaceBits = (char*)ddSurfaceDesc.lpSurface +
        dstPoint->x + dstPoint->y * ddSurfaceDesc.lPitch;
	m_ColorKey[surfaceNum]=*(DWORD*)pSurfaceBits;
	m_ColorKey[surfaceNum] &= (COLORREF)pDib->GetDibNumColors()-1;
//     Unlock the destination surface.
    pSurface->Unlock(NULL);
	//AfxMessageBox("비트맵 복사 성공");
    return TRUE;
}
BOOL CMyDirDraw::MySetPalette(CDDDib* pDib)
{
    BOOL success = TRUE;
    //PALETTEENTRY palEntries[256];
    LPRGBQUAD pColorTable = pDib->GetDibRGBTablePtr();

    // If a palette already exists, release it.
    if (m_pDirectDrawPal != NULL)
        m_pDirectDrawPal->Release();

    // Copy the bitmap's color table
    // into the palette entries array.
    for (int x=0; x<256; x++)
    {
        palEntries[x].peRed = pColorTable[x].rgbRed;
        palEntries[x].peGreen = pColorTable[x].rgbGreen;
        palEntries[x].peBlue = pColorTable[x].rgbBlue;
    }
	for (int y=10; y<236; y++)
    {
        palEntries[x].peFlags = PC_NOCOLLAPSE;
        
    }

    // Create a DirectDrawPalette object.
    HRESULT result = m_pDirectDrawObj->CreatePalette(DDPCAPS_8BIT,
        palEntries, &m_pDirectDrawPal, NULL);

    // If the palette is created unsuccessfully,
    // make the palette's pointer NULL.
    if (result != DD_OK)
    {
        m_pDirectDrawPal = NULL;
        success = FALSE;
    }
    else
    {
        result = m_pPrimarySurface->SetPalette(m_pDirectDrawPal);
        if (result != DD_OK)
            success = FALSE;
    }

    return success;
}
