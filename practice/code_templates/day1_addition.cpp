// Code template: Day1 — simple IO and addition
#include <iostream>

int main() {
    int a, b;
    std::cout << "Enter two integers: ";
    if (!(std::cin >> a >> b)) return 0; // simple input guard
    std::cout << "Sum = " << (a + b) << '\n';
    return 0;
}
