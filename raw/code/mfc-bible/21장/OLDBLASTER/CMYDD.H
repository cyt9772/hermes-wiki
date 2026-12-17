///////////////////////////////////////////////////////////
// CMyDD.H: The header file to the CMyDirDraw class.
///////////////////////////////////////////////////////////

#ifndef __CMYDD_H
#define __CMYDD_H

#include "cdirdraw.h"
#include "cdddib.h"

class CMyDirDraw: public CDirDraw
{
public:
	CMyDirDraw(HWND hWnd);
	~CMyDirDraw();
    BOOL FlipToGDISurface();
	void FadeIn(UINT step);
	void FadeOut(UINT step);
	BOOL MyCopyDibToSurface (UINT surfaceNum,
    CPoint* dstPoint, CDDDib* pDib, CRect* srcRect);
	BOOL MySetPalette(CDDDib* pDib);


protected:
	virtual void RepaintOffScreenSurfaces();
};

#endif
