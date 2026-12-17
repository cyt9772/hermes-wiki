// DTMFDlg.cpp : implementation file
//

#include "stdafx.h"
#include "DTMF.h"
#include "DTMFDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About
extern CSoundOut SoundOut;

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
// CDTMFDlg dialog

CDTMFDlg::CDTMFDlg(CWnd* pParent /*=NULL*/)
	: CDialog(CDTMFDlg::IDD, pParent)
{
	//{{AFX_DATA_INIT(CDTMFDlg)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
	// Note that LoadIcon does not require a subsequent DestroyIcon in Win32
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CDTMFDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CDTMFDlg)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CDTMFDlg, CDialog)
	//{{AFX_MSG_MAP(CDTMFDlg)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()
	ON_BN_CLICKED(IDC_BUTTON_1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON_2, OnButton2)
	ON_BN_CLICKED(IDC_BUTTON_3, OnButton3)
	ON_BN_CLICKED(IDC_BUTTON_4, OnButton4)
	ON_BN_CLICKED(IDC_BUTTON_5, OnButton5)
	ON_BN_CLICKED(IDC_BUTTON_6, OnButton6)
	ON_BN_CLICKED(IDC_BUTTON_7, OnButton7)
	ON_BN_CLICKED(IDC_BUTTON_8, OnButton8)
	ON_BN_CLICKED(IDC_BUTTON_9, OnButton9)
	ON_BN_CLICKED(IDC_BUTTON_STAR, OnButtonStar)
	ON_BN_CLICKED(IDC_BUTTON_0, OnButton0)
	ON_BN_CLICKED(IDC_BUTTON_SHARP, OnButtonSharp)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CDTMFDlg message handlers

BOOL CDTMFDlg::OnInitDialog()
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
	
	return TRUE;  // return TRUE  unless you set the focus to a control
}

void CDTMFDlg::OnSysCommand(UINT nID, LPARAM lParam)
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

void CDTMFDlg::OnPaint() 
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
HCURSOR CDTMFDlg::OnQueryDragIcon()
{
	return (HCURSOR) m_hIcon;
}

void CDTMFDlg::SetInitialConditions(double *f, short Ampl, double wo)
{
	f[0]= (double)(Ampl * -sin(wo)); 
	f[1]= 0;        
}

void CDTMFDlg::ComputeSamples(double *f, double wo)
{
		for (int i = 2; i< 1024; i++)
		{
			f[i] = (double)(2*cos(wo)*f[i-1]-f[i-2]);
		}
}

void CDTMFDlg::SetSinParametres(SHORT A, double freq)
{
  Ampl = A; 
  fo= freq;
}

void CDTMFDlg::Calculate(double f0, double f1)
{
	memset(signal,0,sizeof(double)*MAX_BUFFER_SIZE);
	memset(FREQ0,0,sizeof(double)*MAX_BUFFER_SIZE);
	memset(FREQ1,0,sizeof(double)*MAX_BUFFER_SIZE);

    //f0주파수 생성
    fs = (double)16000;

	SetSinParametres(10000, f0);
	wo = 2*phi*fo/fs;
	m_2cosWo =2*cos(wo);
	SetInitialConditions(FREQ0, Ampl, wo);
	ComputeSamples(FREQ0, wo);

	//f1주파수 생성
	SetSinParametres(10000, f1);
	wo = 2*phi*fo/fs;
	m_2cosWo =2*cos(wo);
	SetInitialConditions(FREQ1, Ampl, wo);
	ComputeSamples(FREQ1, wo);

	//f0 + f1 합성 
	for(int i=0; i< MAX_BUFFER_SIZE; i++)
	{
		signal[i] = FREQ0[i] + FREQ1[i];
		shortData[i] = (short)signal[i];
		if(max_amp < signal[i]) max_amp = signal[i];
	}
}

void CDTMFDlg::Start_FFT()
{
	complex  data1[MAX_BUFFER_SIZE], data2[MAX_BUFFER_SIZE];
	memset(data1,0,sizeof(complex)*MAX_BUFFER_SIZE);
	memset(data2,0,sizeof(complex)*MAX_BUFFER_SIZE);

	memset(ds,0,sizeof(double)*MAX_BUFFER_SIZE);
	memset(ds,0,sizeof(double)*MAX_BUFFER_SIZE);

	memset(powerspec,0,sizeof(double)*MAX_BUFFER_SIZE);
	memset(powerspec,0,sizeof(double)*MAX_BUFFER_SIZE);

	
	double   real, imag; //실수 허수
	real = 0.;
	imag = 0.;
	max_spec = 0.;

      /* Rectangular */
    for (int i=0; i<MAX_BUFFER_SIZE; i++)	ds[i]=(double)signal[i];

	register int j,w;
    for(j = 0,w=0; j < MAX_BUFFER_SIZE; j++,w++) 
	{
          data1[w].r = ds[j];
          data1[w].i = 0.;
    }

	
    Go_FFT((int)(log((double)MAX_BUFFER_SIZE)/log(2.)), data1, data2, 1);

    for (j =0 ; j < MAX_BUFFER_SIZE; j++){
            real = data2[j].r;
            imag = data2[j].i;
            powerspec[j] = sqrt(real*real + imag*imag);
            if(max_spec < powerspec[j]) max_spec = powerspec[j];
    }
}

void CDTMFDlg::Go_FFT(int log2N, complex *data1, complex *data2, int sign)
{
	int     i, j, p, j1, j2, k, k1, bit;
	double  a, b, deg;

	deg = 2.*phi/MAX_BUFFER_SIZE;
	k  = 0;
	j1 = log2N - 1;
	j2 = MAX_BUFFER_SIZE;

	for(j = 0; j < log2N; j++)
	{
		j2 = j2/2;
		for(;;)
		{
			for(i = 0; i < j2; i++){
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
			if (k >= MAX_BUFFER_SIZE) break;
		}
		k = 0;
		j1--;
	}

	for(k = 0; k < MAX_BUFFER_SIZE; k++)
	{
		bit = Bit_Reverse(k,log2N);
		if (bit > k)
			FFT_Swap(&data1[k], &data1[bit]);
	}

	for (k = 0; k < MAX_BUFFER_SIZE; k++)
	{
		data2[k].r = data1[k].r;
		data2[k].i = data1[k].i;
	}
}

int CDTMFDlg::Bit_Reverse(int bit, int r)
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

void CDTMFDlg::FFT_Swap(complex *data1, complex *data2)
{
	double  temp;

	temp     = data1->r;
	data1->r = data2->r;
	data2->r = temp;
	temp     = data1->i;
	data1->i = data2->i;
	data2->i = temp;
}

void CDTMFDlg::Processing(double col, double row)
{
	f_col = col;
	f_row = row;
	Calculate(f_col, f_row);   

	SoundOut.m_bisData = TRUE;
	SoundOut.m_SizeRecord = MAX_BUFFER_SIZE;
	SoundOut.m_WaveOutSampleRate = 16000;
	SoundOut.pWave = (LPBYTE)shortData;

	SoundOut.PlayAll();  // 전부 출력
    
	DrawTimeWave();
	Start_FFT();
	DrawFreqWave();

	CString str;

	CStatic* pCol = (CStatic*)GetDlgItem(IDC_STATIC_COL);  // 화면에 수치 보여주기
	CStatic* pRow = (CStatic*)GetDlgItem(IDC_STATIC_ROW);  // 화면에 수치 보여주기
	str.Format("%d",(int)f_col);  // 화면에 세로 주파수 출력
	pCol->SetWindowText(str); 
	str.Format("%d",(int)f_row);  // 화면에 가로 주파수 출력
	pRow->SetWindowText(str);  
}
void CDTMFDlg::OnButton1() 
{
	Processing(fcol[0], frow[0]);
}

void CDTMFDlg::DrawTimeWave()
{
	CStatic* stc = (CStatic *)GetDlgItem(IDC_STATIC_TIME);

	CRect rect;
	
	CClientDC dc(stc);
	stc->GetClientRect(&rect);
	CBrush brush;
	brush.CreateSolidBrush(RGB(255, 255, 255));
	FillRect(dc, &rect, brush);

	dc.MoveTo(0, rect.bottom/2);

	for(int i=0; i<rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(signal[i*1024/rect.right]/((max_amp*2)/rect.bottom)));

	brush.DeleteObject();
}

void CDTMFDlg::DrawFreqWave()
{
	CStatic* stc = (CStatic *)GetDlgItem(IDC_STATIC_FREQ);

	CRect rect;
	
	CClientDC dc(stc);
	stc->GetClientRect(&rect);
	CBrush brush;
	brush.CreateSolidBrush(RGB(255, 255, 255));
	FillRect(dc, &rect, brush);

	dc.MoveTo(0, rect.bottom/2);

	for(int i=0; i<rect.right; i++)
				dc.LineTo(i, (rect.bottom/2) - (int)(powerspec[i*512/rect.right]/((max_spec*2)/rect.bottom)));

	brush.DeleteObject();
}


void CDTMFDlg::OnButton2() 
{
	Processing(fcol[0], frow[1]);
}

void CDTMFDlg::OnButton3() 
{
	Processing(fcol[0], frow[2]);
}

void CDTMFDlg::OnButton4() 
{
	Processing(fcol[1], frow[0]);
}

void CDTMFDlg::OnButton5() 
{
	Processing(fcol[1], frow[1]);
}

void CDTMFDlg::OnButton6() 
{
	Processing(fcol[1], frow[2]);
}

void CDTMFDlg::OnButton7() 
{
	Processing(fcol[2], frow[0]);
}

void CDTMFDlg::OnButton8() 
{
	Processing(fcol[2], frow[1]);
}

void CDTMFDlg::OnButton9() 
{
	Processing(fcol[2], frow[2]);
}

void CDTMFDlg::OnButtonStar() 
{
	Processing(fcol[3], frow[0]);
}

void CDTMFDlg::OnButton0() 
{
	Processing(fcol[3], frow[1]);
}

void CDTMFDlg::OnButtonSharp() 
{
	Processing(fcol[3], frow[2]);
}
