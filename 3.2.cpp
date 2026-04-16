// 1
#include <iostream>

void printNum(int number)
{
	std::cout << number;
}

int main()
{
	int number = 35;
	printNum(number);
	return 0;
}

// 2
#include <iostream>

int number = 35;

void printNum()
{
	std::cout << number;
}

int main()
{
	printNum();
	return 0;
}