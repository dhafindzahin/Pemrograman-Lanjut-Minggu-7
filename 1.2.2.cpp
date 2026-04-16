#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int *getRandNumPtr()
{
	static int x;
	x = rand();
	return &x;
}

int main()
{
	srand(time(0));
	int *randNumPtr = getRandNumPtr();
	cout << *randNumPtr;
	return 0;
}