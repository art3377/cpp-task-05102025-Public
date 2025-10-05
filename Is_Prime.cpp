#include <iostream>
#include <cmath>

bool is_prime_optimized(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    int limit = static_cast<int>(std::sqrt(n));
    for (int i = 3; i <= limit; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main() {
    int number;
    std::cout << "Enter an integer: ";
    std::cin >> number;

    if (is_prime_optimized(number))
        std::cout << number << " is a prime number.\n";
    else
        std::cout << number << " is a composite number or not prime.\n";

    return 0;
}