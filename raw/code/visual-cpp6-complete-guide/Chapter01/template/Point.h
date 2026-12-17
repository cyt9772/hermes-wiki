
#include <iostream.h>

template <class type> class Point  
{
public:
	// ¸â¹ö ÇÔ¼ö
	void SetPosition(type nX, type nY);
	void Move(type nX, type nY);
	void Show();

protected:
	// ¸â¹ö º¯¼ö
	type m_nX, m_nY;
};

template <class type> 
void Point<type>::SetPosition(type nX, type nY)
{	
	m_nX = nX;
	m_nY = nY;
}

template <class type> 
void Point<type>::Move(type nX, type nY)
{
	m_nX += nX;
	m_nY += nY;
}

template <class type> 
void Point<type>::Show()
{
	cout << "X=" << m_nX << ", Y=" << m_nY << "\n";
}
