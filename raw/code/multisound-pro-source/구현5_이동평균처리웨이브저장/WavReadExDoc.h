// WavReadExDoc.h : interface of the CWavReadExDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_WAVREADEXDOC_H__4ED66556_EA68_4ED6_A47C_4602E64E131B__INCLUDED_)
#define AFX_WAVREADEXDOC_H__4ED66556_EA68_4ED6_A47C_4602E64E131B__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "wavread.h"
#include "wavwrite.h"


class CWavReadExDoc : public CDocument
{
protected: // create from serialization only
	CWavReadExDoc();
	DECLARE_DYNCREATE(CWavReadExDoc)

// Attributes
public:
 	CWaveSoundRead* m_pWaveFileReader;
  CWaveSoundWrite* m_pWaveFileWriter;
	char *szFilePath;
	CString strFileName;
	int nFileSize;
	int SamplingRate;
	int Resolution;

	BOOL isFile;

	short *BUFFER;

  short max_amp; 
  short min_amp;

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CWavReadExDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CWavReadExDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CWavReadExDoc)
	afx_msg void OnOpen();
	afx_msg void OnSave();
	afx_msg void OnMaFiltering();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_WAVREADEXDOC_H__4ED66556_EA68_4ED6_A47C_4602E64E131B__INCLUDED_)
