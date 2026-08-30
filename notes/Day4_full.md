# Day 4 — Strings (advanced), 2D arrays, Functions, Structs (Full Lesson)

This lesson continues strings (modern C++), covers two-dimensional arrays (matrices), user-defined functions, and structs.

1) Goals
- Process and manipulate text using std::string and <algorithm>
- Work with 2D arrays (matrices) using std::vector<std::vector<T>>
- Write and use functions with return values and pass-by-reference
- Define and use struct types for simple records (books, employees)

2) Strings (modern)
- Use std::string instead of char[] when possible.
- Common operations:
  - length/size: s.size()
  - substring: s.substr(pos, len)
  - find: s.find("pattern")
  - concatenation: s1 + s2
  - comparison: s1 == s2
- Converting case:
  - Use std::transform(s.begin(), s.end(), s.begin(), ::toupper) to uppercase.

3) Cautions with C-style strings
- Avoid gets() and unsafe C functions. If you must interoperate with C APIs, use std::string::c_str() carefully.

4) Two-dimensional arrays (matrix)
- Use vector<vector<int>> a(rows, vector<int>(cols));
- Access elements with a[i][j] where 0 <= i < rows and 0 <= j < cols.
- To find max, initialize from a[0][0] and update with a[i][j].

Common matrix tasks:
- Read and print matrix
- Find maximum element and its position
- Row/column sums

5) Functions
- With return value:
  int sum(const std::vector<int>& v) { ... }
- Void functions that modify arguments: pass by reference
  void incrementAll(std::vector<int>& v) { ... }
- Prefer const reference for read-only parameters to avoid copies.

6) Structs
- Define simple aggregates:
  struct Book { int id; std::string name; double cost; };
- Use arrays (vectors) of structs for records: std::vector<Book> catalog;

7) Example: find max in matrix (bug-fix note)
- Common bug: using wrong index when updating max (e.g., max = a[j][j]). Correct is max = a[i][j].
- Initialize max with a[0][0] for correctness when negative numbers are present.

8) Debugging tips
- Print indices when debugging matrix traversal.
- Validate input sizes before accessing elements.

Practice: see practice/day4_problems.md and practice/day4_mcq.md
