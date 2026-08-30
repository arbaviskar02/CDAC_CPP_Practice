// book_example.cpp
#include <iostream>
#include <string>
class Book { public: int bookid; std::string name; double cost; void read(){ std::cin>>bookid>>name>>cost; } void print() const { std::cout<<"Id="<<bookid<<" Name="<<name<<" Cost="<<cost<<"\n"; } };
int main(){ Book b1,b2; b1.read(); b2.read(); b1.print(); b2.print(); }
