// 3DPointList.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"


class CPoint3D
{
public:
	int m_x, m_y, m_z;

	CPoint3D( )
	{
		m_x = m_y = m_z = 0;
	}
	CPoint3D(int x, int y, int z)
	{
		m_x = x; m_y = y; m_z = z;
	}
	BOOL operator== (CPoint3D point) const
	{
		return (m_x == point.m_x && m_y == point.m_y && m_z == point.m_z);
	}
};


void main()
{
	CList <CPoint3D, CPoint3D&> list;
	list.AddTail(CPoint3D(3, 4, 2));
	list.AddTail(CPoint3D(1, 2, 3));

	POSITION pos = list.Find(CPoint3D(1, 2, 3));
	if(pos)
	{
		CPoint3D point = list.GetAt(pos);
		cout << point.m_x << ", " << point.m_y << ", " << point.m_z << endl;
	}
}
