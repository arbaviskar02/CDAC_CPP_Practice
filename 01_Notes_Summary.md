# C++ Basics, Datatypes, Operators & I/O Stream Architecture

---

## 1. Executive Summary (TL;DR)

C++ bridges procedural programming (POP) and object-oriented programming (OOP). Unlike C, which organizes systems around functions manipulating raw data, C++ enforces strong typing, object encapsulation, and safe stream-based input/output while maintaining low-level memory control.

```
       [ C Paradigm (POP) ]                    [ C++ Paradigm (OOP / Hybrid) ]
Data & Functions are separate entities      Data & Operations bound inside Classes/Objects
Top-Down Execution Flow                      Top-Down & Bottom-Up Encapsulated Execution Flow
```

* **Data Storage & Allocation**: Uninitialized stack variables contain non-deterministic **garbage values**. Dynamic memory allocation happens explicitly at runtime on the Heap, whereas static allocation occurs at compile time on the Stack/Data Segment.
* **Stream I/O Abstraction**: The `<iostream>` framework replaces standard C functions (`printf`/`scanf`) with type-safe streams (`std::cin` using `>>` extraction, `std::cout` using `<<` insertion).
* **Core Primitive Layout**: Fundamental types strictly dictate memory footprint: `char` (1B), `int` (4B), `float` (4B), `double` (8B), `long int` (8B on 64-bit standard data models).
* **Performance Metric Drivers**: Variables directly drive **Space Complexity**; control structures and iteration loops directly drive **Time Complexity**.

---

## 2. Core Architecture & Conceptual Deep Dive

### A. The Structural Shift: POP vs. OOP & Execution Flow
Procedure-Oriented Programming (POP) structures code as a sequence of procedural calls operating on global or passed data structures. OOP binds data and the functions that operate on it into unified types (classes).

While standard procedural C++ program execution begins deterministically at the global entry point `int main()`, object lifecycles (constructors/destructors), global instantiation, and function call stacks dynamically alter execution flow both top-down and bottom-up.

#### Syntactic Symbol Semantics
* `main()`: Mandatory execution entry point recognized by the runtime system.
* `()`: Function signature marker / Argument parameter list bounds.
* `{}`: Code block scope demarcator (defines local lifetime and variable visibility).
* `[]`: Array subscript operator / Static array size declarator.
* `<>`: Preprocessor header file inclusion wrapper / Template parameter list.

---

### B. Memory Layout, Data Types & Variable Lifetime

Variables represent named system memory locations bound to an explicit data type. 

```
+-------------------------------------------------------------------+
|                        PROGRAM MEMORY MAP                         |
+-------------------------------------------------------------------+
| Stack Segment   : Auto/Local variables (Uninitialized = Garbage) |
| Heap Segment    : Dynamically allocated memory (new / delete)     |
| Data Segment    : Global & Static variables (Zero-initialized)    |
| Text Segment    : Binary executable instructions                  |
+-------------------------------------------------------------------+
```

#### Memory Space & Representation Matrix

| Datatype | Footprint (Bytes) | Range / Bit Representation | Internal Engine Encoding |
| :--- | :--- | :--- | :--- |
| `char` | 1 Byte (8 bits) | $-128$ to $127$ (Signed) / $0$ to $255$ (Unsigned) | ASCII Character Encoding |
| `int` | 4 Bytes (32 bits) | $-2,147,483,648$ to $+2,147,483,647$ | 2's Complement Notation |
| `float` | 4 Bytes (32 bits) | $\approx \pm 3.4 \times 10^{38}$ (6-7 decimal digits precision) | IEEE 754 Single Precision |
| `double` | 8 Bytes (64 bits) | $\approx \pm 1.7 \times 10^{308}$ (15-17 decimal digits precision)| IEEE 754 Double Precision |
| `long int`| 8 Bytes (64 bits) | $-9,223,372,036,854,775,808$ to $+9,223,372,036,854,775,807$| 2's Complement Notation |

#### Identifier Naming Rules
1. **Allowed Characters**: Case-sensitive alphanumeric characters (`a-z`, `A-Z`, `0-9`) and underscore (`_`).
2. **First Character**: Must be an alphabetic letter or an underscore (`_`). *Cannot begin with a digit.*
3. **Forbidden**: Reserved keywords (e.g., `int`, `class`, `return`), blank spaces, and special symbols (`@`, `$`, `%`, `&`).

---

### C. Operator Engine Mechanics

#### 1. Arithmetic Operators
`+`, `-`, `*`, `/`, `%`
* **Integer Division Truncation**: When both operands are integers, division truncates the fractional part toward zero.
* **Modulo Constraint**: Operator `%` extracts the integer remainder. *Both operands must strictly be integral types.*

#### 2. Unary Operators (`++`, `--`)
* **Pre-Increment (`++x`)**: Increments the underlying variable first, then evaluates and returns the updated **lvalue**.
* **Post-Increment (`x++`)**: Evaluates the expression using the current value, creates a temporal copy, and then increments the underlying variable (returns **rvalue**).

#### 3. Relational & Logical Operators
* **Relational**: `==`, `!=`, `>`, `>=`, `<`, `<=` evaluate to a Boolean truth value (`1` / `true` or `0` / `false`).
* **Logical**: `&&` (AND), `||` (OR), `!` (NOT).

```
Short-Circuit Evaluation Path:
  [Expr 1] && [Expr 2]  -->  If Expr 1 is false, Expr 2 NEVER executes.
  [Expr 1] || [Expr 2]  -->  If Expr 1 is true,  Expr 2 NEVER executes.
```

---

### D. I/O Stream Architecture (`<iostream>`)

C++ replaces standard byte-stream C I/O with object-oriented abstractions known as **Streams**. A stream is a logical interface that transfers bytes between memory and external devices.

```
                  +-------------------+
                  |   ios_base        |
                  +---------+---------+
                            |
                  +---------v---------+
                  |    basic_ios      |
                  +----+---------+----+
                       |         |
         +-------------+         +-------------+
         |                                     |
+--------v--------+                   +--------v--------+
|  istream        |                   |  ostream        |
|  (cin object)   |                   |  (cout object)  |
+--------+--------+                   +--------+--------+
         |                                     |
         +-------------+         +-------------+
                       |         |
                  +----v---------v----+
                  |    iostream       |
                  +-------------------+
```

1. **`std::cin`**: Instance of `std::istream`. Uses the **extraction operator (`>>`)** to parse incoming data from the standard input buffer into variable types automatically.
2. **`std::cout`**: Instance of `std::ostream`. Uses the **insertion operator (`<<`)** to push formatted data into the standard output stream buffer.
3. **`std::endl` vs `\n`**:
   * `'\n'`: Output character for a new line. Simply inserts a newline character into the stream buffer.
   * `std::endl`: Inserts `'\n'` **AND explicitly executes a buffer flush** (`std::cout.flush()`), forcing physical I/O write operations instantly.

---

## 3. Syntax Nuances & Common Runtime Gotchas

### Gotcha 1: Uninitialized Local Variable Memory Corruption
Local stack variables are not initialized to zero automatically. Reading an uninitialized local variable yields non-deterministic garbage values, triggering undefined behavior.

```cpp
#include <iostream>

void improperInitialization() {
    int uninitializedVar; // Stack allocation contains left-over bits (garbage)
    std::cout << uninitializedVar; // UNDEFINED BEHAVIOR: Output is non-deterministic
}
```

### Gotcha 2: Implicit Integer Division Truncation
Assigning the result of an integer division to a floating-point variable will still truncate the fractional part **before** the assignment occurs.

```cpp
#include <iostream>

void truncationBug() {
    int a = 5, b = 2;
    float result = a / b; // Computes 5 / 2 = 2 (Integer division), then converts to 2.0f
    std::cout << result;  // Prints: 2 (NOT 2.5)

    // FIX: Cast at least one operand to explicit floating-point type
    float correctResult = static_cast<float>(a) / b; // Computes 5.0f / 2 = 2.5f
}
```

### Gotcha 3: Modulo Operator on Floating-Point Types
The `%` operator is strictly defined for integral primitives. Attempting to run `%` on floating-point data results in a compile-time failure.

```cpp
#include <iostream>
#include <cmath> // Needed for std::fmod

void moduloConstraint() {
    // float res = 5.5 % 2.0; // COMPILE ERROR: Invalid operands of types 'double' and 'double' to binary 'operator%'
    
    // FIX: Use std::fmod for floating-point modulo
    double res = std::fmod(5.5, 2.0); // Correct: Returns 1.5
}
```

### Gotcha 4: Short-Circuit Side-Effect Bypass
Relying on side effects (like pre/post increments) inside logical expressions can create subtle runtime logic errors due to short-circuiting.

```cpp
#include <iostream>

void shortCircuitBug() {
    int x = 0;
    int y = 10;

    // x == 1 evaluates to false. 
    // Due to short-circuiting, (++y) IS NEVER EXECUTED!
    if (x == 1 && ++y > 10) {
        // Do something
    }

    std::cout << y; // Prints: 10 (y was not incremented!)
}
```

### Gotcha 5: I/O Performance Degradation via `std::endl`
Using `std::endl` inside high-frequency processing loops forces repeated physical OS-level buffer flushes, leading to major latency spikes.

```cpp
#include <iostream>

void performanceDegradation() {
    // BAD PRACTICE: Forces OS buffer flush 1,000,000 times
    for(int i = 0; i < 1000000; ++i) {
        std::cout << i << std::endl; 
    }

    // HIGH-PERFORMANCE WAY: Keeps data in stream buffer, flushes automatically when full
    for(int i = 0; i < 1000000; ++i) {
        std::cout << i << '\n'; 
    }
}
```

### Gotcha 6: Whitespace Extraction Trapping in `std::cin`
The standard extraction operator (`cin >>`) uses whitespace (spaces, tabs, newlines) as default delimiters. It skips leading whitespace and stops reading when it encounters trailing whitespace, leaving remaining characters stranded in the stream buffer.

```cpp
#include <iostream>
#include <string>

void streamBufferTrap() {
    std::string name;
    std::cout << "Enter full name: ";
    std::cin >> name; // If input is "John Doe", name only stores "John"
                      // "Doe\n" remains stranded in the cin stream buffer!
}
```

---

## 4. Key Memory Triggers (Pre-Exam Quick Review)

* **Garbage & Storage**: Stack-allocated variables hold non-deterministic garbage by default; primitive allocations strictly define space limits (`char`=1B, `int`=4B, `float`=4B, `double`=8B, `long int`=8B).
* **Operator Logic Rules**: Realize that Integer division (`/`) truncates fractions toward zero, Modulo (`%`) requires pure integral types, and Logical expressions (`&&`, `||`) bypass right-hand operands via short-circuiting.
* **Stream Performance Engine**: `cin` extracts via `>>` (delimited by whitespace), `cout` inserts via `<<`, and `\n` is significantly faster than `endl` because `endl` forces a full physical buffer flush (`std::flush`).