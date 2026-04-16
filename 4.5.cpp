#include <iostream>

int sum(const int arr[], const int len)
{
	int total = 0;
	for (int i = 0; i < len; ++i)
	{
		total += arr[i];
	}
	return total;
}

int main()
{
	const int numbers[] = {1, 2, 3, 4, 5, 6, 7};
	const int length = 7;

	std::cout << sum(numbers, length) << std::endl;

	return 0;
}