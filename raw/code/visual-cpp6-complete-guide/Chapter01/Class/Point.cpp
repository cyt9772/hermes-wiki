// Point.cpp: implementation of the Point class.
//
//////////////////////////////////////////////////////////////////////

#include <iostream.h>
#include "Point.h"


void Point::SetPosition(int nX, int nY)
{
	m_nX = nX;
	m_nY = nY;
}

void Point::Move(int nX, int nY)
{
	m_nX += nX;
	m_nY += nY;
}


void Point::Show()
{
	cout << "X=" << m_nX << ", Y=" << m_nY << "\n";
}
