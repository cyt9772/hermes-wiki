// LastSoundControlDoc.h : interface of the CLastSoundControlDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_LASTSOUNDCONTROLDOC_H__1C95AC2E_5B10_4B38_A87F_8B1AA09572FF__INCLUDED_)
#define AFX_LASTSOUNDCONTROLDOC_H__1C95AC2E_5B10_4B38_A87F_8B1AA09572FF__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "WaveSoundWrite.h"
#include "WaveSoundRead.h"


class CLastSoundControlDoc : public CDocument
{
protected: // create from serialization only
	CLastSoundControlDoc();
	DECLARE_DYNCREATE(CLastSoundControlDoc)

// Attributes
public:
	BOOL isRecord; //녹음 버튼이 눌러졌는지 확인 프래그
	BOOL isFile;   //전에 파일이 열린적이 있는지 확인 프래그 
	int nFileSize; //파일의 크기 
	int SamplingRate;//샘플링률 
	int Resolution;//비트율
  
	int ScrollSize; //스크롤의 크기

	CWaveSoundWrite* m_pWaveFileWriter; //파일에 쓰기 클래스
	CString strFileName; //파일의 이름
	CWaveSoundRead* m_pWaveFileReader; //파일 읽기 클래스


// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLastSoundControlDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CLastSoundControlDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CLastSoundControlDoc)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LASTSOUNDCONTROLDOC_H__1C95AC2E_5B10_4B38_A87F_8B1AA09572FF__INCLUDED_)
