#include <iostream.h>
#include "Point.h"

Point::Point()
{
	m_nX = 0;
	m_nY = 0;
	
	cout << "»ý¼ºÀÚ È£ÃâµÊ\n";
}

Point::~Point()
{
	cout << "¼Ò¸êÀÚ È£ÃâµÊ\n";
}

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

