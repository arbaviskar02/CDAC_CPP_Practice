# Day 5 — OOP Basics: Class, Object, Constructors, Encapsulation (Full Lesson)

This lesson introduces Object-Oriented Programming (OOP) fundamentals in C++: classes, objects, access specifiers, constructors, and simple class design. The notes use modern C++ style and recommend std::string over char arrays.

1) Goals
- Understand classes and objects and access specifiers (private/public/protected)
- Learn constructors (default, parameterized, copy) and initializer lists
- Learn simple member functions and basic encapsulation practices
- Implement small class-based programs and understand common pitfalls

2) Class basics
- A class groups data and related behaviors. Members default to private in a class, public in a struct.
- Use private for data members and public for functions that should be called by users of the class.

Example:
```cpp
class Product {
    std::string name;
    int qty;
    double rate;
public:
    Product(): name(""), qty(0), rate(450.50) {}
    void read() { std::cin >> name >> qty; }
    void print() const { std::cout << name << ' ' << rate << ' ' << qty << '\n'; }
    double amount() const { return rate * qty; }
};
```

3) Constructors
- Default constructor: initializes members to sensible defaults.
- Parameterized constructor: initialize using parameters and initializer lists:
  Product(const std::string &n, int q): name(n), qty(q), rate(450.50) {}
- Copy constructor: `Product(const Product &other)` — default does member-wise copy, which is fine for POD.
- Use initializer lists for efficiency and correctness when initializing members.

4) Member functions
- `const` member functions do not modify the object and can be called on const objects.
- Accessors (`getters`) and mutators (`setters`) help maintain invariants.

5) Example patterns and considerations
- Avoid exposing public data members unless for plain aggregates (use struct for plain POD records).
- For classes owning dynamic resources, implement destructor, copy constructor, and copy assignment (Rule of Three) or use Rule of Zero and prefer standard containers.

6) Small project ideas from lecture
- Student marksheet class
- Bank FD class to compute simple interest and amount
- Employee class with attendance-based salary update

Practice: see practice/day5_problems.md and practice/day5_mcq.md
