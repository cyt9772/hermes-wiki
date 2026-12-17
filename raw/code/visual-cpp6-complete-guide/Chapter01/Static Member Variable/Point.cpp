#include <iostream.h>
#include "Point.h"

int Point::m_nCount = 0;

Point::Point()
{
	m_nX = 0;
	m_nY = 0;
	
	m_nCount++;

	cout << "생성자 호출됨. 현재 총 " << m_nCount << "개의 인스턴스 존재\n";
}

Point::~Point()
{
	m_nCount--;

	cout << "소멸자 호출됨. 현재 총 " << m_nCount << "개의 인스턴스 존재\n";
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

