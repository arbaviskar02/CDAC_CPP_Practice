// prime_check.cpp - optimized
#include <iostream>
#include <cmath>
int main(){
    int n; if(!(std::cin>>n)) return 0;
    if(n<=1){ std::cout<<"Not Prime\n"; return 0; }
    for(int i=2;i*i<=n;++i){ if(n%i==0){ std::cout<<"Not Prime\n"; return 0; }}
    std::cout<<"Prime\n"; return 0;
}
