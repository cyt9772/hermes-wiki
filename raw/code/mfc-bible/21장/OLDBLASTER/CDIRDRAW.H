///////////////////////////////////////////////////////////
// CDIRDRAW.H -- Header file for the CDirDraw class.
///////////////////////////////////////////////////////////

#ifndef __CDIRDRAW_H
#define __CDIRDRAW_H

#include <afxwin.h>
//#include "cdib.h"
#include <ddraw.h>
#include "cdddib.h"

const BACKBUFFERNUM = 0;

class CDirDraw
{
protected:
    
    LPDIRECTDRAWPALETTE m_pDirectDrawPal;
    LPDIRECTDRAWSURFACE m_pPrimarySurface;
    
	PALETTEENTRY palEntries[256];
    HWND m_hWindow;
    UINT m_currentSurfaceNum;
    
    CDDDib* m_surfaceDibPointers[200];
	
    BOOL m_colorKeySet[200];
public:
	LPDIRECTDRAWSURFACE m_pBackBuffer;
	LPDIRECTDRAW m_pDirectDrawObj;
	COLORREF m_ColorKey[200];
	LPDIRECTDRAWSURFACE m_surfacePointers[200];

public:
    CDirDraw(HWND hWnd);
    ~CDirDraw();
    UINT CreateOffScreenSurface(UINT width, UINT height);
    BOOL SetPalette(CDDDib* pDib);
    BOOL DirectDrawOK();
    BOOL ClearSurface(UINT surfaceNum);
    BOOL FlipSurfaces();
    BOOL CopyDibToSurface(UINT surfaceNum,
        CPoint* dstPoint, CDDDib* pDib, CRect* srcRect);
	BOOL CopyDibToSurfaceNam(UINT surfaceNum,
        CPoint* dstPoint, CDDDib* pDib, CRect* srcRect);
    BOOL SetTransparentColors(UINT surfaceNum,
        UINT lowColor, UINT hiColor);
    BOOL BlitImage(CPoint* point, UINT surfaceNum, CRect* rect);

protected:
    BOOL InitDirectDraw();
    BOOL CreateMainSurfaces();
    void ReleaseAll();
    void RestoreOffScreenSurfaces();
    virtual void RepaintOffScreenSurfaces();
};

#endif

