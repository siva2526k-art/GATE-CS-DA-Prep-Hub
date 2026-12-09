# C & Python Quick Revision Handbook *(Complete Basics + All Keywords + Examples)*

> **Purpose:** Your compact, high-density pocket guide for **10-minute revision** before exams, coding tests, and GATE PYQ sessions. Covers **all 32 standard C keywords**, **all 35 Python keywords**, memory concepts, data structures, and classic GATE traps with runnable examples.

---

# PART 1: C PROGRAMMING QUICK REVISION

## 1.1. All 32 Standard C Keywords (Grouped by Use + Examples)

### Group A: Data Types & Modifiers (9 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`int`** | Integer whole number (typically 4 bytes) | `int count = 42;` |
| **`char`** | 1-byte integer storing ASCII characters | `char ch = 'A'; // ASCII 65` |
| **`float`** | Single-precision decimal (4 bytes, ~6 digits) | `float pi = 3.14f;` |
| **`double`** | Double-precision decimal (8 bytes, ~15 digits) | `double exact = 3.14159265;` |
| **`void`** | "Nothing" — no return value, empty param list, or generic pointer `void*` | `void greet(void) { printf("Hi"); }` |
| **`short`** | Smaller integer (2 bytes, `-32768` to `32767`) | `short s = 300;` |
| **`long`** | Extended range integer (`long` or `long long` 8 bytes) | `long long big = 10000000000LL;` |
| **`signed`** | Can hold negative, zero, and positive values (default for `int`) | `signed char x = -10; // -128..127` |
| **`unsigned`** | Only `0` and positive values (doubles positive max; wraps mod $2^n$) | `unsigned int u = 100u;` |

*(Modern C99/C11 additions worth knowing: `inline` for hint to embed function body, and `bool` via `#include <stdbool.h>`.)*

### Group B: Storage Classes (4 Keywords — Huge GATE Favorites!)
| Keyword | Lifetime & Scope | Default Value | Example |
| :--- | :--- | :--- | :--- |
| **`auto`** | Local block lifetime (default for local vars) | Garbage | `auto int x = 5;` |
| **`static`** | **Retains value across function calls** (global lifetime, local/file scope) | **`0`** | `static int c = 0; c++;` |
| **`extern`** | Declares a global variable defined in another `.c` file (no new memory) | `0` | `extern int shared_var;` |
| **`register`** | Requests CPU register storage for speed (`&` address-of NOT allowed!) | Garbage | `register int i;` |

```c
// GATE Classic: static variable retains state across calls!
void counter() {
    static int c = 0;   // initialized ONLY ONCE!
    int n = 0;          // re-initialized every call
    c++; n++;
    printf("static=%d, auto=%d\n", c, n);
}
// Calling counter() twice prints: (1, 1) then (2, 1)
```

### Group C: Type Qualifiers (2 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`const`** | Read-only variable; compiler rejects modifications | `const int MAX = 100;` |
| **`volatile`** | Tells compiler value may change outside code (hardware/interrupts); prevents caching in register | `volatile int flag;` |

### Group D: Control Flow & Loops (11 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`if` / `else`** | Conditional branching (non-zero = true, `0` = false) | `if (x > 0) puts("+"); else puts("<=0");` |
| **`switch` / `case` / `default`** | Multi-way integer/char jump table (`break` stops fallthrough!) | `switch(n){ case 1: x=10; break; default: x=0; }` |
| **`for`** | Counter loop: `for(init; cond; update)` | `for (int i = 0; i < 5; i++) {}` |
| **`while`** | Entry-controlled loop (checks condition *before* body) | `while (n > 0) n--;` |
| **`do`** | Exit-controlled `do ... while` (runs *at least once*) | `do { step(); } while (cond);` |
| **`break`** | Immediately exits nearest loop or `switch` | `if (x == target) break;` |
| **`continue`** | Skips rest of current loop body and jumps to next iteration | `if (i % 2 == 0) continue;` |
| **`goto`** | Unconditional jump to a named label (avoid in normal code) | `if (err) goto cleanup;` |

### Group E: User-Defined Types & Aliases (4 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`struct`** | Groups heterogeneous fields in **separate** memory slots | `struct Node { int d; struct Node *next; };` |
| **`union`** | All members **share the SAME memory** (size = largest member) | `union Data { int i; float f; char c; };` |
| **`enum`** | Assigns named integer constants (`0, 1, 2...`) | `enum State { OFF, ON };` |
| **`typedef`** | Creates a clean type alias | `typedef unsigned long ulong;` |

### Group F: Functions & Size Operator (2 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`return`** | Exits current function and sends value back to caller | `return a + b;` |
| **`sizeof`** | **Compile-time operator** returning size in bytes (`%zu`) — **does NOT evaluate expressions inside!** | `sizeof(int) // 4 bytes` |

---

## 1.2. Essential C Basics & GATE Traps

### Format Specifiers (`printf` / `scanf`)
`%d` (`int`), `%u` (`unsigned int`), `%ld` (`long`), `%f` (`float`), `%lf` (`double` in `scanf`), `%c` (`char`), `%s` (`char*` string), `%p` (pointer address), `%zu` (`size_t` from `sizeof`).

### Classic C Traps Every Student Must Know
1. **Integer Division:** `7 / 2 == 3`. Even `float z = 7 / 2;` gives `3.0`. Always cast: `(float)7 / 2 == 3.5`.
2. **Short-Circuit Evaluation:**
   - `a && b`: if `a == 0`, `b` is skipped completely.
   - `a || b`: if `a != 0`, `b` is skipped completely.
3. **`sizeof` Does Not Execute Expressions:**
   ```c
   int i = 5;
   printf("%zu ", sizeof(++i)); // prints 4 (size of int)
   printf("%d", i);             // STILL prints 5! (++i did NOT run)
   ```
4. **Pointers & Array Decay:**
   ```c
   int arr[4] = {10, 20, 30, 40};
   int *p = arr;                // arr decays to &arr[0]
   // arr[2] == *(arr + 2) == *(p + 2) == 2[arr] == 30
   ```
5. **Dynamic Memory (`<stdlib.h>`):**
   - `int *a = malloc(n * sizeof(int));` *(uninitialized garbage)*
   - `int *b = calloc(n, sizeof(int));` *(zero-initialized)*
   - `free(a); a = NULL;` *(always prevent dangling pointers!)*
6. **Bitwise Quick Tricks:**
   - Odd check: `(n & 1)` | Power of 2: `(n > 0 && (n & (n - 1)) == 0)`
   - Multiply/Divide by $2^k$: `(n << k)` / `(n >> k)` | Clear lowest set bit: `n & (n - 1)`

---
---

# PART 2: PYTHON QUICK REVISION

## 2.1. All 35 Python Keywords (`keyword.kwlist`, Verified Python 3.14)

### Group A: Constants (3 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`True`** | Boolean truth literal (numeric `1`) | `flag = True` |
| **`False`** | Boolean false literal (numeric `0`) | `done = False` |
| **`None`** | Null / absence-of-value singleton object (always check with `is None`) | `if res is None: return` |

### Group B: Logic, Membership & Identity (5 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`and`** | Logical AND (short-circuits; returns last evaluated operand) | `if x > 0 and y > 0:` |
| **`or`** | Logical OR (short-circuits; great for fallback defaults) | `name = user_input or "Guest"` |
| **`not`** | Logical negation (`True` $\leftrightarrow$ `False`) | `if not arr: print("Empty")` |
| **`in`** | $O(1)$ membership in `dict`/`set`, $O(n)$ in `list`/`str`; also used in `for` loops | `if "a" in seen:` |
| **`is`** | **Memory identity check (`id(a) == id(b)`)** — *NOT value equality (`==`)*! | `if x is None:` *(use `==` for numbers/strings!)* |

### Group C: Conditionals (3 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`if` / `elif` / `else`** | Branching based on truthiness (`0`, `""`, `[]`, `{}`, `None` are falsy) | `if x > 0: ... elif x == 0: ... else: ...` |

### Group D: Loops & Placeholder (5 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`for`** | Iterates directly over items in any sequence (`list`, `str`, `range`, `dict`) | `for i, v in enumerate(arr):` |
| **`while`** | Repeats while condition stays truthy | `while left < right:` |
| **`break`** | Exits loop immediately | `if x == target: break` |
| **`continue`** | Skips to next loop iteration | `if x < 0: continue` |
| **`pass`** | Null "do-nothing" placeholder required where syntax expects a block | `def todo(): pass` |

### Group E: Functions, Generators & Scope (6 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`def`** | Defines a named function | `def add(a, b): return a + b` |
| **`return`** | Exits function and sends object (or `None` if omitted) back | `return lo, hi` |
| **`yield`** | Turns a function into a lazy **generator** (pauses & resumes state) | `def gen(): yield 1; yield 2` |
| **`lambda`** | One-line anonymous function (commonly used in `sorted(..., key=...)`) | `sorted(pts, key=lambda p: p[1])` |
| **`global`** | Allows modifying a module-level variable inside a function | `global count; count += 1` |
| **`nonlocal`** | Allows modifying an enclosing outer-function variable inside a nested function | `nonlocal total` |

### Group F: Exceptions & Context Managers (7 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`try` / `except` / `finally`** | Error handling (`finally` ALWAYS runs, even if error occurs) | `try: x = 1/n except ZeroDivisionError: x = 0` |
| **`raise`** | Explicitly throws an exception | `raise ValueError("Invalid N")` |
| **`assert`** | Sanity check in debugging/tests (raises `AssertionError` if false) | `assert len(arr) > 0` |
| **`with` / `as`** | Context manager ensuring auto-cleanup (closing files/locks) + aliasing | `with open("a.txt") as f: data = f.read()` |

### Group G: Modules, OOP & Deletion (4 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`import` / `from`** | Loads external modules or specific symbols (`as` renames them) | `from collections import deque` |
| **`class`** | Defines an Object-Oriented blueprint (e.g., `TreeNode`, `LinkedList`) | `class Node: def __init__(self, v): self.v = v` |
| **`del`** | Removes a variable binding, list element, slice, or dictionary key | `del seen["temp"]` |

### Group H: Asynchronous Concurrency (2 Keywords)
| Keyword | Exact Use | Example |
| :--- | :--- | :--- |
| **`async` / `await`** | Defines coroutines and pauses execution on non-blocking I/O tasks | `async def fetch(): await task()` |

---

## 2.2. Essential Python Basics & DSA Power Tools

### Built-in Data Structures & Complexities
| Type | Syntax | Mutable? | Ordered? | Key Operations & Big-O |
| :--- | :--- | :---: | :---: | :--- |
| **`list`** | `[1, 2, 3]` | Yes | Yes | `arr[i]` $O(1)$, `.append()` / `.pop()` $O(1)$ amortized, `pop(0)` $O(n)$ |
| **`tuple`** | `(1, 2)` | **No** | Yes | Immutable, unpackable (`a, b = t`), valid key inside `dict`/`set` |
| **`dict`** | `{"a": 1}` | Yes | Yes (3.7+) | `d[k]`, `d.get(k, 0)`, `k in d` all **$O(1)$ avg** |
| **`set`** | `{1, 2}` | Yes | No | `x in s`, `.add()`, `.remove()` all **$O(1)$ avg**; supports `\|`, `&`, `-` |

### High-Frequency Python Idioms
1. **Division Trap:** `7 / 2 == 3.5` (float), `7 // 2 == 3`, **`-7 // 2 == -4`** (floors toward $-\infty$).
2. **Slicing (`seq[start:stop:step]`):** `"PYTHON"[1:4] == "YTH"`, `"PYTHON"[::-1] == "NOHTYP"`.
3. **Comprehensions:**
   ```python
   squares = [x * x for x in range(5) if x % 2 == 0]   # [0, 4, 16]
   freq_map = {ch: s.count(ch) for ch in set(s)}
   ```
4. **Mutable Default Trap (`def f(x=[])`):**
   ```python
   # NEVER do def add_item(x, arr=[]):  <- shares same list across calls!
   def add_item(x, arr=None):
       if arr is None: arr = []
       arr.append(x)
       return arr
   ```
5. **Essential DSA Standard Modules:**
   - `from collections import deque, Counter, defaultdict`
     - `q = deque()` $\rightarrow$ `.append(x)` & `.popleft()` in **$O(1)$** (faster than `list.pop(0)`!).
   - `import heapq` $\rightarrow$ Min-heap (`heappush`, `heappop`, `heapify`); push `-x` for Max-heap!

---
---

# PART 3: C vs. PYTHON ONE-GLANCE COMPARISON

| Concept | **C** | **Python** |
| :--- | :--- | :--- |
| **Typing** | Static (`int x = 5;`) | Dynamic (`x = 5`) |
| **Blocks** | `{ ... }` + `;` | Indentation + `:` |
| **Integer Division** | `7 / 2 == 3`, `-7 / 2 == -3` | `7 // 2 == 3`, **`-7 // 2 == -4`** |
| **True / False** | Non-zero / `0` | Truthy / `False, None, 0, "", [], {}` |
| **Strings** | Mutable `char[]` ending in `'\0'` | **Immutable** `str` objects |
| **Memory & Pointers** | Manual `&`, `*`, `malloc()`, `free()` | Automatic references & Garbage Collector |
| **Node Blueprint** | `struct Node { int d; struct Node *next; };` | `class Node: def __init__(self, d): ...` |
| **Best Used For** | Memory layout, OS/systems, **GATE CS tracing** | AI/ML, rapid algorithms, **GATE DA & Interviews** |
