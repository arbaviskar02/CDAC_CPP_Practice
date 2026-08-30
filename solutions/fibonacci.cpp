// fibonacci.cpp
#include <iostream>
using ull = unsigned long long;
int main(){ int n; if(!(std::cin>>n)) return 0; ull a=0,b=1;
 if(n>=1) std::cout<<a<<"\n"; if(n>=2) std::cout<<b<<"\n";
 for(int i=3;i<=n;++i){ ull c=a+b; std::cout<<c<<"\n"; a=b; b=c; }
 return 0; }
