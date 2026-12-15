# Week 5 DSA With Python — Official Syllabus Index Page

> **Focus:** **Stacks, Queues (`collections.deque`), Monotonic Stacks & Infix-to-Postfix (GATE Classic)**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 5 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **5.1 Stack (LIFO)** | `st = []` (`.append()`, `.pop()`, `st[-1]` peek in $O(1)$); Overflow/Underflow concepts; Recursion simulation | Powers DFS, parsing, undo history, and expression evaluation. |
| **5.2 Queue & Circular Queue (FIFO)** | **`collections.deque`** (`.append()` & `.popleft()` in $O(1)$ — never `list.pop(0)`); Circular array wrap-around `(rear + 1) % N == front` | Mandatory for Week 6 BFS & Week 9 Graph shortest paths. |
| **5.3 Infix / Prefix / Postfix *(GATE Classic)*** | Operator precedence & associativity; Converting Infix $\rightarrow$ Postfix using Stack; Evaluating Postfix expressions in one pass | Very common GATE CS & GATE DA exam numerical/trace topic. |
| **5.4 Monotonic Stack** | Maintaining strictly increasing/decreasing stack to find Next Greater / Next Smaller Element in $O(n)$ | Turns $O(n^2)$ span/histogram problems into $O(n)$. |
| **5.5 Stack/Queue Conversions** | Implement Queue using Two Stacks (amortized $O(1)$); Implement Stack using Queues | Frequent coding interview conceptual check. |

---

## 2. Live-Verified YouTube Videos *(Week 5 Watchlist)*

1. **Queue & `collections.deque` in Python:**  
   [codebasics — Queue - Data Structures & Algorithms Tutorials In Python #8](https://www.youtube.com/watch?v=rUUrmGKYwHw)
2. **Stack Video (#7) Inside Playlist:**  
   [codebasics — Full Python DSA Playlist *(Stack Tutorial #7)*](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12)
3. **Stack Parentheses Matching Walkthrough:**  
   [NeetCode — Valid Parentheses - Stack - Leetcode 20 - Python](https://www.youtube.com/watch?v=WTzjTskDFMg)
4. **NeetCode Stack Playlist:**  
   [NeetCode Topic Playlists](https://www.youtube.com/@NeetCode/playlists)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 44–56` *(Ch. 2 ArrayStack, ArrayQueue, ArrayDeque)* | Circular modular arithmetic `ArrayQueue` (`p. 50–53`) & `ArrayDeque` (`p. 54`) |
| **GATE_CS_2027_Vol2_CoreCS_Part1.pdf** | Stack & Queue section | Postfix evaluation & stack permutation GATE PYQs |

---

## 4. Day-by-Day Week 5 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Stack Basics:** Watch codebasics Stack #7 (`PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12`) + NeetCode `WTzjTskDFMg`. Code **Valid Parentheses (LeetCode 20)**.
- [ ] **Day 2 — Queues & `deque`:** Watch codebasics Queue #8 (`rUUrmGKYwHw`) + build a fixed-size **Circular Queue** using `% N` in Python (`p. 50–53`).
- [ ] **Day 3 — Infix to Postfix & Evaluation:** Write `infix_to_postfix(expr)` and `eval_postfix(tokens)` in Python (also solve **Evaluate Reverse Polish Notation — LeetCode 150**).
- [ ] **Day 4 — Design Stacks/Queues:** Solve **Min Stack (LeetCode 155)** ($O(1)$ `getMin`) & **Implement Queue using Stacks (LeetCode 232)**.
- [ ] **Day 5 — Monotonic Stack:** Solve **Next Greater Element I (LeetCode 496)** & **Daily Temperatures (LeetCode 739)** in $O(n)$.
- [ ] **Day 6 — Sliding Window Maximum Preview:** Practice `deque` monotonic queue pattern cleanly.
- [ ] **Day 7 — GATE Stack/Queue PYQs:** Practice stack permutation & postfix evaluation PYQs from `GATE_CS_2027_Vol2` / `GATE_DA_2027_Complete`.

---

## 5. Week 5 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Valid Parentheses *(LeetCode 20)* | Stack Matching | $O(n)$ time, $O(n)$ space |
| 2 | Min Stack *(LeetCode 155)* | Auxiliary Min Tracking Stack | $O(1)$ all ops |
| 3 | Evaluate Reverse Polish Notation *(LeetCode 150)* | Postfix Evaluation Stack | $O(n)$ time, $O(n)$ space |
| 4 | Implement Queue using Stacks *(LeetCode 232)* | Two-Stack Amortized Queue | $O(1)$ amortized |
| 5 | Next Greater Element I *(LeetCode 496)* | Monotonic Stack + Dict | $O(n)$ time |
| 6 | Daily Temperatures *(LeetCode 739)* | Monotonic Decreasing Stack | $O(n)$ time |
