#include "Task_2.h"

int main()
{
	int n, f;
	std::cout << "Enter n: ";
	std::cin >> n;
	for (int i = 0; i <= 100000; i++)
	{
		if (!(n % 2))
		{
			f = n / 2;
		}
		else f = 3 * n + 1;
		std::cout << f << std::endl;
		n = f;
		if (n == 1)
		{
			std::cout << "Yes";
			return 0;
		}
	}
	std::cout << "No";
	return 0;
}