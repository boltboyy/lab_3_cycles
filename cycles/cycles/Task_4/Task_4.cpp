#include "Task_4.h"


int main() {
    int n;
    std::cout << "Enter n: ";
    std::cin >> n;

    long long count = 0;
    int y = n-1;

    for (int x = 0; x < n; ++x) {
        while (y >= 0 &&  x * x +  y * y >= n * n) {
            --y;
        }

        for (int i = 0; i <= y; ++i) {
            std::cout << "(" << x << ", " << i << ")\n";
        }

        count += y + 1;
    }

    std::cout << "Total: " << count << '\n';
    return 0;
}