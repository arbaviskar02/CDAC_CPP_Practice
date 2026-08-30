# Day 5 — OOP basics: class, object, constructors, simple methods

This lecture introduces Object-Oriented Programming (OOP) concepts: classes, objects, access specifiers, constructors (default, parameterized, copy), and simple class examples.

Key OOP ideas
- Encapsulation: hide data in private members and expose public methods.
- Constructors initialize object state. Destructor cleans up (not heavily covered yet).
- Member functions operate on object data.

Best practices and modern tips
- Prefer std::string over char arrays for names.
- For small examples it's fine to use public functions to set/get, but learn about getters/setters and validation.
- Use initialization lists in constructors: `Sample(int x, int y): a(x), b(y) {}`

Example (modern)
```cpp
#include <iostream>
#include <string>

class Product {
    std::string name;
    int qty;
    double rate;
public:
    Product() : rate(450.50), qty(0), name("") {}
    void set_data() {
        std::cin >> name >> qty;
    }
    void print() const {
        std::cout << name << ' ' << rate << ' ' << qty << '\n';
    }
};
```

Notes
- The lecture used several old-style constructs; the markdown notes show modern replacements and safe alternatives.
- Copy constructor example was shown; remember the default copy constructor does member-wise copy which is correct for POD members.

