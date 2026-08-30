// product_example.cpp
#include <iostream>
#include <string>
class Product{ std::string name; int qty; double rate; double amt,dis,net; public: Product(): name(""), qty(0), rate(450.50), amt(0), dis(0), net(0) {} void set_data(){ std::cin>>name>>qty; amt = rate*qty; dis = amt*10/100; net = amt-dis; } void print() const { std::cout<<"Name="<<name<<" Rate="<<rate<<" Qty="<<qty<<" Amount="<<amt<<" Discount="<<dis<<" Net="<<net<<"\n"; } };
int main(){ Product p1,p2; p1.set_data(); p1.print(); p2.set_data(); p2.print(); }
