// employee_example.cpp
#include <iostream>
#include <vector>
#include <string>
struct Employee{ int id; std::string name; double sal; };
int main(){ int n; if(!(std::cin>>n)) return 0; std::vector<Employee> emps(n); double tot=0; for(int i=0;i<n;++i){ std::cin>>emps[i].id>>emps[i].name>>emps[i].sal; tot+=emps[i].sal; } std::cout<<"Id\tName\tSalary\n"; for(auto &e: emps) std::cout<<e.id<<"\t"<<e.name<<"\t"<<e.sal<<"\n"; std::cout<<"Total="<<tot<<" Average="<<(tot/n)<<"\n"; }
