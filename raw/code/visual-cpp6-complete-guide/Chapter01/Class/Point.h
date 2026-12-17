// Point.h: interface for the Point class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_POINT_H__64866C55_77C9_42D6_BA0C_BB060051C363__INCLUDED_)
#define AFX_POINT_H__64866C55_77C9_42D6_BA0C_BB060051C363__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

class Point  
{
public:
	// ¸â¹ö ÇÔ¼ö
	void SetPosition(int nX, int nY);
	void Move(int nX, int nY);
	virtual void Show();

	// ¸â¹ö º¯¼ö
	int m_nX, m_nY;
};

#endif // !defined(AFX_POINT_H__64866C55_77C9_42D6_BA0C_BB060051C363__INCLUDED_)
