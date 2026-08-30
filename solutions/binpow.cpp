// binpow.cpp - binary exponentiation
#include <iostream>
using ll = long long;
ll binpow(ll x, ll y){ ll res=1; while(y>0){ if(y&1) res*=x; x*=x; y>>=1; } return res; }
int main(){ ll x,y; if(!(std::cin>>x>>y)) return 0; std::cout<<binpow(x,y)<<"\n"; }
