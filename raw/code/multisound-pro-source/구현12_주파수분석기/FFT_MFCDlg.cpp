// FFT_MFCDlg.cpp : implementation file
//

#include "stdafx.h"
#include "FFT_MFC.h"
#include "FFT_MFCDlg.h"

#define pi 3.14159
#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

int DOTPOINT[6] = {32, 64, 128, 256, 512, 1024};
int LOG2[6] = {5, 6, 7, 8, 9, 10};
/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFFT_MFCDlg dialog

CFFT_MFCDlg::CFFT_MFCDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CFFT_MFCDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CFFT_MFCDlg)
	m_amplitude = 0;
	m_frequency = 0;
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CFFT_MFCDlg::DoDataExchange(CDataExchange* pDX)
{
	
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CFFT_MFCDlg)
	DDX_Control(pDX, IDC_LIST_ATTRIBUTE, m_ListAttribute);
	DDX_Control(pDX, IDC_DRAWRECT, m_DrawRect);
	DDX_Check(pDX, IDC_RADIO32, m_bRadio32);
	DDX_Check(pDX, IDC_RADIO64, m_bRadio64);
	DDX_Check(pDX, IDC_RADIO128, m_bRadio128);
	DDX_Check(pDX, IDC_RADIO256, m_bRadio256);
	DDX_Check(pDX, IDC_RADIO512, m_bRadio512);
	DDX_Check(pDX, IDC_RADIO1024, m_bRadio1024);
	DDX_Check(pDX, IDC_RADIO_BARTLETTE, m_bRadioBartlette);
	DDX_Check(pDX, IDC_RADIO_BLACKMAN, m_bRadioBlackman);
	DDX_Check(pDX, IDC_RADIO_HAMMING, m_bRadioHamming);
	DDX_Check(pDX, IDC_RADIO_HANNING, m_bRadioHanning);
	DDX_Check(pDX, IDC_RADIO_RECT, m_bRadioRectangular);
	DDX_Text(pDX, IDC_EDIT_AMP, m_amplitude);
	DDX_Text(pDX, IDC_EDIT_FREQ, m_frequency);
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CFFT_MFCDlg, CDialog)
	//{{AFX_MSG_MAP(CFFT_MFCDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BTN_MAKESIGN, OnBtnMakesign)
	ON_BN_CLICKED(IDC_RADIO32, OnRadio32)
	ON_BN_CLICKED(IDC_RADIO64, OnRadio64)
	ON_BN_CLICKED(IDC_RADIO128, OnRadio128)
	ON_BN_CLICKED(IDC_RADIO256, OnRadio256)
	ON_BN_CLICKED(IDC_RADIO1024, OnRadio1024)
	ON_BN_CLICKED(IDC_BTN_WINDOW, OnBtnWindow)
	ON_BN_CLICKED(IDC_RADIO_BARTLETTE, OnRadioBartlette)
	ON_BN_CLICKED(IDC_RADIO_BLACKMAN, OnRadioBlackman)
	ON_BN_CLICKED(IDC_RADIO_HAMMING, OnRadioHamming)
	ON_BN_CLICKED(IDC_RADIO_HANNING, OnRadioHanning)
	ON_BN_CLICKED(IDC_RADIO_RECT, OnRadioRect)
	ON_BN_CLICKED(IDC_BTN_MAGNITUDE, OnBtnMagnitude)
	ON_BN_CLICKED(IDC_RADIO512, OnRadio512)
	ON_BN_CLICKED(IDC_BTN_PHASE, OnBtnPhase)
	ON_BN_CLICKED(IDC_BTN_POWER, OnBtnPower)
	ON_BN_CLICKED(IDC_BTN_LOGPOWER, OnBtnLogpower)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CFFT_MFCDlg message handlers

BOOL CFFT_MFCDlg::OnInitDialog()
{
	CDialog::OnInitDialog();

	// Add "About..." menu item to system menu.

	// IDM_ABOUTBOX must be in the system command range.
	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != NULL)
	{
		CString strAboutMenu;
		strAboutMenu.LoadString(IDS_ABOUTBOX);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}

	// Set the icon for this dialog.  The framework does this automatically
	//  when the application's main window is not a dialog
	SetIcon(m_hIcon, TRUE);			// Set big icon
	SetIcon(m_hIcon, FALSE);		// Set small icon

	// TODO: Add extra initialization here
	m_frequency = 440;
	m_amplitude = 50;

	signal = new double[1024];
	ds = new double[1024];
	magspec = new double[1024];
	phasespec = new double[1024];
	powerspec = new double[1024];
	logpowerspec = new double[1024];

	line = 0;

	m_bRadio32 = FALSE;
	m_bRadio64 = FALSE;
	m_bRadio128 = FALSE;
	m_bRadio256 = FALSE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = TRUE;
	RadioGroup1 = 5;

	m_bRadioBartlette = FALSE;
	m_bRadioBlackman = FALSE;
	m_bRadioHanning = FALSE;
	m_bRadioHamming = FALSE;
	m_bRadioRectangular = TRUE;
	RadioGroup2 = 0;

	UpdateData(FALSE);

	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CFFT_MFCDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	if ((nID & 0xFFF0) == IDM_ABOUTBOX)
	{
		CAboutDlg dlgAbout;
		dlgAbout.DoModal();
	}
	else
	{
		CDialog::OnSysCommand(nID, lParam);
	}
}

// If you add a minimize button to your dialog, you will need the code below
//  to draw the icon.  For MFC applications using the document/view model,
//  this is automatically done for you by the framework.

void CFFT_MFCDlg::OnPaint() 
{
	if (IsIconic())
	{
		CPaintDC dc(this); // device context for painting

		SendMessage(WM_ICONERASEBKGND, (WPARAM) dc.GetSafeHdc(), 0);

		// Center icon in client rectangle
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// Draw the icon
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{

		CDialog::OnPaint();
	}
	
}

// The system calls this to obtain the cursor to display while the user drags
//  the minimized window.
HCURSOR CFFT_MFCDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CFFT_MFCDlg::OnBtnMakesign() 
{
	
    double phi = 4.0*atan(1.0);
	fo = m_frequency;  
	fs = (double)16000;
	wo = 2*phi*fo/fs;
	Ampl = m_amplitude;
    UpdateData(TRUE);
	m_2cosWo =2*cos(wo);

	dotpoint = DOTPOINT[RadioGroup1];
	
	memset(signal, 0, sizeof(double)*1024);
	memset(ds, 0, sizeof(double)*1024);
	memset(magspec, 0, sizeof(double)*1024);
	memset(powerspec, 0, sizeof(double)*1024);
	memset(logpowerspec, 0, sizeof(double)*1024);
	memset(phasespec, 0, sizeof(double)*1024);
	
 	SetInitialConditions();
	ComputeSamples(NULL);

    nChoiceBtn = 1;
	DrawSinWave();

	InsertColumn(max_amplitude, fo, fs, dotpoint);
}

void CFFT_MFCDlg::SetInitialConditions()
{
	signal[0]= (double)(Ampl * -sin(wo)); 
	signal[1]= 0;        
}

void CFFT_MFCDlg::ComputeSamples(SHORT *unused)
{
		for (int i = 2; i< 1024; i++)
		{
			signal[i] = (double)(2*cos(wo)*signal[i-1]-signal[i-2]);
			if(max_amplitude < signal[i]) max_amplitude = signal[i];
		}
}

void CFFT_MFCDlg::OnRadio32() 
{
	RadioGroup1 = 0;
	m_bRadio32 = TRUE;
	m_bRadio64 = FALSE;
	m_bRadio128 = FALSE;
	m_bRadio256 = FALSE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadio64() 
{
	RadioGroup1 = 1;
	m_bRadio32 = FALSE;
	m_bRadio64 = TRUE;
	m_bRadio128 = FALSE;
	m_bRadio256 = FALSE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadio128() 
{
	RadioGroup1 = 2;

	m_bRadio32 = FALSE;
	m_bRadio64 = FALSE;
	m_bRadio128 = TRUE;
	m_bRadio256 = FALSE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadio256() 
{
	RadioGroup1 = 3;
	m_bRadio32 = FALSE;
	m_bRadio64 = FALSE;
	m_bRadio128 = FALSE;
	m_bRadio256 = TRUE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadio512() 
{
	RadioGroup1 = 4;
	m_bRadio32 = FALSE;
	m_bRadio64 = FALSE;
	m_bRadio128 = FALSE;
	m_bRadio256 = FALSE;
	m_bRadio512 = TRUE;
	m_bRadio1024 = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadio1024() 
{
	RadioGroup1 = 5;
	m_bRadio32 = FALSE;
	m_bRadio64 = FALSE;
	m_bRadio128 = FALSE;
	m_bRadio256 = FALSE;
	m_bRadio512 = FALSE;
	m_bRadio1024 = TRUE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::DrawSinWave()
{
	int i;
	CStatic* stc = (CStatic *)GetDlgItem(IDC_DRAWRECT);

	CClientDC dc(stc);
	stc->GetClientRect(&rect);
	CBrush brush;
	brush.CreateSolidBrush(RGB(255, 255, 255));
	FillRect(dc, &rect, brush);

	dc.MoveTo(0, rect.bottom/2);

	//1:signal 2: window 3: magnitude spec. 4: power spec. 5: log power sepc. 6: phase spec.
	switch(nChoiceBtn)
	{
    	case 1:
			for(i=0; i<rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(signal[i*dotpoint/rect.right]/((max_amplitude*2)/rect.bottom)));
				break;
		case 2:
			for (i=0; i<rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(ds[i*dotpoint/rect.right]/((max_amplitude*2)/rect.bottom)));
			break;
		case 3:
			for (i=0; i<rect.right; i++)
				 dc.LineTo(i, rect.bottom/2 - (int)(magspec[i*dotpoint/rect.right]*rect.bottom)/(max_magnitude*2));
			break;
		case 4:
			for (i=0; i< rect.right; i++)
                 dc.LineTo(i, (rect.bottom/2) - (int)(powerspec[i*dotpoint/rect.right]*rect.bottom)/(max_power*2));
			break;
		case 5:
			for (i=0; i< rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(logpowerspec[i*dotpoint/rect.right]*rect.bottom)/(max_logpower*2));
			break;
		case 6:
			for (i=0; i< rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(phasespec[i*dotpoint/rect.right]*rect.bottom)/(max_phase*2));
			break;
	}
	brush.DeleteObject();
}

void CFFT_MFCDlg::set_window(double *s, double *ds, int n, int mode)
// double *s;input PCM signal,    double *ds;output PCM signal
// int n;data number,     int mode;wave function flag
{
	int i;
    double wk;
    switch (mode) {
        case 0: /* Rectangular */
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i];
            }
            break;
        case 1: /* Hanning */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*(0.5-0.5*cos((double)i * wk));
            }
            break;
        case 2: /* Hamming */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*(0.54-0.46*cos((double)i * wk));
            }
            break;
        case 3: /* Blackman */
            wk=6.283185307/(double)n;
            for (i=0; i<n; i++) {
                ds[i]=(double)s[i]*
                    (0.42-0.5*cos((double)i * wk)+0.08*cos((double)i *wk*2.0));
            }
            break;
        case 4: /* Bartlett */
            wk=2.0/(double)n;
            for (i=0; i<n/2; i++) {
                ds[i]=(double)s[i]*((double)i * wk);
            }
            for (; i<n; i++) {
                ds[i]=(double)s[i]*((double)(n-i) * wk);
            }
            break;
    }

}

void CFFT_MFCDlg::OnBtnWindow() 
{
		nChoiceBtn = 2;
		set_window(signal,ds,dotpoint,RadioGroup2);
		DrawSinWave();
}

void CFFT_MFCDlg::OnRadioBartlette() 
{
	RadioGroup2 = 4;
//	bChoiceWndRadio = TRUE;

	m_bRadioBartlette = TRUE;
	m_bRadioBlackman = FALSE;
	m_bRadioHanning = FALSE;
	m_bRadioHamming = FALSE;
	m_bRadioRectangular = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadioBlackman() 
{
	RadioGroup2 = 3;
	m_bRadioBartlette = FALSE;
	m_bRadioBlackman = TRUE;
	m_bRadioHanning = FALSE;
	m_bRadioHamming = FALSE;
	m_bRadioRectangular = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadioHamming() 
{
	RadioGroup2 = 2;
	m_bRadioBartlette = FALSE;
	m_bRadioBlackman = FALSE;
	m_bRadioHanning = FALSE;
	m_bRadioHamming = TRUE;
	m_bRadioRectangular = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadioHanning() 
{
	RadioGroup2 = 1;
	m_bRadioBartlette = FALSE;
	m_bRadioBlackman = FALSE;
	m_bRadioHanning = TRUE;
	m_bRadioHamming = FALSE;
	m_bRadioRectangular = FALSE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::OnRadioRect() 
{
	RadioGroup2 = 0;
	m_bRadioBartlette = FALSE;
	m_bRadioBlackman = FALSE;
	m_bRadioHanning = FALSE;
	m_bRadioHamming = FALSE;
	m_bRadioRectangular = TRUE;
	UpdateData(FALSE);
}

void CFFT_MFCDlg::Go_FFT(int log2N, complex *data1, complex *data2, int sign)
{
	int i, j, p, j1, j2, k, k1, bit;
	double  a, b, deg;

	deg = 2.*pi/DOTPOINT[log2N - 5];
	k  = 0;
	j1 = log2N - 1;
	j2 = DOTPOINT[log2N-5];

	for(j = 0; j < log2N; j++)
	{
		j2 = j2/2;
		for(;;)
		{
			 for(i = 0; i < j2; i++)
			 {
			    p = k >> j1;
				bit = Bit_Reverse(p,log2N);
		        k1 = k + j2;
	            a = data1[k1].r*cos(sign*deg*bit) + data1[k1].i*sin(sign*deg*bit);
				b = data1[k1].i*cos(sign*deg*bit) - data1[k1].r*sin(sign*deg*bit);
				data1[k1].r = data1[k].r - a;
				data1[k1].i = data1[k].i - b;
				data1[k].r  = data1[k].r + a;
				data1[k].i  = data1[k].i + b;
				k++;
			 }
			k += j2;
			if (k >= DOTPOINT[log2N - 5]) break;
		}
	    k = 0;
        j1--;
	 }

  for(k = 0; k < DOTPOINT[log2N - 5]; k++)
  {
       bit = Bit_Reverse(k,log2N);
      if (bit > k)
       FFT_Swap(&data1[k], &data1[bit]);
  }

  for (k = 0; k < DOTPOINT[log2N - 5]; k++)
  {
      data2[k].r = data1[k].r;
      data2[k].i = data1[k].i;
  }

}

int CFFT_MFCDlg::Bit_Reverse(int bit, int r)
{
	int  i, bitr;
	bitr = 0;
	for (i = 0; i < r; i++)
	{
		bitr <<= 1;
		bitr |= (bit&1);
		bit  >>= 1;
    }
	return(bitr);
}

void CFFT_MFCDlg::FFT_Swap(complex *data1, complex *data2)
{
  double  temp;

  temp     = data1->r;
  data1->r = data2->r;
  data2->r = temp;
  temp     = data1->i;
  data1->i = data2->i;
  data2->i = temp;
}

void CFFT_MFCDlg::OnBtnMagnitude() 
{
	nChoiceBtn = 3;
	complex  *data1, *data2;
    double   real, imag;
    
	int j,w;

    data1 = (complex *)malloc(sizeof(complex)*1024);
    data2 = (complex *)malloc(sizeof(complex)*1024);

    for(j = 0,w=0; j < dotpoint; j++,w++) 
	{
          data1[w].r = ds[j];
          data1[w].i = 0.;
    }

    Go_FFT(LOG2[RadioGroup1], data1, data2, 1);

    for (j =0 ; j < DOTPOINT[RadioGroup1]; j++)
	{
            real = data2[j].r;
            imag = data2[j].i;
			magspec[j] = abs(real);
            if(max_magnitude < magspec[j]) max_magnitude = magspec[j];
    }
	DrawSinWave();
}


void CFFT_MFCDlg::OnBtnPhase() 
{
	nChoiceBtn = 6;
	complex  *data1, *data2;
    double   real, imag;

	int j,w;

    data1 = (complex *)malloc(sizeof(complex)*1024);
    data2 = (complex *)malloc(sizeof(complex)*1024);

    for(j = 0,w=0; j < dotpoint; j++,w++) 
	{
          data1[w].r = ds[j];
          data1[w].i = 0.;
    }

    Go_FFT(LOG2[RadioGroup1], data1, data2, 1);

    for (j =0 ; j < DOTPOINT[RadioGroup1]; j++)
	{
            real = data2[j].r;
            imag = data2[j].i;
            phasespec[j] = atan(imag/real);
            if(max_phase < phasespec[j]) max_phase = phasespec[j];
    }
	DrawSinWave();
}

void CFFT_MFCDlg::InsertColumn(double A1, double fo, double fs, int dotpoint)
{
	str.Format("Total Sampling Point : %d", dotpoint);
	m_ListAttribute.InsertString(line++,str);
	str.Format("Amplitude of Sine Wave : %lf", A1);
	m_ListAttribute.InsertString(line++,str);
	str.Format("Frequency of Sine Wave : %lf", fo);
	m_ListAttribute.InsertString(line++,str);
	str.Format("Sampling Time of Sine Wave : %8.6lf[s] : %8.6lf[ms]", 1/fs, (1/fs)*1000.);
	m_ListAttribute.InsertString(line++,str);
	str.Format("Sampling Frequency of Signal Wave : %lf", fs);
	m_ListAttribute.InsertString(line++,str);
	str.Format("");
	m_ListAttribute.InsertString(line++,str);
}

void CFFT_MFCDlg::OnBtnPower() 
{
	nChoiceBtn = 4;
	complex  *data1, *data2;
    double   real, imag;

	int j,w;

    data1 = (complex *)malloc(sizeof(complex)*1024);
    data2 = (complex *)malloc(sizeof(complex)*1024);

    for(j = 0,w=0; j < dotpoint; j++,w++) 
	{
          data1[w].r = ds[j];
          data1[w].i = 0.;
    }

    Go_FFT(LOG2[RadioGroup1], data1, data2, 1);

    for (j =0 ; j < DOTPOINT[RadioGroup1]; j++)
	{
            real = data2[j].r;
            imag = data2[j].i;
            powerspec[j] = sqrt(real*real + imag*imag);
            if(max_power < powerspec[j]) max_power = powerspec[j];
    }
	DrawSinWave();
}

void CFFT_MFCDlg::OnBtnLogpower() 
{
	nChoiceBtn = 5;
	complex  *data1, *data2;
    double   real, imag;

	int j,w;

    data1 = (complex *)malloc(sizeof(complex)*1024);
    data2 = (complex *)malloc(sizeof(complex)*1024);

    for(j = 0,w=0; j < dotpoint; j++,w++) 
	{
          data1[w].r = ds[j];
          data1[w].i = 0.;
    }

    Go_FFT(LOG2[RadioGroup1], data1, data2, 1);

    for (j =0 ; j < DOTPOINT[RadioGroup1]; j++)
	{
            real = data2[j].r;
            imag = data2[j].i;
            logpowerspec[j] = log(sqrt(real*real + imag*imag));
            if(max_logpower < logpowerspec[j]) max_logpower = logpowerspec[j];
    }
	DrawSinWave();
}
