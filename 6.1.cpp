#include <iostream>

void printArray(int arr[], int len)
{
	for (int i = 0; i < len; ++i)
	{
		std::cout << arr[i];
		if (i < len - 1)
		{
			std::cout << ", ";
		}
	}
}

int main()
{
	int myArr[] = {1, 2, 3, 4, 5};
	int size = 5;
	printArray(myArr, size);
	return 0;
}