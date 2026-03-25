#include "Task_3.h"

int main()
{
	long long int n, tmp;
	std::cout << "Enter n: ";
	std::cin >> n;
	int array[16] = { 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0, };
	for (int i = 15; i >= 0; i--)
	{
		tmp = n % 10;
		n = n / 10;
		array[i] = tmp;
	}
	tmp = 0;
	for (int i = 15; i >= 0; i--)
	{
		if (i % 2 == 0)
		{
			array[i] = array[i] * 2;
			tmp = tmp + array[i] % 10 + array[i] / 10;
		}
		else tmp = tmp + array[i];
	}
	if (!(tmp % 10))
	{
		std::cout << "Yes";
	}
	else std::cout << "No";
	return 0;
}