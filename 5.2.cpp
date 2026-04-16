#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>

int main()
{
	srand(time(0));

	int n = 1000000;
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

	std::cout << inCircle << std::endl;

	return 0;
}