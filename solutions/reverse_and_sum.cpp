// reverse_and_sum.cpp
#include <iostream>
int main(){ long long n; if(!(std::cin>>n)) return 0; long long x=n; int sum=0; long long rev=0;
 while(x>0){ int d=x%10; sum+=d; rev=rev*10 + d; x/=10; }
 std::cout<<sum<<" "<<rev<<"\n"; return 0; }
