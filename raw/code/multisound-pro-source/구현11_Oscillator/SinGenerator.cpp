// SinGenerator.cpp: implementation of the CSinGenerator class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "Oscillator.h"
#include "SinGenerator.h"
#include "math.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////


CSinGenerator::CSinGenerator()
{
	double pi = 4.0*atan(1.0);
	fo = 440;  
	fs = (double)m_WaveOutSampleRate;
	wo = 2*pi*fo/fs;
	Ampl = 10000;
	m_2cosWo =2*cos(wo);

	SetInitialConditions();
	m_Toggle = 0;
	ComputeSamples(NULL);
	m_Toggle = 1;
	ComputeSamples(NULL);
}

CSinGenerator::~CSinGenerator()
{

}


void CSinGenerator::SetInitialConditions()
{
	OutputBufferR[1][m_NbMaxSamples-2]= (double) (Ampl * -sin(wo)); 
	OutputBufferR[1][m_NbMaxSamples-1]= 0;        
}



void CSinGenerator::ComputeSamples(SHORT *unused)
{
   if (m_Toggle)
   {
		OutputBufferR[1][0] = (double)( m_2cosWo*OutputBufferR[0][m_NbMaxSamples-1]-OutputBufferR[0][m_NbMaxSamples-2]);
		OutputBuffer[1][0] = (SHORT)OutputBufferR[1][0];
		OutputBufferR[1][1] = (double)( m_2cosWo*OutputBufferR[1][0]-OutputBufferR[0][m_NbMaxSamples-1]);
		OutputBuffer[1][1] = (SHORT)OutputBufferR[1][1];
		for (int i = 2; i< m_NbMaxSamples; i++)
		{
			OutputBufferR[1][i] = (double)( m_2cosWo*OutputBufferR[1][i-1]-OutputBufferR[1][i-2]);
			OutputBuffer[1][i] = (SHORT)OutputBufferR[1][i];
		}
   }
	else
	{
		OutputBufferR[0][0] = (double)( m_2cosWo*OutputBufferR[1][m_NbMaxSamples-1]-OutputBufferR[1][m_NbMaxSamples-2]);
		OutputBuffer[0][0] = (SHORT)OutputBufferR[0][0];
		OutputBufferR[0][1] = (double)( m_2cosWo*OutputBufferR[0][0]-OutputBufferR[1][m_NbMaxSamples-1]);
		OutputBuffer[0][1] = (SHORT)OutputBufferR[0][1];

		for (int i = 2; i< m_NbMaxSamples; i++)
		{
			OutputBufferR[0][i] = (double)( m_2cosWo*OutputBufferR[0][i-1]-OutputBufferR[0][i-2]);
			OutputBuffer[0][i] = (SHORT)OutputBufferR[0][i];
		}
	}
}

void CSinGenerator::SetSinParametres(SHORT A, double freq)
{
  Ampl = A; 
  fo= freq;
}

void CSinGenerator::Restart()
{
	double pi = 4.0*atan(1.0);

	CloseOutput();
	wo = 2*pi*fo/fs;
	m_2cosWo =2*cos(wo);

	SetInitialConditions();
	m_Toggle = 0;
	ComputeSamples(NULL);
	m_Toggle = 1;
	ComputeSamples(NULL);
	OpenOutput();

	
}
