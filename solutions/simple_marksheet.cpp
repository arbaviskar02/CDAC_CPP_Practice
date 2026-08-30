# Solution 2: simple_marksheet.cpp
#include <iostream>
#include <string>
int main(){
    std::string name;
    int m1, m2, m3;
    if(!(std::cin >> name >> m1 >> m2 >> m3)) return 0;
    int total = m1 + m2 + m3;
    int avg = total / 3;
    std::cout << name << ' ' << total << ' ' << avg << '\n';
    return 0;
}
