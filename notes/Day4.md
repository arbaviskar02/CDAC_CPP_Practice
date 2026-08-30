# Day 4 — Strings (continued), 2D arrays, functions, structs

This lecture continues strings (C-style), introduces two-dimensional arrays (matrices), user-defined functions and structures.

Strings
- Common operations: length, uppercase/lowercase, copy, concatenate, compare, reverse.
- In modern C++ use std::string and std::transform / <algorithm> utilities.

Two-dimensional arrays
- int a[3][2]; — rows and columns. Access with a[i][j].
- For dynamic sizes use std::vector<std::vector<int>>.

Functions
- Two kinds: with return value and void (no return).
- Call by value vs call by reference (use & for references or * for pointers). Prefer references where appropriate.

Structs
- Lightweight user-defined aggregate type.
- Access members with dot: s.field
- For arrays of structs, you can store lists of records (e.g., employees).

Examples (modern)
```cpp
struct Employee {
    int id;
    std::string name;
    double salary;
};

Employee e{1, "Alice", 50000.0};
std::cout << e.name << '\n';
```

Common mistakes corrected
- In sample 2D max example there was an indexing bug: assigning max = a[j][j] — it should be a[i][j].
- Initialize `max` properly (for arbitrary values, start with first element or use std::numeric_limits<int>::min()).

Assignments from lecture compiled here in `assignments/` and `practice/` folders.

