
#include <iostream.h>
#include "Point3D.h"


Point3D::Point3D()
{

}

Point3D::~Point3D()
{

}

void Point3D::SetPosition(int nX, int nY, int nZ)
{
	m_nX = nX;
	m_nY = nY;
	m_nZ = nZ;
}

void Point3D::Show()
{
	cout << "X=" << m_nX << ", Y=" << m_nY << ", Z=" << m_nZ << "\n";
}
