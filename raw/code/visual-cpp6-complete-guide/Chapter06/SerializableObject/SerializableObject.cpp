// SerializableObject.cpp : Defines the entry point for the console application.
//

#include "stdafx.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

class CPoint3D : public CObject
{
public:
	DECLARE_SERIAL(CPoint3D);
	int m_x, m_y, m_z;

	CPoint3D();
	CPoint3D(int x, int y, int z);
	void Serialize(CArchive& ar);
};

IMPLEMENT_SERIAL(CPoint3D, CObject, 1);

CPoint3D::CPoint3D( )
{
	m_x = m_y = m_z = 0;
}

CPoint3D::CPoint3D(int x, int y, int z)
{
	m_x = x; m_y = y; m_z = z;
}

void CPoint3D::Serialize(CArchive& ar)
{
	CObject::Serialize(ar);
	if(ar.IsStoring())
		ar << m_x << m_y << m_z;
	else
		ar >> m_x >> m_y >> m_z;
}

CArchive& AFXAPI operator<<(CArchive& ar, CPoint3D& point)
{
	point.Serialize(ar);
	return ar;
}

CArchive& AFXAPI operator>>(CArchive& ar, CPoint3D& point)
{
	point.Serialize(ar);
	return ar;
}

void main()
{
	TRY		// 쓰기
	{
		CPoint3D point(10, 20, 30);
		CFile file;
		file.Open(_T("File.dat"), CFile::modeCreate | CFile::modeWrite);
		CArchive ar(&file, CArchive::store);
		
		ar << point;
	}
	CATCH(CFileException, e)
	{
		e->ReportError();
	}
	END_CATCH

	TRY		// 읽기
	{
		CPoint3D point;
		CFile file;
		file.Open(_T("File.dat"), CFile::modeRead);
		CArchive ar(&file, CArchive::load);
		
		ar >> point;
		TRACE("(%d, %d, %d)\n", point.m_x, point.m_y, point.m_z);
	}
	CATCH(CFileException, e)
	{
		e->ReportError();
	}
	END_CATCH
}