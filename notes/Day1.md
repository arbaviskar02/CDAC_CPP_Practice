# Day 1 — Introduction, Variables, Data types, I/O, Basic programs

This lecture covers the fundamentals: what C++ is, program structure, variables, data types, operators, and basic console I/O.

Summary
- C++ is a general-purpose language that supports procedural and object-oriented programming.
- A program is a sequence of instructions. The entry point in C++ is int main().
- Prefer modern, safe constructs (avoid old C functions like gets()). Use std::string and std::getline for input.

Program structure (minimal, modern)
```cpp
#include <iostream>
#include <string>

int main() {
    std::cout << "Hello, CDAC!\n";
    return 0;
}
```

Basic data types
- int, long, long long (integers)
- float, double (floating point)
- char (single character)
- bool (true/false)
- std::string (text)

Notes on sizes: sizes depend on platform; typical x86_64 Linux: int = 4 bytes, long = 8 bytes, long long = 8 bytes, float = 4 bytes, double = 8 bytes, char = 1 byte.

Operators
- Arithmetic: + - * / %
- Increment/decrement: ++, --
- Relational: ==, !=, >, <, >=, <=
- Logical: &&, ||, !

Console I/O (modern)
- Read numbers: int x; std::cin >> x; // skips whitespace
- Read a whole line: std::string s; std::getline(std::cin, s);

Examples and corrections
- Always use `int main()` and return 0 (or omit return in newer standards but returning 0 is explicit).
- Avoid `using namespace std;` in headers; it's acceptable in short example programs but you'll learn to qualify names.

Small exercises (practice)
- Convert rupees to paise.
- Convert hours to minutes and seconds.
- Read student marks and print a formatted marksheet.

Links and recommended commands
- Compile: g++ -std=c++17 file.cpp -O2 -Wall -Wextra -o prog
- Run: ./prog

