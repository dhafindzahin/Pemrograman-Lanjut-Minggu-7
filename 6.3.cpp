#include <iostream>

void transpose(const int input[WIDTH][LENGTH], int output[LENGTH][WIDTH])
{
	for (int i = 0; i < WIDTH; ++i)
	{
		for (int j = 0; j < LENGTH; ++j)
		{
			output[j][i] = input[i][j];
		}
	}
}