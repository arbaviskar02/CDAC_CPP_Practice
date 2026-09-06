Here are 4 high-yield technical interview questions tailored for C-DAC freshers aiming for C++ Product Engineering roles.

---

### **Conceptual / Architectural Questions**

#### **Q1. Under the Hood: Integer Promotion & Usual Arithmetic Conversions**
**Question:**  
In C++, what happens at the machine/register level when performing operations on types smaller than `int` (e.g., `uint8_t` or `char`)? Consider the following code:
```cpp
uint8_t a = 200, b = 100;
auto c = a + b; 
```
What is the deduced type of `c`, why does this happen architecturally, and what is the potential performance/correctness pitfall when assigning the result back to `uint8_t`?

**Model Answer:**
* **Mechanic:** According to C++ **Integer Promotion rules**, types smaller than `int` (`char`, `short`, `bool`) are automatically promoted to `int` (or `unsigned int`) before any arithmetic operation.
* **Architecture:** CPUs natively execute register-level arithmetic most efficiently at word size (typically 32-bit or 64-bit). The compiler loads 8-bit values into 32-bit registers, zero/sign-extends them, performs 32-bit addition, and stores the 32-bit result.
* **Deduced Type:** `c` is deduced as `int` (32-bit), holding `300` without overflowing during the addition step.
* **Pitfall:** If explicitly cast or assigned back to `uint8_t` (`uint8_t res = a + b;`), explicit narrowing/truncation occurs (`300 % 256 = 44`). If signed integers were used, overflow on assignment back or within expressions can lead to **Undefined Behavior (UB)**.

---

#### **Q2. Under the Hood: C++ I/O Stream Buffering & Synchronization**
**Question:**  
Explain the underlying mechanics of `std::cout` vs. `printf`. Why is C++ I/O notoriously slower by default, what happens at the buffer/OS syscall level, and what architectural tradeoffs occur when using `std::ios_base::sync_with_stdio(false)` and `std::cin.tie(NULL)`?

**Model Answer:**
* **Under the Hood:** By default, C++ streams (`std::cout`) synchronize their internal buffers with C standard I/O buffers (`stdout`) after *every* operation to allow intermixing of `printf` and `std::cout` in thread-safe environments. This introduces synchronization overhead and frequent lock acquisitions.
* **Syscall Impact:** Without buffering optimizations, un-flushed output or usage of `std::endl` forces a manual buffer flush, triggering expensive user-to-kernel context switches via the `write()` system call.
* **Optimizations:**
  1. `sync_with_stdio(false)`: Disables C/C++ buffer synchronization, allowing `std::cout` to maintain its independent, larger memory buffer, drastically reducing system calls. *(Tradeoff: Mixing `printf` and `std::cout` results in unpredictable output order).*
  2. `cin.tie(NULL)`: Unties `cin` from `cout`. By default, `cin` automatically flushes `cout` before reading input. Untying eliminates redundant flush calls during heavy read/write cycles.

---

### **Real-World Production / Troubleshooting Scenarios**

#### **Q3. Production Bug: Infinite Loop via Signed Integer Overflow under `-O3`**
**Question:**  
A developer wrote the following loop processing a large file chunk:
```cpp
for (int i = start_index; i <= end_index; ++i) {
    process_byte(buffer[i]);
}
```
In debug builds, this runs fine. However, in production builds compiled with gcc `-O3`, when `end_index` is passed as `INT_MAX`, the application hangs indefinitely in a 100% CPU utilization loop. Why does this happen, and how do you fix it safely?

**Model Answer:**
* **Root Cause:** In C++, **signed integer overflow is Undefined Behavior (UB)**. When `i` reaches `INT_MAX`, executing `++i` is UB. Compilers operating under optimization flags (`-O3`) assume UB *never occurs*. Therefore, the compiler proves that `i <= INT_MAX` is *always true* and optimizes away the loop condition check entirely, creating an infinite loop.
* **Fix:** 
  1. Avoid signed types for indices/sizes; use fixed-width or unsigned domain-specific types like `size_t` or `uint64_t`.
  2. If using bounds check limits, restructure the condition or check before incrementing:
```cpp
// Production Fix using unsigned types
for (size_t i = start_index; i <= static_cast<size_t>(end_index); ++i) {
    process_byte(buffer[i]);
}
```

---

#### **Q4. Troubleshooting: CPU Spikes & Silent Stream Failure during Processing**
**Question:**  
A backend worker daemon reads structured key-value integer pairs from standard input (`std::cin >> key >> value`). In production, if a client sends a malformed payload containing string data instead of an integer (e.g., `key = "abc"`), the service enters a non-blocking infinite loop, consuming 100% CPU without reading new data. How do you diagnose this issue, and what is the production-grade fix?

**Model Answer:**
* **Diagnosis:** When `std::cin >> key` encounters non-numeric data while parsing an integer, the formatted input extraction fails. It sets the stream's state flag to `std::ios_base::failbit` and **leaves the bad characters inside the stream buffer**.
* **Why the loop hangs:** Subsequent calls to `std::cin >> key` immediately fail without blocking or extracting characters because `failbit` is set. The unread malformed payload remains in the buffer indefinitely.
* **Production Fix:** Check stream health after extraction. If in a failed state, clear the error flags and discard bad bytes up to the next delimiter/newline before continuing:

```cpp
int key, value;
while (std::cin >> key >> value) {
    process(key, value);
}

if (std::cin.fail() && !std::cin.eof()) {
    std::cin.clear(); // Reset failbit/badbit
    // Discard invalid input until newline
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); 
}
```