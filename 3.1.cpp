// 1
#include <iostream>

void printNum(int number);

int main() {
    printNum(35);
    return 0;
}

void printNum(int number) { 
    std::cout << number; 
}

#include <iostream>
// 2
void printNum(int number) { 
    std::cout << number; 
}

int main() {
    printNum(35);
    return 0;
}