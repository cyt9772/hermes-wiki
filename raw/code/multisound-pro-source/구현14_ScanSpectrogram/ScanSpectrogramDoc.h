// ScanSpectrogramDoc.h : interface of the CScanSpectrogramDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_SCANSPECTROGRAMDOC_H__CF326846_BF06_4F31_AF45_618AFB97A38E__INCLUDED_)
#define AFX_SCANSPECTROGRAMDOC_H__CF326846_BF06_4F31_AF45_618AFB97A38E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "wavread.h"
#include <math.h>

const int FFT_POINT = 512;
const double phi = 4.0*atan(1.0);

typedef struct {
	double r;   // 실수부
	double i;   // 허수부
}complex;

class CScanSpectrogramDoc : public CDocument
{
protected: // create from serialization only
	CScanSpectrogramDoc();
	DECLARE_DYNCREATE(CScanSpectrogramDoc)

// Attributes
public:
 	CWaveSoundRead* m_pWaveFileReader;
	char *szFilePath;
	CString strFileName;
	int nFileSize;
	int SamplingRate;
	int Resolution;
	int STEP_SIZE;	//60
    int	WINDOW_SIZE;//	512


	BOOL isFile;

	short *BUFFER;
	double *ds;
	double **spectrogram;

    int frame_size;
	int short_size;

    short max_amp; 
    short min_amp;
  	int  max_spec;
// Operations
public:
	void FFT_Swap(complex *data1, complex *data2);
	int  Bit_Reverse(int bit, int r);
	void Go_FFT(int log2N, complex *data1, complex *data2, int sign);
	void Start_FFT();
	void set_window(short *s, double *ds,int n,int mode);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CScanSpectrogramDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CScanSpectrogramDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CScanSpectrogramDoc)
	afx_msg void OnFileOpen();
	afx_msg void OnWide();
	afx_msg void OnNarrow();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SCANSPECTROGRAMDOC_H__CF326846_BF06_4F31_AF45_618AFB97A38E__INCLUDED_)
