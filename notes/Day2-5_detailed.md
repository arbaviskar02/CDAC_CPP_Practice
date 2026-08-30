# Day 2 — Control Flow & Loops (Detailed Notes)

These notes expand Day 2 lecture material into a detailed reference covering decision statements (if, if-else, switch), loop constructs (while, do-while, for), loop control (break, continue, return), nested loops, common patterns, complexity analysis, worked examples, pitfalls and exercises with sample I/O and hints.

Goals
- Master all C++ conditional statements and their correct usage
- Use while, do-while, and for loops idiomatically and avoid off-by-one bugs
- Understand nested loops and pattern generation, including complexity considerations
- Use switch for multi-way branching and know its limitations
- Write correct and robust code for iterative tasks and tests

1) if / if-else / else-if (detailed)
- Syntax and semantics:
  if (condition) statement;
  if (cond) { ... } else { ... }
  if (c1) { } else if (c2) { } else { }
- Condition conversion: any arithmetic type -> zero = false, nonzero = true. Pointers: nullptr = false.
- Best practices: prefer explicit comparisons (x == y) and put complex tests into well-named boolean helper functions.

Example: grade classification
```cpp
if (marks >= 90) grade = 'A';
else if (marks >= 75) grade = 'B';
else if (marks >= 50) grade = 'C';
else grade = 'F';
```
Pitfalls
- Beware of assignment-instead-of-comparison: if (x = 0) — compiler warnings help. Use -Wall.
- Be careful with floating point comparisons; prefer epsilon checks for equality.

2) switch statement
- Syntax:
  switch(expr) { case 1: ...; break; case 2: ...; break; default: ...; }
- expr must be integral, enum, or convertible to integral (no std::string)
- fall-through: intentional fallthrough can be used but comment it (C++17 [[fallthrough]] attribute available)

Example: day-of-week mapping
```cpp
switch(d) {
 case 0: cout<<"Sun"; break;
 case 1: cout<<"Mon"; break;
 default: cout<<"Invalid"; }
```

3) while loop
- Syntax: while(condition) { body }
- Use when loop count is not known in advance.
- Example: read until EOF
```cpp
int x; while (std::cin >> x) { process(x); }
```
Pitfalls: infinite loops if condition never becomes false; ensure loop variable changes.

4) do-while loop
- Syntax: do { body } while (condition);
- Body executes at least once. Use for menus where at least one iteration is required.

5) for loop (detailed)
- Syntax: for(init; cond; update) { body }
- Use for definite iteration when you know the number of iterations.
- Range-based for (C++11): for (auto &v : container) { ... } — prefer for readability when iterating containers.

Examples:
```cpp
for (int i=0;i<n;++i) { /* O(1) work */ }
for (auto &x : vec) x += 1; // modifies container
```

6) break / continue / return
- break exits the innermost loop or switch. continue restarts the next iteration.
- Use return to exit the function early.
- Avoid overusing break/continue — prefer clear loop conditions but use them for early exits and error cases.

7) Nested loops and complexity
- A loop inside a loop is typically O(n*m). Common patterns:
  - Matrix traversal: for i in rows for j in cols -> O(rows*cols)
  - Pattern printing: nested loops produce geometric shapes
- Beware of triple nested loops (O(n^3)) — expensive for large n.

Worked example: print multiplication table
```cpp
for(int i=1;i<=n;++i){
  for(int j=1;j<=n;++j) std::cout<<i*j<<" ";
  std::cout<<"\n";
}
```
Complexity: O(n^2)

8) Typical loop pitfalls and fixes
- Off-by-one: prefer i < n instead of i <= n when indexing 0-based arrays.
- Integer overflow in loop counters: use long long if iterating up to large ranges.
- Modifying loop variable inside the body unpredictably: avoid unless intentional and documented.

9) Useful loop idioms
- Loop-and-index pattern: for (int i=0;i<n;++i) do something with i
- Find-first pattern:
  int idx=-1; for(int i=0;i<n;++i) if(cond){ idx=i; break; }
- Two-pointer pattern for sorted arrays (used later): i=0,j=n-1; while(i<j) { ... }

10) Examples & exercises (with sample I/O)
A) Sum of first N natural numbers
 Input: 5
 Output: 15
 Hint: use for loop or formula n*(n+1)/2

B) Factorial (iterative)
 Input: 5
 Output: 120
 Note: use long long for n up to 20; beyond that use big integers or arbitrary precision.

C) Pattern: right-angle triangle of stars
 Input: 4
 Output:
 *
 **
 ***
 ****

D) Prime check (trial division)
 Input: 17
 Output: Prime
 Complexity: O(sqrt(n))

11) Testing guidance
- Test boundary conditions: n=0, n=1, n=MAX, negative inputs if not specified.
- For loops, test n=1 and n=2 to reveal off-by-one errors.

12) Hints & best practices
- Use range-based for for containers when you don't need indices.
- Write small helper functions to keep loop bodies readable.
- Keep complexity in mind when nesting loops; profile or reason about expected n.

Exercises (try before checking solutions)
1) Sum of digits of a number (input: 1234 -> output: 10)
2) Reverse a number (input: 1200 -> output: 21)
3) Count vowels in a string (input: "Hello" -> output: 2)
4) Print matrix row sums (input: R C followed by rows) -> output: R sums


---

# Day 3 — For/Nested Loops, Arrays, Strings (Detailed Notes)

These notes expand Day 3 to include comprehensive coverage of arrays (C-style and std::vector), strings (std::string operations and pitfalls), multidimensional arrays, nested loops for patterns and matrices, iteration patterns, algorithmic complexity, memory layout, and worked examples with edge-case handling and test cases.

Goals
- Use arrays and std::vector for linear data storage and manipulation
- Use std::string for text processing and understand conversion to/from C-strings when needed
- Implement and reason about nested loops for patterns and matrix algorithms
- Avoid common array/string bugs (bounds errors, off-by-one, mixing >> and getline)

1) Arrays vs std::vector
- C-style array: int a[10]; fixed size at compile-time (or variable length with compiler extensions — avoid VLAs)
- std::vector<int> v(n); dynamic, resizable, manages memory and has size() method.
- Prefer std::vector for safety and convenience.
- Access: v[i] no bounds check; v.at(i) throws exception on out-of-range.

Memory layout
- Arrays and vectors store elements contiguously. pointer arithmetic and caching matter for performance.

2) Common tasks on arrays/vectors
- Sum, average, min, max, count, filter, map, transform
- Use std::accumulate, std::max_element, std::count_if from <numeric> and <algorithm> where appropriate.

Examples:
```cpp
int sum = std::accumulate(v.begin(), v.end(), 0);
auto it = std::max_element(v.begin(), v.end());
```

3) Strings (std::string) — common operations
- size(), length(), substr(pos,len), find(sub), empty(), operator+, compare, c_str()
- iterate: for (char &c : s) { ... }
- Convert to number: std::stoi, std::stoll, std::stod; handle exceptions (std::invalid_argument).

Example: reverse a string
```cpp
std::string s; std::getline(std::cin,s);
std::reverse(s.begin(), s.end());
std::cout<<s<<"\n";
```

4) Mixing >> and getline: revisit
- >> leaves trailing newline in input buffer. After using >>, call std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n') before getline if you want to read a full line.

5) Pattern printing with nested loops
- Triangles, pyramids, diamonds, hollow shapes. Careful with spacing and loop bounds.

Example: centered pyramid (n rows)
for (int i=1;i<=n;i++) {
  print spaces (n-i);
  print stars (2*i-1);
}

6) Matrix representation
- vector<vector<int>> a(R, vector<int>(C)); allocate and access a[i][j]
- Row-major layout: rows contiguous, iterate rows then columns for best cache locality.

Matrix tasks
- Row sum, column sum, transpose, find max/min, search for element, rotate matrix (advanced)

Example: transpose in-place for square matrix
for (int i=0;i<n;i++)
  for (int j=i+1;j<n;j++) std::swap(a[i][j], a[j][i]);

7) Algorithms complexity notes
- Scanning vectors: O(n)
- Search unsorted: O(n), sorted: O(log n) via binary_search
- Sorting: O(n log n)

8) Edge cases and pitfalls
- Accessing a[i] when i==v.size() is out-of-bounds
- Using int for sizes: prefer size_t for indexing but be careful mixing signed/unsigned
- Memory blow-up if reading large matrix without constraints — always validate R*C isn't too large

9) Worked examples
A) Copy positives to new array
- Read n and array, create vector<int> pos; for each x if (x>0) pos.push_back(x); print size and elements.

B) Replace negatives with 0 and count replacements
- Loop once, replace and increment counter; O(n)

C) Fibonacci series (iterative), watch for overflow
- Use unsigned long long for moderate n but be mindful of overflow; detect overflow by checking next < current.

10) Exercises (sample I/O)
1) Read N and N integers; print sum and average (float with 2 decimals)
2) Read string; print number of vowels and consonants
3) Matrix: R C followed by R*C ints — print transpose
4) Pattern: print diamond of '*' for given n

11) Testing & validation
- Test with minimum (empty arrays), maximum (large n), negative values where allowed, and malformed input (non-integer) to see how program behaves.
- For contest-style, assume well-formed input; for teaching, add basic validation.

12) Tools & standard library hints
- <algorithm>, <numeric>, <string>, <vector>, <iostream>, <limits>
- Use std::ostringstream to build formatted strings when needed


---

# Day 4 — Strings (advanced), 2D Arrays, Functions, Structs (Detailed Notes)

This chapter covers advanced string handling, 2D array/matrix algorithms, writing clear functions with good parameter conventions (const&, pass-by-value, pass-by-reference), and defining/using structs for simple records. Includes worked examples, API suggestions, debugging tips, and exercises with sample I/O.

Goals
- Manipulate std::string safely and efficiently
- Implement common matrix operations and reason about their complexity
- Write reusable functions using modern C++ parameter conventions
- Use structs for small record types and understand when to use class vs struct

1) Advanced string operations
- find, rfind, substr, replace, insert, erase
- using std::stringstream for tokenizing
- regex (std::regex) for pattern matching (use with caution for performance)

Example: split a line by spaces
```cpp
#include <sstream>
std::string line; std::getline(std::cin, line);
std::istringstream iss(line);
std::string token;
while (iss >> token) { process(token); }
```

2) Case conversion & locale
- Use std::transform with ::toupper/::tolower, cast to unsigned char before passing to ctype functions to avoid undefined behavior.

3) 2D arrays (revisited)
- Storage: vector<vector<T>> vs single vector with manual indexing (flat)
- Flat representation: vector<int> a(R*C); access a[i*C + j]; often faster and uses one allocation.

Example: row-major flat allocation
```cpp
vector<int> a(R*C);
int at = a[i*C + j];
```

4) Functions — best practices
- Use small, single-responsibility functions
- Parameter conventions:
  - const T& for read-only large objects
  - T for small POD types (int,double)
  - T& or T* for output parameters (consider returning by value instead)
- Prefer returning results instead of modifying arguments when practical (copy elision and move semantics make returns cheap)
- Name functions clearly and add a short doc comment

Example: function to compute row sums
```cpp
vector<int> rowSums(const vector<vector<int>>& a){
  int R = a.size(), C = a.empty() ? 0 : a[0].size();
  vector<int> sums(R);
  for(int i=0;i<R;++i){ int s=0; for(int j=0;j<C;++j) s+=a[i][j]; sums[i]=s; }
  return sums;
}
```

5) Structs and simple data types
- Use struct for passive data carriers. default public members are convenient.
- Example: Employee record
```cpp
struct Employee { int id; std::string name; double salary; };
```
- Use vector<Employee> to hold records; implement print and compute functions.

6) IO considerations for records
- Reading names: if names contain spaces, use getline after appropriate ignores.
- Use formatted output with setw, left, right from <iomanip> for tables.

7) Matrix algorithms (examples)
- Max element with position: scan O(R*C)
- Row/column prefix sums: compute in O(R*C)
- Matrix rotation (90 degrees): allocate new matrix and map indices or rotate layers in-place for square matrices (complexity O(n^2))

8) Debugging tips
- Print indices when values don't match expected shape
- For out-of-range errors, print vector.size() and index being accessed
- Use assertions for invariants: assert(i>=0 && i<R)

9) Exercises (sample I/O)
1) Replace digits with 'Z' in a line; print modified line and count
2) Read R C and matrix; print transpose
3) Implement function int maxInMatrix(const vector<vector<int>>& a) returning max value and position
4) Define struct Book and implement search by name in a vector<Book>

10) Complexity & memory
- Using vector<vector<T>> performs R allocations; flat vector uses one allocation and can be faster at scale.
- When reading very large matrices, reserve memory or read in streaming fashion if possible.


---

# Day 5 — OOP Basics, Classes, Constructors, Encapsulation (Detailed Notes)

This chapter expands Day 5 into a thorough coverage of C++ classes, constructors, initializer lists, destructor basics, copy semantics, encapsulation, simple class design patterns, operator overloading basics (brief), and small projects. Includes worked examples, pitfalls, and exercises.

Goals
- Understand class syntax, access specifiers, and member functions
- Use constructors including initializer lists and default values
- Know the Rule of Three/Five/Zero and when to implement special member functions
- Design small classes with clear interfaces and invariants

1) Class vs struct
- struct defaults to public; class defaults to private. Use struct for passive data carriers (POD-like) and class for encapsulated types.

2) Basic class structure
```cpp
class Product{
private:
  std::string name;
  int qty;
  double rate;
public:
  Product(): name(""), qty(0), rate(450.5) {}
  Product(const std::string& n, int q): name(n), qty(q), rate(450.5) {}
  double amount() const { return rate * qty; }
};
```
- Use initializer lists (after colon) to initialize members — more efficient and necessary for const or reference members.

3) Constructors & initializer lists
- Default constructor, parameterized constructor, copy constructor, move constructor (C++11), assignment operators.
- Example initializer list: MyClass(int x): member(x) {}
- Use defaulted special members when member-wise copy is appropriate: ClassName(const ClassName&) = default;

4) Rule of Three/Five/Zero
- If you need a custom destructor, copy constructor, or copy assignment, you likely need all three (Rule of Three). With move semantics it's Rule of Five. Prefer Rule of Zero: use standard containers to avoid manual resource management.

5) const correctness
- Mark member functions that do not modify object state as const: int getId() const { return id; }
- This enables calling the method on const objects and indicates intent.

6) Encapsulation and accessors
- Keep data members private and provide getter/setter functions as needed. Validate inputs in setters to maintain invariants.

7) Simple operator overloading (brief)
- Overload operators when they make sense (e.g., operator<< for printing). Keep overloads consistent with standard semantics.
Example:
```cpp
std::ostream& operator<<(std::ostream& os, const Product& p){ os<<p.name<<" "<<p.qty; return os; }
```

8) Small projects & patterns
- Student marksheet class: compute total, average, grade; implement print() and read() methods.
- Inventory: vector<Product> with add, list, totalValue methods.

9) Copy vs move (brief)
- Copy duplicates resources; move transfers ownership (cheap after C++11). Implement move constructor when owning unique resources (rare if you use std::vector and smart pointers).

10) Exceptions & error handling (brief)
- Use exceptions for unrecoverable errors. For beginner exercises, validate inputs and return error codes or print messages.

11) Exercises (sample I/O)
1) Implement Book class with read() and print(); read two books and print both
2) Implement Employee class and compute average salary
3) Implement Product class with constructor-initialized rate and compute net after discount
4) Small CLI: manage products (add/list/total) using vector<Product>

12) Testing & debugging
- Test constructors with edge values (empty name, zero quantity)
- Ensure copy behavior is correct by copying objects and modifying originals to ensure separate state
- Use unit tests for class methods when possible (simple main() tests suffice)

13) Best practices
- Prefer Rule of Zero: use standard containers and RAII for resource management
- Keep classes small and cohesive; a class should have one clear responsibility
- Document invariants in comments and enforce them in constructors/setters


---

Next steps
- I will add these notes as notes/Day2_detailed.md, notes/Day3_detailed.md, notes/Day4_detailed.md and notes/Day5_detailed.md in the repository.
- After this commit I can also add per-problem sample I/O and extend solutions with more commented explanations, or produce a test harness for auto-grading. Say "add tests" or "extend solutions" if you want either next.
