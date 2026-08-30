// Code template: Day5 — simple class example
#include <iostream>
#include <string>

class Product {
    std::string name;
    int qty;
    double rate;
public:
    Product(): name(""), qty(0), rate(450.50) {}
    void read() { std::cin >> name >> qty; }
    void print() const { std::cout << name << ' ' << rate << ' ' << qty << '\n'; }
};

int main() {
    Product p;
    p.read();
    p.print();
    return 0;
}
