#include "Point.h"

void main()
{
	// 인스턴스 생성
	Point myPosition, yourPosition;

	// 변수 값 초기화
	myPosition.SetPosition(10, 30);
	yourPosition.SetPosition(50, 30);

	// 좌표 변경 (점의 위치 이동)
	myPosition.Move(20, 50);
	yourPosition.Move(30, 40);

	// 현재 좌표 출력
	myPosition.Show( );
	yourPosition.Show( );
}