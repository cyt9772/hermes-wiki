#include "Point.h"

class Point3D : public Point  
{
public:
	virtual void Show();
	void SetPosition(int nX, int nY, int nZ);
	Point3D();
	virtual ~Point3D();

protected:
	int m_nZ;
};
