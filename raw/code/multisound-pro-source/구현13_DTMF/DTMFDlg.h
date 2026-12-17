// DTMFDlg.h : header file
//

#if !defined(AFX_DTMFDLG_H__97875090_6870_4F4A_AFE0_7EDB67CCBDAA__INCLUDED_)
#define AFX_DTMFDLG_H__97875090_6870_4F4A_AFE0_7EDB67CCBDAA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include <math.h>
#include "SoundOut.h"
/////////////////////////////////////////////////////////////////////////////
// CDTMFDlg dialog
const double fcol[4] = {697,  770,  852, 941};
const double frow[3] = {1209, 1336, 1477};
const int MAX_BUFFER_SIZE = 1024;
//const int MAX = 4096;
const double phi = 4.0*atan(1.0);

typedef struct {
	double r;   // 실수부
	double i;   // 허수부
}complex;


class CDTMFDlg : public CDialog
{
// Construction
public:
	CDTMFDlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CDTMFDlg)
	enum { IDD = IDD_DTMF_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDTMFDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
public:
	double signal[MAX_BUFFER_SIZE]; //혼합 파형이 저장될 버퍼
	short  shortData[MAX_BUFFER_SIZE];
	double ds[MAX_BUFFER_SIZE]; //윈도우 처리된 데이터 저장 버퍼
	double powerspec[MAX_BUFFER_SIZE]; // 파워 스펙트럼 저장 버퍼
	double max_amp;
	double max_spec;
	int point;
	int Amp;

	double f_col,f_row;


public:
	void FFT_Swap(complex *data1, complex *data2);
	int  Bit_Reverse(int bit, int r);
	void Go_FFT(int log2N, complex *data1, complex *data2, int sign);
	void Start_FFT();
	void Calculate(double f0, double f1);

	void DrawTimeWave();
	void DrawFreqWave();
	
	void Processing(double col, double row);

	double fo ;  
	double fs ;
	double wo ;
	SHORT Ampl;
	double m_2cosWo;
	double  FREQ0[1024];
    double  FREQ1[1024];

	void SetSinParametres(SHORT A, double freq);
	virtual void ComputeSamples(double *f, double wo);
	void SetInitialConditions(double *f, short Amp1, double wo);

protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDTMFDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	afx_msg void OnButton3();
	afx_msg void OnButton4();
	afx_msg void OnButton5();
	afx_msg void OnButton6();
	afx_msg void OnButton7();
	afx_msg void OnButton8();
	afx_msg void OnButton9();
	afx_msg void OnButtonStar();
	afx_msg void OnButton0();
	afx_msg void OnButtonSharp();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DTMFDLG_H__97875090_6870_4F4A_AFE0_7EDB67CCBDAA__INCLUDED_)
