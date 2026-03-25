#include "Task_1_2.h"

int main()
{
	unsigned int n;
	std::cout << "Enter n: ";
	std::cin >> n;
	for (unsigned int i = n - 1; i >= 0 && i < n; i--)
	{
		std::cout << '\t' << i << std::endl;
	}
	return 0;
}