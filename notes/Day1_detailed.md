# Day 1 — C++ Basics (Detailed Notes)

These notes expand the lecture material into a full, in‑depth reference for Day 1 topics: language overview, compilation model, types and literals, variables and storage, input/output, operators, expressions, casting, common pitfalls and many worked examples with step‑by‑step explanations.

Goals
- Understand the compilation/execution model of C++ (preprocessor → compiler → linker → runtime)
- Know fundamental data types and their ranges, how literals map to types
- Write basic programs using cin/cout and std::string, and handle line‑oriented input
- Use arithmetic, relational and logical operators correctly and avoid common pitfalls
- Read, run and reason about the first practice problems (I/O and arithmetic)

Prerequisites
- None beyond a text editor and compiler (g++). If you have used C or Java earlier, many concepts transfer; but pay attention to C++ specifics (std::string, streams, RAII later).

1) C++ compilation model (short reminder)
- Preprocessing: #include, #define and conditional compilation — expands source text.
- Compilation: translates each translation unit (.cpp + headers) into object code (.o).
- Linking: combines object files and libraries to produce an executable.
- Execution: loader runs the program; runtime handles I/O, memory allocation and OS interactions.

Command-line example
  g++ -std=c++17 -O2 -Wall program.cpp -o program
  ./program

Use -Wall -Wextra during learning to catch common mistakes. Use -std=c++17 (we adopt C++17 in this course).

2) A minimal program
```cpp
#include <iostream>
int main() {
    std::cout << "Hello, CDAC!\n";
    return 0; // optional in C++: falling off the end of main returns 0
}
```
Explanation
- #include <iostream> brings in declarations for std::cout and std::cin.
- main is the program entry point. Returning 0 signals success to the OS.

3) Basic types, sizes and ranges
(implementation on typical 64-bit g++/Linux — confirm with sizeof at runtime)
- Signed integer types: short (typically 2 bytes), int (typically 4 bytes), long (8 bytes on LP64), long long (>=8 bytes).
- Unsigned versions: unsigned int etc.
- Floating point: float (32-bit), double (64-bit), long double (80/128-bit platform-dependent).
- char: 1 byte (can be signed or unsigned depending on implementation). Use unsigned char for raw bytes.
- bool: true/false.
- std::string: dynamically sized text; prefer this to char buffers unless interfacing with C APIs.

Check sizes programmatically:
```cpp
#include <iostream>
int main(){ std::cout<<"int="<<sizeof(int)<<" bytes\n"; }
```

Literals
- Integer literal: 42 (type int), 42u (unsigned int), 42LL (long long)
- Hex: 0xFF, Octal: 075, Binary (C++14): 0b1010
- Floating: 3.14, 1.0e-3
- Character: 'A' (type char), wide char: L'\u00A9'
- String: "hello" (type const char[]), use std::string for manipulation

4) Variables and initialization
- Prefer initialization over uninitialized variables:
  int x = 0; // good
  int y; // uninitialized — contains garbage
- Use brace initialization to avoid narrowing:
  int a{10}; double d{3.5}; // safe
- const for constants: const double PI = 3.141592653589793;

Storage duration
- Automatic (local variables), static (static/global), dynamic (new/delete / std::unique_ptr etc.) — we’ll cover dynamic memory later.

5) Input and output
- Streams: std::cin, std::cout, std::getline for line oriented input. When mixing >> and getline use std::cin.ignore() to discard leftover newline.

Example: read integer then a full line
```cpp
#include <iostream>
#include <string>
int main(){
    int n; std::cin >> n; std::cin.ignore();
    std::string line; std::getline(std::cin, line);
    std::cout << "n=" << n << " line='" << line << "'\n";
}
```
Pitfalls
- Using std::getline after operator>> without ignoring newline will give an empty string.
- >> skips whitespace; getline reads whole line including spaces.

6) Operators and expressions — details and precedence tips
- Arithmetic: + - * / % (integer division truncates toward zero in C++11+)
- Relational: < <= > >= == != (use == for comparison; use caution with floating-point equality)
- Logical: && || ! (short-circuit evaluation: in a && b, b is not evaluated if a is false)
- Bitwise: &, |, ^, ~, <<, >> (useful for low-level operations)
- Assignment: =, compound: +=, -= etc.

Operator precedence (don’t memorize all; use parentheses to be explicit)
- Multiplicative (*) / % higher than additive (+ -). Logical && lower than relational.

Example: integer division vs floating
```cpp
int a = 7/2;   // a == 3
double b = 7/2; // b == 3.0 because 7/2 is computed in integer then converted
double c = 7.0/2; // c == 3.5
```
Solution: cast operands to double: double(7)/2 or 7.0/2.

7) Casting and conversions
- Implicit conversions can lose data (narrowing). Use explicit cast when intent is required.
  double x = 3; // ok
  int y = (int)3.9; // y == 3 — explicit cast
- C++ casts: static_cast<int>(x) is preferred over C-style (int)x.

8) Common beginner pitfalls (detailed)
- Uninitialized variables: reading or printing uninitialized memory yields undefined behavior.
- Off‑by‑one errors: loops should be carefully written (for (int i=0; i<n; ++i)).
- Integer overflow: 32-bit int overflows; use long long for large products or factorials.
- Using = instead of == in condition: if (x = 0) assigns zero — newer compilers warn; prefer if ((x = f()) == 0) if you intend assignment.
- Mixing signed and unsigned: comparisons between signed negative and unsigned can produce surprising results — avoid mixing or cast explicitly.

9) Worked examples — step-by-step
Example A — rupees to paise
Task: Read integer rupees r and print rupees and paise (1 rupee = 100 paise). If input is 12 print "1200 paise".
Code:
```cpp
#include <iostream>
int main(){
    long long rupees; if(!(std::cin>>rupees)) return 0;
    long long paise = rupees * 100LL;
    std::cout << paise << " paise\n";
}
```
Explanation
- Use long long to be safe for large inputs. Multiplying by 100LL ensures the multiplication happens in 64-bit.
- Input validation: the `if(!(std::cin>>rupees))` pattern handles EOF/invalid input gracefully.

Example B — hours and minutes
Task: read total_minutes and print hours and leftover minutes.
Code:
```cpp
int total; std::cin >> total; int hours = total / 60; int minutes = total % 60; std::cout << hours << " " << minutes << "\n";
```
Edge cases: negative input — define policy (usually assume non-negative). Use abs() or handle separately if negatives allowed.

Example C — simple marksheet
Read: name (single word), marks in three subjects (integers). Print total, average (as float), and grade (A/B/C) using thresholds.

10) Complexity and performance
- For Day 1 examples all operations are O(1). When iterating over arrays (later days) complexity will be O(n) etc.
- I/O is often the bottleneck in contest-style problems. Use fast I/O patterns when needed (ios::sync_with_stdio(false); cin.tie(nullptr);)

11) Testing & sample inputs
- Always test edge cases: zero, negative, maximum expected inputs, empty input, and invalid input.

12) Exercises (with sample I/O) — try before seeing solutions
1) Convert rupees to paise
   Input: 12
   Output: 1200 paise
2) Even/Odd and sign
   Input: -3
   Output:
     Odd
     Negative
3) Swap two numbers (without temp) using arithmetic or XOR (explain limitations)
   Input: 4 7
   Output: 7 4
   Hint: use a=a+b; b=a-b; a=a-b — watch for overflow
4) Area of circle
   Input: radius (double)
   Output: area up to 3 decimal places

13) Hints & best practices (Day1)
- Always initialize variables. Use brace initialization.
- Use std::string and std::getline for textual input.
- Turn on compiler warnings: -Wall -Wextra and compile often.
- Keep functions small and test them separately.

14) Further reading and cheatsheet
- cppreference.com for precise type/range and standard library references
- "A Tour of C++" (Bjarne Stroustrup) for concise overview
- StackOverflow for idiomatic snippets (but verify with authoritative docs)

Appendix: Quick snippet — fast IO
```cpp
#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // now cin/cout are faster for heavy I/O
}
```


---

Next steps
- I will produce Day1_detailed.md as shown above and then produce Day2_detailed.md..Day5_detailed.md in sequence. I plan to add these as notes/DayN_detailed.md (so DayN_full.md stays as a short reference). If you prefer that I replace DayN_full.md instead, tell me and I will overwrite.

If you'd like, I can commit Day1_detailed.md to the repository now. Say "commit" and I will push it to main; if the push fails due to permissions I will paste the file so you can add it manually. If you want me to continue automatically, say "commit and continue" and I'll attempt to add Day2_detailed.md after Day1 is added.
