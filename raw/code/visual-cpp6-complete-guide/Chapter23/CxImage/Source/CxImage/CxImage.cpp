// CxImageCrtDll.cpp : Defines the entry point for the CxImageCrtDll application.
//

#include "stdafx.h"
#include "ximage.h"

#ifdef _USRDLL
BOOL APIENTRY DllMain( HANDLE hModule, 
                       DWORD  ul_reason_for_call, 
                       LPVOID lpReserved
					 )
{
    return TRUE;
}
#endif


BOOL FindExtension(const char *filename, char *ext)
{
	int len = strlen(filename);
	int i;

	for (i = len-1; i >= 0; i--){
		if (filename[i] == '.')
		{
			strncpy(ext, filename+i+1, __min(len-i+1, 4));
			return TRUE;
		}
	}
	
	return FALSE;
}

int CxImage::FindType(const char *filename)
{
	int type = 0;
	char ext[5] = {0};
	if(!FindExtension(filename, ext))
		return CXIMAGE_FORMAT_UNKNOWN;

	if (_stricmp(ext, "bmp") == 0)		type = CXIMAGE_FORMAT_BMP;
#if CXIMAGE_SUPPORT_JPG
	else if (_stricmp(ext, "jpg") == 0 || _stricmp(ext, "jpeg") == 0 )	type = CXIMAGE_FORMAT_JPG;
#endif
#if CXIMAGE_SUPPORT_GIF
	else if (_stricmp(ext, "gif") == 0 )				type = CXIMAGE_FORMAT_GIF;
#endif
#if CXIMAGE_SUPPORT_PNG
	else if (_stricmp(ext, "png") == 0 )				type = CXIMAGE_FORMAT_PNG;
#endif
#if CXIMAGE_SUPPORT_MNG
	else if (_stricmp(ext, "mng") == 0  || _stricmp(ext, "jng") == 0 )	type = CXIMAGE_FORMAT_MNG;
#endif
#if CXIMAGE_SUPPORT_ICO
	else if (_stricmp(ext, "ico") == 0 )				type = CXIMAGE_FORMAT_ICO;
#endif
#if CXIMAGE_SUPPORT_TIF
	else if (_stricmp(ext, "tiff") == 0  || _stricmp(ext, "tif") == 0 )	type = CXIMAGE_FORMAT_TIF;
#endif
#if CXIMAGE_SUPPORT_TGA
	else if (_stricmp(ext, "tga") == 0 )				type = CXIMAGE_FORMAT_TGA;
#endif
#if CXIMAGE_SUPPORT_PCX
	else if (_stricmp(ext, "pcx") == 0 )				type = CXIMAGE_FORMAT_PCX;
#endif
#if CXIMAGE_SUPPORT_WBMP
	else if (_stricmp(ext, "wbmp") == 0 )				type = CXIMAGE_FORMAT_WBMP;
#endif
#if CXIMAGE_SUPPORT_WMF
	else if (_stricmp(ext, "wmf") == 0  || _stricmp(ext, "emf") == 0 )	type = CXIMAGE_FORMAT_WMF;
#endif
#if CXIMAGE_SUPPORT_J2K
	else if (_stricmp(ext, "j2k") == 0  ||_stricmp(ext, "jp2") == 0 )	type = CXIMAGE_FORMAT_J2K;
#endif
#if CXIMAGE_SUPPORT_JBG
	else if (_stricmp(ext, "jbg") == 0 )				type = CXIMAGE_FORMAT_JBG;
#endif
#if CXIMAGE_SUPPORT_JP2
	else if (_stricmp(ext, "jp2") == 0  ||_stricmp(ext, "j2k") == 0 )	type = CXIMAGE_FORMAT_JP2;
#endif
#if CXIMAGE_SUPPORT_JPC
	else if (_stricmp(ext, "jpc") == 0  ||_stricmp(ext, "j2c") == 0 )	type = CXIMAGE_FORMAT_JPC;
#endif
#if CXIMAGE_SUPPORT_PGX
	else if (_stricmp(ext, "pgx") == 0 )				type = CXIMAGE_FORMAT_PGX;
#endif
#if CXIMAGE_SUPPORT_RAS
	else if (_stricmp(ext, "ras") == 0 )				type = CXIMAGE_FORMAT_RAS;
#endif
#if CXIMAGE_SUPPORT_PNM
	else if (_stricmp(ext, "pnm") == 0  ||_stricmp(ext, "pgm") == 0  ||_stricmp(ext, "ppm") == 0 ) type = CXIMAGE_FORMAT_PNM;
#endif
	else type = CXIMAGE_FORMAT_UNKNOWN;

	return type;
}
