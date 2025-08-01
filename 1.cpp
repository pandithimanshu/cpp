#include <iostream>
#include <cstdlib>

int main(int argc, char* argv[]) {
    int n;

    if (argc > 1) {
        n = std::atoi(argv[1]);
    } else {
        std::cout << "please Enter the value of n: ";
        std::cin >> n;
    }

    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i;
    }

    std::cout << "Sum of the first " << n << " terms: " << sum << std::endl;

    return 0;
}