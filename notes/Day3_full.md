# Day 3 — For loops, Nested loops, Arrays, Strings (Full Lesson)

This lesson explains for-loops, nested loops (patterns), one-dimensional arrays, and basic string handling with modern C++ guidance.

1) Goals
- Use for and nested for loops reliably
- Work with arrays (std::vector) for common tasks: sum, max, count
- Prefer std::string over C-style char arrays and know common operations

2) for loops
- Syntax: for (init; condition; update) { /* body */ }
- Use ++i rather than i++ in loop headers for non-iterator built-ins if you like — both are fine for ints.

3) Nested loops
- Often used for 2D patterns, matrices, and grids. Outer loop for rows, inner for columns.
- Keep indexes distinct (i, j) and test small examples.

4) Arrays / vectors
- Use std::vector<int> a(n) for dynamic arrays.
- Common tasks:
  - Sum: accumulate with loop or std::accumulate
  - Max: track current max (initialize from first element)
  - Average: total / n (watch integer division)

5) Strings
- Use std::string. Operations:
  - size(), substr(), find(), + operator for concat
  - Convert case: use std::transform and ::toupper/::tolower

6) Examples (short)
- Print array elements with indices
- Sum and average
- Replace negatives with 0
- Simple patterns with nested loops

Advice
- Always check bounds: 0 <= index < a.size()
- Initialize variables sensibly. For max, use first element: int max = a[0];
- For large inputs, consider algorithmic complexity.

