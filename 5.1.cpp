#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
	srand(time(0));

	double x = (double)rand() / RAND_MAX;
	double y = (double)rand() / RAND_MAX;

	std::cout << "Titik koordinat: (" << x << ", " << y << ")" << std::endl;

	return 0;
}