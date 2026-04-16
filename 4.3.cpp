#include <iostream>

int sum(const int a, const int b) {
    return a + b;
}

int sum(const int a, const int b, const int c) {
    return a + b + c;
}

int sum(const int a, const int b, const int c, const int d) {
    return a + b + c + d;
}

int main() {
    std::cout << sum(1, 2) << "\n";
    std::cout << sum(1, 2, 3) << "\n";
    std::cout << sum(1, 2, 3, 4) << "\n";
    return 0;
}