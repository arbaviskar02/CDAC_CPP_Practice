# Day 3 — Solutions and Walkthrough

Solution 1: Print array elements
```cpp
#include <iostream>
#include <vector>
int main(){
    std::vector<int> a(5);
    for(int i=0;i<5;++i) std::cin>>a[i];
    for(int i=0;i<5;++i) std::cout<<"a["<<i<<"]="<<a[i]<<"\n";
}
```

Solution 3: Max and index
```cpp
#include <iostream>
#include <vector>
#include <limits>
int main(){
    int n; if(!(std::cin>>n)) return 0;
    std::vector<int> a(n);
    for(int i=0;i<n;++i) std::cin>>a[i];
    int maxVal = a[0], idx = 0;
    for(int i=1;i<n;++i) if(a[i]>maxVal){ maxVal=a[i]; idx=i; }
    std::cout<<maxVal<<" at "<<idx<<"\n";
}
```

Solution 5: Fibonacci (iterative)
```cpp
#include <iostream>
using ull = unsigned long long;
int main(){ int n; std::cin>>n; ull a=0,b=1;
 if(n>=1) std::cout<<a<<"\n"; if(n>=2) std::cout<<b<<"\n";
 for(int i=3;i<=n;++i){ ull c=a+b; std::cout<<c<<"\n"; a=b; b=c; }
}
```

Solution 6: Reverse number and sum digits
```cpp
#include <iostream>
int main(){ long long n; std::cin>>n; long long x=n; int sum=0; long long rev=0;
 while(x>0){ int d=x%10; sum+=d; rev=rev*10 + d; x/=10; }
 std::cout<<sum<<" "<<rev<<"\n";
}
```
