# Day 2 — Control Flow & Loops (Full Lesson)

This lesson covers conditional statements (if/else/switch) and loops (while, do-while, for). It explains common patterns, pitfalls, and efficient implementations.

1) Goals
- Understand and use if/else (including nested and block forms)
- Use switch for menu-driven choices
- Master while, do-while, for, and nested loops
- Learn loop invariants and common optimizations (e.g., prime checks up to sqrt(n))

2) If / else
- Syntax: if (condition) statement; else statement;
- Always use braces `{}` for multi-statement blocks — it avoids bugs.

3) switch
- Use for discrete integer or enum choices. Remember `break;` to avoid fall-through.

4) Loops
- while(condition) { }
- do { } while(condition);
- for(init; condition; update) { }
- Use `for` for counted loops. Use `while` when the number of iterations depends on runtime conditions.

5) Common examples and tips
- Factorial: use loops or recursion; watch overflow of int.
- Power x^y by repeated multiplication; for large exponents consider fast exponentiation (binary exponentiation).
- Prime check: instead of checking all the way to n-1, check up to sqrt(n).

6) Example: prime check (optimized)
```cpp
#include <iostream>
#include <cmath>
int main(){
    int n; std::cin >> n;
    if(n <= 1) { std::cout << "Not Prime\n"; return 0; }
    bool prime = true;
    for(int i = 2; i*i <= n; ++i) {
        if(n % i == 0){ prime = false; break; }
    }
    std::cout << (prime ? "Prime\n" : "Not Prime\n");
}
```

7) Debugging tips
- Initialize loop variables properly.
- Avoid infinite loops by ensuring update moves toward loop termination.
- When nested loops, carefully reason about indices.

8) Practice and assessment
- See practice/day2_problems.md and practice/day2_mcq.md for problems and MCQs.

