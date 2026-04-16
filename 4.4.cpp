#include <iostream>

int sum(const int a, const int b, const int c = 0, const int d = 0) {
    return a + b + c + d;
}

int main() {
    std::cout << sum(10, 20) << "\n";
    std::cout << sum(10, 20, 30) << "\n";
    std::cout << sum(10, 20, 30, 40) << "\n";
    return 0;
}