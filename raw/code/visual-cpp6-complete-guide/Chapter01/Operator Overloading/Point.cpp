#include <iostream.h>
#include "Point.h"


Point::Point()
{
	m_nX = 0;
	m_nY = 0;
}

Point::Point(int nX, int nY)
{
	m_nX = nX;
	m_nY = nY;
}

Point::~Point()
{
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

Point Point::operator+(Point &point)
{
	return Point(m_nX+point.m_nX, m_nY+point.m_nY);
}

Point Point::operator-(Point &point)
{
	return Point(m_nX-point.m_nX, m_nY-point.m_nY);
}

Point Point::operator=(Point &point)
{
	return Point(m_nX=point.m_nX, m_nY=point.m_nY);
}

Point Point::operator++()
{
	return Point(++m_nX, ++m_nY);
}

Point Point::operator ++(int dummy)
{
	return Point(m_nX++, m_nY++);
}

