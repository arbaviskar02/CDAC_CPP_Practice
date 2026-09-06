Here are 5 advanced multiple-choice questions designed for the C-DAC CCEE exam, focusing on edge cases in C++ Basics, Datatypes, Operators, and I/O streams.

---

### **Question 1**
**Predict the output of the following C++ program:**

```cpp
#include <iostream>
using namespace std;

int main() {
    int a = 2, b = 0, c = -1;
    bool res = a++ || ++b && ++c;
    cout << a << " " << b << " " << c << " " << res;
    return 0;
}
```

**Options:**
- **A)** `3 0 -1 1`
- **B)** `3 1 0 1`
- **C)** `2 1 0 1`
- **D)** `3 0 -1 0`

**Correct Answer:** **A) `3 0 -1 1`**

**In-Depth Breakdown:**
1. **Operator Precedence vs. Evaluation Order:** Logical AND (`&&`) has higher precedence than logical OR (`||`). However, logical operators enforce left-to-right evaluation and **short-circuit evaluation**.
2. **Left-Operand Evaluation (`a++`):** 
   - `a++` returns the current value of `a` (`2`, which is `true` in a boolean context) and schedules `a` to increment to `3`.
3. **Short-Circuiting:** 
   - Since the left operand of `||` evaluates to `true`, the entire logical OR expression is guaranteed to be `true`.
   - The compiler **skips** the evaluation of the right-hand operand (`++b && ++c`) entirely.
4. **Final Values:**
   - `a` increments to `3`.
   - `b` remains `0` (unevaluated).
   - `c` remains `-1` (unevaluated).
   - `res` evaluates to `true` (printed as integer `1`).

---

### **Question 2**
**What will happen when attempting to compile and execute the following code?**

```cpp
#include <iostream>
using namespace std;

int main() {
    int x = 16, y = 2;
    cout << x >> y;
    return 0;
}
```

**Options:**
- **A)** Outputs `4`
- **B)** Outputs `64`
- **C)** Outputs `162`
- **D)** Compilation Error

**Correct Answer:** **D) Compilation Error**

**In-Depth Breakdown:**
1. **Operator Precedence & Associativity:** The stream insertion operator `<<` and the bitwise right-shift operator `>>` share the **same precedence level** and evaluate with **left-to-right associativity**.
2. **Expression Resolution:**
   - The expression `cout << x >> y;` is parsed as `(cout << x) >> y;`.
3. **Type Mismatch:**
   - `cout << x` executes first and returns a reference to `std::ostream` (`cout`).
   - The expression then simplifies to `cout >> y`.
   - The extraction operator `>>` is defined for `std::istream` (like `cin`), **not** `std::ostream` (`cout`).
4. **Fix:** Parentheses must be explicitly specified: `cout << (x >> y);` to output `4`.

---

### **Question 3**
**Predict the output of the following C++ code on a standard 32-bit/64-bit system:**

```cpp
#include <iostream>
using namespace std;

int main() {
    unsigned int a = 10;
    int b = -20;
    
    if (a + b > 10) {
        cout << "Greater";
    } else {
        cout << "Lesser or Equal";
    }
    return 0;
}
```

**Options:**
- **A)** `Lesser or Equal`
- **B)** `Greater`
- **C)** Runtime Crash
- **D)** Compilation Error

**Correct Answer:** **B) `Greater`**

**In-Depth Breakdown:**
1. **Implicit Type Promotion Rules:** In C++, when an arithmetic binary operator combines a signed integer (`int`) and an unsigned integer (`unsigned int`) of the same rank, the signed operand is implicitly converted to `unsigned int`.
2. **Underflow Behavior:** 
   - `b = -20` is converted to `unsigned int`. On a 32-bit system, `-20` becomes $2^{32} - 20 = 4,294,967,276$.
3. **Addition:**
   - `10 + 4,294,967,276` wraps around modulo $2^{32}$, yielding `4,294,967,286`.
4. **Relational Comparison:**
   - `4,294,967,286 > 10` evaluates to `true`. Thus, the program prints `"Greater"`.

---

### **Question 4**
**Predict the output of the following program:**

```cpp
#include <iostream>
using namespace std;

int main() {
    int x = 5, y = 10, z;
    z = x++, y++, x + y;
    cout << "z=" << z << " x=" << x << " y=" << y;
    return 0;
}
```

**Options:**
- **A)** `z=17 x=6 y=11`
- **B)** `z=5 x=6 y=11`
- **C)** `z=15 x=5 y=10`
- **D)** `z=6 x=6 y=11`

**Correct Answer:** **B) `z=5 x=6 y=11`**

**In-Depth Breakdown:**
1. **Comma Operator vs. Assignment Operator Precedence:** The assignment operator `=` has **higher precedence** than the comma operator `,`.
2. **Grouping:** 
   - `z = x++, y++, x + y;` is interpreted by the compiler as `(z = x++), y++, x + y;`.
3. **Execution Sequence:**
   - `z = x++`: `z` gets assigned the current value of `x` (`5`), and `x` is then post-incremented to `6`.
   - `y++`: `y` is incremented from `10` to `11`.
   - `x + y`: `6 + 11 = 17` is calculated, but its result is unassigned and discarded.
4. **Result:** `z` remains `5`, `x` becomes `6`, and `y` becomes `11`. 
*(Note: To set `z` to `17`, explicit parentheses would be required: `z = (x++, y++, x + y);`)*

---

### **Question 5**
**What will be the output of the following code on a system where `int` is 4 bytes and `double` is 8 bytes?**

```cpp
#include <iostream>
using namespace std;

int main() {
    int a = 5;
    double b = 3.14;
    
    cout << sizeof(a = a + 5) << " ";
    cout << a << " ";
    cout << sizeof(a + b);
    
    return 0;
}
```

**Options:**
- **A)** `4 10 8`
- **B)** `4 5 8`
- **C)** `8 10 8`
- **D)** `4 5 4`

**Correct Answer:** **B) `4 5 8`**

**In-Depth Breakdown:**
1. **Unevaluated Operand Context (`sizeof`):** The operand of `sizeof` is **not evaluated at runtime**. It only determines the byte size of the static type resulting from the expression at compile time.
2. **First Output (`sizeof(a = a + 5)`):**
   - The expression `a = a + 5` evaluates to a type of `int`.
   - `sizeof(int)` outputs `4`.
   - Because the expression is unevaluated, side effects do **not** occur. `a` remains `5`.
3. **Second Output (`a`):**
   - Prints the unchanged value of `a`, which is `5`.
4. **Third Output (`sizeof(a + b)`):**
   - In `a + b`, integer `a` undergoes standard arithmetic promotion to `double` to match `b`.
   - The result of the expression is of type `double`.
   - `sizeof(double)` outputs `8`.