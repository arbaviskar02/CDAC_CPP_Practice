# Solution 1: rupees_to_paise.cpp
#include <iostream>
int main(){
    long long R;
    if(!(std::cin >> R)) return 0;
    std::cout << (R * 100) << '\n';
    return 0;
}
