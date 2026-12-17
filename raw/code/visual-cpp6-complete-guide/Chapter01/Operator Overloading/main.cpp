#include "Point.h"

void main()
{
	Point alpha, beta, gamma;

	alpha.SetPosition(10, 10);
	beta.SetPosition(50, 50);

	beta = alpha++;
	alpha.Show();
	beta.Show();

	beta = ++alpha;
	alpha.Show();
	beta.Show();

	gamma = alpha + beta;
	gamma.Show();
}