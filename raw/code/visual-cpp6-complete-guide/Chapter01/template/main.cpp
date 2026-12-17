#include "Point.h"

void main()
{
	// 인스턴스 생성
	Point <double> dPosition;
	Point <int> nPosition;

	// 변수 값 초기화
	dPosition.SetPosition(10.45, 30.52);
	nPosition.SetPosition(50, 30);

	// 현재 좌표 출력
	dPosition.Show();
	nPosition.Show();
}