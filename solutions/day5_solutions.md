# Day 5 — Solutions and Walkthrough

Solution: Book class example
```cpp
#include <iostream>
#include <string>

class Book {
public:
    int bookid;
    std::string name;
    double cost;
    void read(){ std::cin>>bookid>>name>>cost; }
    void print() const { std::cout<<"Id="<<bookid<<" Name="<<name<<" Cost="<<cost<<"\n"; }
};

int main(){
    Book b1,b2;
    b1.read(); b2.read();
    b1.print(); b2.print();
}
```

Solution: Employee records and average salary
```cpp
#include <iostream>
#include <vector>
#include <string>

struct Employee{ int id; std::string name; double sal; };
int main(){
    int n; std::cin>>n; std::vector<Employee> emps(n);
    double tot=0;
    for(int i=0;i<n;++i){ std::cin>>emps[i].id>>emps[i].name>>emps[i].sal; tot+=emps[i].sal; }
    std::cout<<"Id\tName\tSalary\n";
    for(auto &e: emps) std::cout<<e.id<<"\t"<<e.name<<"\t"<<e.sal<<"\n";
    std::cout<<"Total="<<tot<<" Average="<<(tot/n)<<"\n";
}
```

Solution: Product class with constructor-initialized rate
```cpp
#include <iostream>
#include <string>

class Product{
    std::string name;
    int qty;
    double rate;
    double amt, dis, net;
public:
    Product(): name(""), qty(0), rate(450.50), amt(0), dis(0), net(0) {}
    void set_data(){ std::cin>>name>>qty; amt = rate*qty; dis = amt*10/100; net = amt-dis; }
    void print() const { std::cout<<"Name="<<name<<" Rate="<<rate<<" Qty="<<qty<<" Amount="<<amt<<" Discount="<<dis<<" Net="<<net<<"\n"; }
};

int main(){
    Product p1,p2; p1.set_data(); p1.print(); p2.set_data(); p2.print();
}
```
