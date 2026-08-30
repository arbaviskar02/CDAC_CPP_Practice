// matrix_print.cpp
#include <iostream>
#include <vector>
int main(){
    int R,C; if(!(std::cin>>R>>C)) return 0;
    std::vector<std::vector<int>> a(R, std::vector<int>(C));
    for(int i=0;i<R;i++) for(int j=0;j<C;j++) std::cin>>a[i][j];
    for(int i=0;i<R;i++){
        for(int j=0;j<C;j++) std::cout<<a[i][j]<<" ";
        std::cout<<"\n";
    }
}
