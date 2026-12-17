// MetaFile.cpp : implementation file
//

#include "stdafx.h"
#include "LoadMetaFile.h"
#include "MetaFile.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CMetaFile

CMetaFile::CMetaFile() : CMetaFileDC()
{
	m_emf = NULL;
	::ZeroMemory(&m_aldusMFHeader, sizeof(m_aldusMFHeader));
}

CMetaFile::~CMetaFile()
{
	if (m_emf)
		::DeleteEnhMetaFile(m_emf);
}

BOOL CMetaFile::Read(CFile *file)
{
	DWORD   		dwIsAldus;
	METAHEADER	mfHeader;
  	DWORD    	dwSize;
	DWORD		seekpos;

	// ALDUS 헤더 만큼 파일을 읽음
	if (file->Read(&dwIsAldus, sizeof(dwIsAldus)) != sizeof(dwIsAldus))
		return FALSE;
	
	// 읽은 부분에 ALDUS 헤더임을 나타내는 키가 없는 경우 
	if (dwIsAldus != ALDUSKEY) 
	{
		// 헤더가 없는 메타파일로 간주하고 넘어감
		seekpos = 0;
		::ZeroMemory(&m_aldusMFHeader, sizeof(m_aldusMFHeader));
	}
	// ALDUS 헤더가 있는 경우
	else 
	{
		// ALDUS 헤더를 읽어 구조체에 저장
		file->Seek(0, CFile::begin);
		if (file->Read(&m_aldusMFHeader, ALDUSMFHEADERSIZE) != 
			ALDUSMFHEADERSIZE)
			return FALSE;
		seekpos = ALDUSMFHEADERSIZE;
	}
	file->Seek(seekpos, CFile::begin);

	// 확장 메타파일의 헤더를 읽음
	if (file->Read(&mfHeader, sizeof(mfHeader)) != sizeof(mfHeader))
		return FALSE;
	if ((mfHeader.mtType != 1) && (mfHeader.mtType != 2)) 
		return FALSE;

	// 메타파일의 크기 만큼 메모리를 할당
	dwSize = mfHeader.mtSize * 2;
	BYTE* lpMFBits = new BYTE [dwSize];
	if (lpMFBits == NULL)
		return FALSE;

	// 실제 메타파일을 읽음
	file->Seek(seekpos, CFile::begin);
	if (file->Read(lpMFBits, dwSize) == dwSize)
		m_emf = ::SetWinMetaFileBits(dwSize, lpMFBits, NULL, NULL);
	delete [] lpMFBits;

	return m_emf ? TRUE : FALSE;
}


BOOL CMetaFile::Read(LPCTSTR lpszFileName)
{
	try {
		CFile file(lpszFileName, CFile::modeRead);
		return Read(&file);
	}	
	catch(CFileException *e) {
		e->ReportError();
	}
	return FALSE;
}

void CMetaFile::Display(CDC *pDC, CRect rectBounds)
{
	if (!m_emf)	return;
	pDC->PlayMetaFile(m_emf, rectBounds);
}

void CMetaFile::Clear()
{
	if (m_emf) {
		::DeleteEnhMetaFile(m_emf);
		m_emf = NULL;
		::ZeroMemory(&m_aldusMFHeader, sizeof(m_aldusMFHeader));
	}
}

