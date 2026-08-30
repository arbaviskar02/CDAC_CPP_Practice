# Day 2 — Solutions and Walkthrough

Try the problems first, then consult these solutions.

Solution 1: Even/Odd and Positive/Negative
```cpp
#include <iostream>
int main(){
    int n; if(!(std::cin>>n)) return 0;
    std::cout << (n%2==0?"Even":"Odd") << '\n';
    if(n>0) std::cout<<"Positive\n";
    else if(n<0) std::cout<<"Negative\n";
    else std::cout<<"Zero\n";
}
```

Solution 2: Largest of three
```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c; if(!(cin>>a>>b>>c)) return 0;
    cout<<max(a,max(b,c))<<"\n";
}
```

Solution 5: Factorial (64-bit)
```cpp
#include <iostream>
using namespace std;
int main(){
    int n; cin>>n; unsigned long long fact=1;
    for(int i=2;i<=n;++i) fact *= i;
    cout<<fact<<"\n";
}
```

Solution 6: Fast exponentiation (binary exponentiation) — integer power
```cpp
#include <iostream>
using namespace std;
long long binpow(long long x,long long y){
    long long res=1; while(y>0){ if(y&1) res*=x; x*=x; y>>=1;} return res;
}
int main(){ long long x,y; if(!(cin>>x>>y)) return 0; cout<<binpow(x,y)<<"\n"; }
```

Solution 8: Sum of digits and reverse
```cpp
#include <iostream>
using namespace std;
int main(){
    long long n; cin>>n; long long x=n; int sum=0; long long rev=0;
    while(x>0){ int d = x%10; sum+=d; rev = rev*10 + d; x/=10; }
    cout<<sum<<" "<<rev<<"\n";
}
```
