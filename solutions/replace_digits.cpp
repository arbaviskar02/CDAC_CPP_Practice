// replace_digits.cpp
#include <iostream>
#include <string>
int main(){
    std::string s;
    std::getline(std::cin, s);
    int cnt=0;
    for(char &ch : s){ if(ch>='0' && ch<='9'){ ch='Z'; cnt++; }}
    std::cout<<s<<"\n"<<cnt<<"\n";
}
