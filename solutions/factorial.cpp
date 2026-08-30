// factorial.cpp
#include <iostream>
int main(){
    int n; if(!(std::cin>>n)) return 0;
    unsigned long long fact=1;
    for(int i=2;i<=n;++i) fact *= i;
    std::cout<<fact<<"\n";
    return 0;
}
