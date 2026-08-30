// array_print.cpp
#include <iostream>
#include <vector>
int main(){
    std::vector<int> a(5);
    for(int i=0;i<5;++i) std::cin>>a[i];
    for(int i=0;i<5;++i) std::cout<<"a["<<i<<"]="<<a[i]<<"\n";
    return 0;
}
