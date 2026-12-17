// FFT_MFCDlg.h : header file
//

#if !defined(AFX_FFT_MFCDLG_H__ACE18C07_7B0D_4985_AD34_EC4200139954__INCLUDED_)
#define AFX_FFT_MFCDLG_H__ACE18C07_7B0D_4985_AD34_EC4200139954__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include <math.h>

/////////////////////////////////////////////////////////////////////////////
// CFFT_MFCDlg dialog
typedef struct
{
 double  r;
 double  i;
} complex;

class CFFT_MFCDlg : public CDialog
{

// Construction
public:
	int RadioGroup2;
	int RadioGroup1;
	int nChoiceBtn;	

	CString str;
	CRect rect;

	double max_amplitude;
	double max_magnitude;
	double max_power;
	double max_logpower;
	double max_phase;
	
	double *signal; //original signal
	double *ds;     //windowing signal
	double *magspec;    //magnitude spectrum
	double *powerspec;    //power spectrum
	double *logpowerspec;    //log power spectrum
	double *phasespec;    //phase spectrum

	int dotpoint;
	CFFT_MFCDlg(CWnd* pParent = NULL);	// standard constructor

public:
	void DrawSinWave();
	void FFT_Swap(complex *data1, complex *data2);
	void set_window(double *s, double *ds,int n,int mode);
	void Go_FFT(int log2N, complex *data1, complex *data2, int sign);
	int Bit_Reverse(int bit, int r);
	void InsertColumn(double A1, double fo, double fs, int dotpoint);

public:
	int line;
    //사인파 생성관련
    double fo ;  
	double fs ;
	double wo ;
	SHORT Ampl;
	double m_2cosWo;
	double  OutputBufferR[1024];
    virtual void ComputeSamples(SHORT *);
	void SetInitialConditions();
  
	BOOL m_bRadio32;
	BOOL m_bRadio64;
	BOOL m_bRadio128;
	BOOL m_bRadio256;
	BOOL m_bRadio512;
	BOOL m_bRadio1024;

	BOOL m_bRadioBartlette;
	BOOL m_bRadioBlackman;
	BOOL m_bRadioHamming;
	BOOL m_bRadioHanning;
	BOOL m_bRadioRectangular;

// Dialog Data
	//{{AFX_DATA(CFFT_MFCDlg)
	enum { IDD = IDD_FFT_MFC_DIALOG };
	CListBox	m_ListAttribute;
	CStatic	m_DrawRect;
	UINT	m_amplitude;
	UINT	m_frequency;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFFT_MFCDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CFFT_MFCDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnBtnMakesign();
	afx_msg void OnRadio32();
	afx_msg void OnRadio64();
	afx_msg void OnRadio128();
	afx_msg void OnRadio256();
	afx_msg void OnRadio1024();
	afx_msg void OnBtnWindow();
	afx_msg void OnRadioBartlette();
	afx_msg void OnRadioBlackman();
	afx_msg void OnRadioHamming();
	afx_msg void OnRadioHanning();
	afx_msg void OnRadioRect();
	afx_msg void OnBtnMagnitude();
	afx_msg void OnRadio512();
	afx_msg void OnBtnPhase();
	afx_msg void OnBtnPower();
	afx_msg void OnBtnLogpower();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FFT_MFCDLG_H__ACE18C07_7B0D_4985_AD34_EC4200139954__INCLUDED_)
