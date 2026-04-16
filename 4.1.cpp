#include <iostream>

int sum(const int a, const int b)
{
	return a + b;
}

double sum(const double a, const double b)
{
	return a + b;
}

int main()
{
	std::cout << sum(5, 10) << "\n";
	std::cout << sum(5.5, 10.5) << "\n";
	return 0;
}