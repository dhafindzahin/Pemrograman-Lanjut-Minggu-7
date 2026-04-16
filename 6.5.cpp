#include <iostream>

void reverse(int *arr, int len)
{
	for (int i = 0; i < len / 2; ++i)
	{
		int temp = *(arr + i);
		*(arr + i) = *(arr + (len - 1 - i));
		*(arr + (len - 1 - i)) = temp;
	}
}

int main()
{
	int myArr[] = {1, 2, 3, 4, 5};
	int size = 5;

	reverse(myArr, size);

	for (int i = 0; i < size; ++i)
	{
		std::cout << *(myArr + i) << (i < size - 1 ? " " : "");
	}

	return 0;
}