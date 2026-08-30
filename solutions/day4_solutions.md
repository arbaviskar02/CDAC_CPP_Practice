# Day 4 — Solutions and Walkthrough

Solution: Matrix input and print
```cpp
#include <iostream>
#include <vector>
int main(){
    int R,C; if(!(std::cin>>R>>C)) return 0;
    std::vector<std::vector<int>> a(R, std::vector<int>(C));
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) std::cin>>a[i][j];
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++) std::cout<<a[i][j]<<" ";
        std::cout<<"\n";
    }
}
```

Solution: Matrix max & position (bug-fixed)
```cpp
#include <iostream>
#include <vector>
int main(){
    int R,C; if(!(std::cin>>R>>C)) return 0;
    std::vector<std::vector<int>> a(R, std::vector<int>(C));
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) std::cin>>a[i][j];
    int maxVal=a[0][0]; int r=0,c=0;
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) if(a[i][j]>maxVal){ maxVal=a[i][j]; r=i; c=j; }
    std::cout<<maxVal<<" at "<<r<<","<<c<<"\n";
}
```

Solution: Replace digits with 'Z'
```cpp
#include <iostream>
#include <string>
int main(){
    std::string s; std::getline(std::cin, s);
    int cnt=0;
    for(char &ch : s){ if(isdigit((unsigned char)ch)){ ch='Z'; cnt++; }}
    std::cout<<s<<"\n"<<cnt<<"\n";
}
```

Solution: Employee struct example (formatted output)
```cpp
#include <iostream>
#include <vector>
#include <string>
struct Employee{ int id; std::string name; double sal; };
int main(){
    int N; std::cin>>N; std::vector<Employee> emps(N);
    double tot=0;
    for(int i=0;i<N;i++){ std::cin>>emps[i].id>>emps[i].name>>emps[i].sal; tot+=emps[i].sal; }
    std::cout<<"Id\tName\tSalary\n";
    for(auto &e: emps) std::cout<<e.id<<"\t"<<e.name<<"\t"<<e.sal<<"\n";
    std::cout<<"Total="<<tot<<" Average="<< (tot/N) <<"\n";
}
```
