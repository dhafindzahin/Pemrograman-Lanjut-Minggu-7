#include <iostream>
#include <cstdlib>
#include <ctime>

double calculatePi(int n)
{
	srand(time(0));
	int inCircle = 0;

	for (int i = 0; i < n; ++i)
	{
		double x = (double)rand() / RAND_MAX;
		double y = (double)rand() / RAND_MAX;

		if (x * x + y * y <= 1.0)
		{
			inCircle++;
		}
	}

	return 4.0 * inCircle / n;
}

int main()
{
	int throws = 5000000;
	std::cout << calculatePi(throws) << std::endl;

	return 0;
}