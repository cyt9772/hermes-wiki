#include <iostream.h>

class Where
{
public:
	int data;
	void PrintPointer( );
};

void Where::PrintPointer( )
{  
	cout << "오브젝트의 주소는 " << this << " 번지입니다.\n";
}

void main( )
{
	Where a, b, c;

	a.PrintPointer( );
	b.PrintPointer( );
	c.PrintPointer( );
}
