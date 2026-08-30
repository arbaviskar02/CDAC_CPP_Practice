# Day 1 — C++ Basics (Full Lesson)

This lesson is written for beginners. It covers essentials you need to write, compile, and run simple C++ programs and prepares you for practice problems and MCQs.

1) Goals
- Understand program structure and compilation
- Learn basic data types and variables
- Use console input/output safely
- Learn operators and control of program flow for simple computations

2) Minimal modern program
```cpp
#include <iostream>
#include <string>

int main() {
    std::cout << "Hello, CDAC!\n";
    return 0;
}
```
Compile: `g++ -std=c++17 -O2 -Wall file.cpp -o prog`
Run: `./prog`

3) Program structure
- `#include` brings in library headers
- `int main()` is the program entry point
- `return 0;` indicates success (optional in C++ main)

4) Types and variables (simple)
- Integer types: `int`, `long`, `long long`
- Floating: `float`, `double`
- Character: `char`
- Boolean: `bool`
- Text: `std::string` (preferred over `char[]`)

Example:
```cpp
int age = 20;
double price = 450.5;
char grade = 'A';
std::string name = "Anant";
```

5) Input / Output (safe)
- Read tokens: `std::cin >> x;` (skips whitespace)
- Read whole line: use `std::getline(std::cin, s);`

Example (reading a line after an int):
```cpp
int n;
std::cin >> n;
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
std::string line;
std::getline(std::cin, line);
```

6) Operators quick reference
- Arithmetic: `+ - * / %` (integer division truncates)
- Increment/Decrement: `++i`, `i++`
- Comparison: `== != < > <= >=`
- Logical: `&& || !`
- Assignment: `=` and compound: `+= -= *= /=`

7) Common pitfalls
- Don't use `gets()` or `scanf()` on char arrays; prefer `std::string` and `std::getline`.
- Integer division: `5/2 == 2` (use double if needed: `5.0/2`)
- Uninitialized variables contain garbage — always initialize.

8) Small annotated examples
- Sum of two numbers:
```cpp
#include <iostream>
int main(){
  int a, b;
  if(!(std::cin >> a >> b)) return 0;
  std::cout << "Sum = " << (a + b) << '\n';
}
```

- Square and cube:
```cpp
int n; std::cin >> n; std::cout << n*n << ' ' << n*n*n << '\n';
```

9) Practice workflow
- Read a problem, design input/output formats, write code, test on sample inputs, then add edge cases.

10) Resources & commands
- Compiler flags: `-Wall -Wextra -O2 -std=c++17`
- Online practice: HackerRank, LeetCode (begin with easy), CodeChef (practice beginner problems).


Good! Next: try the practice problems and MCQs in `practice/day1_problems.md` and `practice/day1_mcq.md`.
