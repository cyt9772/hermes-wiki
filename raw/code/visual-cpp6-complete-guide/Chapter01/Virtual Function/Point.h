class Point  
{
public:
	// 생성자, 소멸자 함수
	Point();
	virtual ~Point();
	Point(int nX, int nY);

	// 멤버 함수
	void SetPosition(int nX, int nY);
	void Move(int nX, int nY);
	virtual void Show();

	// 이항 연산자
	void operator -(Point &point);
	void operator +(Point &point);
	void operator =(Point &point);
	
	// 단항 연산자
	Point operator ++();
	Point operator ++(int dummy);

protected:
	// 멤버 변수
	int m_nX, m_nY;
};
