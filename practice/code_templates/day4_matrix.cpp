// Code template: Day4 — 2D array (matrix) input and print
#include <iostream>
#include <vector>

int main() {
    int r = 3, c = 2;
    std::vector<std::vector<int>> a(r, std::vector<int>(c));
    for (int i = 0; i < r; ++i)
        for (int j = 0; j < c; ++j)
            std::cin >> a[i][j];
    for (int i = 0; i < r; ++i) {
        for (int j = 0; j < c; ++j) std::cout << a[i][j] << ' ';
        std::cout << '\n';
    }
    return 0;
}
