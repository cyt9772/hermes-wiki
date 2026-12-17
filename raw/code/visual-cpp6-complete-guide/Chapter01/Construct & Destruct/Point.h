class Point  
{
public:
	Point();
	virtual ~Point();

	// ¸â¹ö ÇÔ¼ö
	void SetPosition(int nX, int nY);
	void Move(int nX, int nY);
	virtual void Show();

	// ¸â¹ö º¯¼ö
	int m_nX, m_nY;
};
