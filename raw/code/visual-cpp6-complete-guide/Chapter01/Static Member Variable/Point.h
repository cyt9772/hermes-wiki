class Point  
{
public:
	// 생성자, 소멸자 함수
	Point();
	Point(int nX, int nY);
	virtual ~Point();

	// 멤버 함수
	void SetPosition(int nX, int nY);
	void Move(int nX, int nY);
	virtual void Show();

protected:
	// 멤버 변수
	int m_nX, m_nY;

private:
	// 정적 멤버 변수
	static int m_nCount;
};
