#include "Task_5.h"

int main()
{
	unsigned long long int n, a, tmp = 0;
	std::cout << "Enter n: ";
	std::cin >> n;
	a = 1;
	for (int i = 0; i < n; i++)
	{
		a = (2 * a) xor a;
		while (!(a / 2))
		{
			tmp = tmp + a % 2;
			a = a / 2;
		}
		std::cout << tmp << std::endl;
	}
	return 0;
}