#include <iostream>
#include <iomanip>

int main() {
    const double precision = 1e-7;
    double e = 0.0;
    double term = 1.0; // 1/0! = 1
    int n = 0;

    while (term > precision) {
        e += term;
        n++;
        term /= n; // следующий член: term_n = term_(n-1) / n
    }

    std::cout << std::fixed << std::setprecision(6) << e << std::endl;

    return 0;
}