// matrix_max.cpp
#include <iostream>
#include <vector>
int main(){
    int R,C; if(!(std::cin>>R>>C)) return 0;
    std::vector<std::vector<int>> a(R, std::vector<int>(C));
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) std::cin>>a[i][j];
    int maxVal=a[0][0], ri=0, rj=0;
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) if(a[i][j]>maxVal){ maxVal=a[i][j]; ri=i; rj=j; }
    std::cout<<maxVal<<" at "<<ri<<","<<rj<<"\n";
}
