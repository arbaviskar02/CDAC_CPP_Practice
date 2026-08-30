# Day 2 — Control Flow: if / else, switch, Loops (while, do-while)

This lecture focuses on decision-making and repeating actions: conditional statements and loops.

If / else family
- if (condition) statement;
- if (condition) { /* multiple statements */ } else { /* */ }
- Nested if: use braces to keep code readable.

Switch
- Use `switch` for discrete integer/enum choices. Remember to `break;` each case unless fall-through is intended.

Loops
- while: test first, may not run at all.
- do / while: runs at least once.
- for: initialization; condition; update — good for counted loops.

Examples (modern)
```cpp
// check even/odd
#include <iostream>

int main() {
    int a; std::cin >> a;
    if (a % 2 == 0) std::cout << "Even\n";
    else std::cout << "Odd\n";
}
```

Common algorithms taught here
- Factorial (loop)
- Power (x^y) by repeated multiplication
- Prime check (trial division up to sqrt(n) is faster than checking up to n-1)

Tips
- Prefer `for` when number of iterations is known.
- For prime test, stop at i*i <= n to reduce iterations.
- Initialize variables (e.g., max should start at a suitable value or the first element).

Assignments suggested
- Leap year checker
- Menu-driven calculator (switch)
- Sum and count problems with loops

