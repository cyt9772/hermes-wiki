#include "Point3D.h"

void main()
{
	Point *p3DPoint;
	Point3D ramda;
	p3DPoint = &ramda;

	ramda.SetPosition(10, 20, 30);
	
	p3DPoint->Show();
}