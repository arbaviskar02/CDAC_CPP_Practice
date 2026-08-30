// Code template: Day3 — arrays and max element
#include <iostream>
#include <vector>
#include <limits>

int main() {
    std::vector<int> a(5);
    for (int i = 0; i < 5; ++i) std::cin >> a[i];
    int maxVal = std::numeric_limits<int>::min();
    int maxIdx = -1;
    for (int i = 0; i < (int)a.size(); ++i) {
        if (a[i] > maxVal) { maxVal = a[i]; maxIdx = i; }
    }
    std::cout << "Max = " << maxVal << " at index " << maxIdx << '\n';
    return 0;
}
