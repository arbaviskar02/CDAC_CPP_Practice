# Day 3 — for loop, nested loops, arrays, strings (C-style)

This lecture covers `for` loops, nested loops for patterns, one-dimensional arrays, and an introduction to C-style strings.

for loops and nested loops
- Nested loops are useful for 2D patterns, matrices and printing shapes.
- Understand loop invariants: start, condition, update.

Arrays (one-dimensional)
- Declaration: int a[5]; — fixed-size on the stack.
- Indexing starts at 0. Accessing beyond bounds is undefined behavior.
- For variable-sized data, use std::vector<T>.

Common array tasks
- Sum, average, maximum with index, copy positives to another array.

Strings (C-style)
- C-style strings are char arrays terminated by '\0'.
- Many old functions (strlen, strcpy, strcat, strcmp, strrev) are part of <cstring> or provided by C libraries.
- Prefer std::string for safety and convenience.

Examples (modern)
```cpp
#include <iostream>
#include <vector>

int main() {
    std::vector<int> a(5);
    for (int i = 0; i < 5; ++i) std::cin >> a[i];
    int sum = 0;
    for (int v : a) sum += v;
    std::cout << "Sum=" << sum << '\n';
}
```

Practice
- Fibonacci series
- Reverse a number
- Array transformations (replace negatives by 0)

