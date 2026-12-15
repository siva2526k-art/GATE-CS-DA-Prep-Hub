# Week 2 DSA With Python — Official Syllabus Index Page

> **Focus:** **Hashing (`dict` & `set`), Collision Handling, Frequency Maps & Recursion / Memoization**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 2 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **2.1 Hash Table Internals** | Hash functions, load factor ($\alpha = n/m$), **Chaining** vs **Open Addressing (Linear Probing)**, immutable/hashable key rule | Tested directly in **GATE CS & GATE DA**; explains why `dict`/`set` give $O(1)$ lookup. |
| **2.2 Python `dict` & `set`** | `d[k]`, `d.get(k, 0)`, `k in d`, `d.items()`, set operations (`\|`, `&`, `-`, `^`) in **$O(1)$ avg time** | Replaces slow $O(n^2)$ linear scans across 40%+ of coding interview questions. |
| **2.3 `collections` Power Tools** | `collections.Counter` (frequency maps), `collections.defaultdict(list / int)` (grouping patterns) | Writes clean 5-line solutions for anagrams, frequency, and graph adjacency lists. |
| **2.4 Recursion Fundamentals** | Base case vs recursive step, call stack frames, tracing recursive trees, `sys.getrecursionlimit()` | Core foundation before Trees, Merge/Quick Sort, Graphs, and DP. |
| **2.5 Memoization (`@lru_cache`)** | Caching overlapping recursive subproblems (`memo = {}` dict or `functools.lru_cache`) | Bridges plain recursion ($O(2^n)$) straight to Top-Down DP ($O(n)$). |

---

## 2. Live-Verified YouTube Videos *(Week 2 Watchlist)*

1. **Hash Tables & Collisions in Python:**  
   [codebasics — Hash Table - Data Structures & Algorithms Tutorials In Python #5](https://www.youtube.com/watch?v=ea8BRGxGmlA)
2. **HashMap Pattern (Two Sum):**  
   [NeetCode — Two Sum - Leetcode 1 - HashMap - Python](https://www.youtube.com/watch?v=KLlXCFG5TnA)
3. **Frequency Grouping Pattern (Group Anagrams):**  
   [NeetCode — Group Anagrams - Categorize Strings by Count - Leetcode 49](https://www.youtube.com/watch?v=vzdNOK2oB2E)
4. **Recursion & Playlist Reference:**  
   [codebasics — Full Python DSA Playlist *(Recursion & Collision Handling #6)*](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12) | [freeCodeCamp Full Python DSA](https://www.youtube.com/watch?v=pkYVOmU3MgA)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 113–138` *(Ch. 5 Hash Tables)* | `ChainedHashTable` (`p. 113`), `LinearHashTable` (`p. 120`), Hash Codes (`p. 129`) |
| **Think Python 2e** | `PDF p. 123–138` *(Ch. 11 Dictionaries)* | Dicts as counters, reverse lookup, memoization (`p. 129+`) |
| **Python Pocket Reference (5th Ed.)** | Book `p. 53–56` *(Dictionaries)* & `p. 63–64` *(Sets)* | Complete `dict` & `set` methods |
| **Reema Thareja (Python)** | Dictionaries, Sets & Recursion chapters | Concept clarity + exercises |

---

## 4. Day-by-Day Week 2 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Hash Table Mechanics:** Watch codebasics Hash Table #5 (`ea8BRGxGmlA`) + read `Open Data Structures` (`p. 113–124`). Build a tiny chaining hash table class in Python.
- [ ] **Day 2 — `dict` & `Counter` Patterns:** Watch NeetCode Two Sum (`KLlXCFG5TnA`). Solve **Two Sum (LeetCode 1)** & **Valid Anagram (LeetCode 242)** in $O(n)$.
- [ ] **Day 3 — Grouping & Frequency:** Watch NeetCode Group Anagrams (`vzdNOK2oB2E`). Solve **Group Anagrams (LeetCode 49)** using `defaultdict(list)` + `tuple` count key.
- [ ] **Day 4 — `set` Patterns:** Solve **Longest Consecutive Sequence (LeetCode 128)** & **Intersection of Two Arrays (LeetCode 349)** in $O(n)$ using `set`.
- [ ] **Day 5 — Recursion & Call Stack:** Trace recursive factorial, Fibonacci tree, power($x, n$), and string reversal on paper first, then run in Python.
- [ ] **Day 6 — Memoization:** Rewrite recursive Fibonacci & **Climbing Stairs (LeetCode 70)** using a `memo` `dict` and `@lru_cache(None)`.
- [ ] **Day 7 — GATE PYQs & Review:** Solve Hashing & Recursion questions in `GATE_DA_2027_Complete.pdf` & `GATE_CS_2027_Vol2_CoreCS_Part1.pdf` + log in [leetcode_tracker.md](leetcode_tracker.md).

---

## 5. Week 2 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Two Sum *(Unsorted — LeetCode 1)* | Hash Map (`value -> index`) | $O(n)$ time, $O(n)$ space |
| 2 | Valid Anagram *(LeetCode 242)* | `Counter` / Frequency Map | $O(n)$ time, $O(1)$ alphabet |
| 3 | Group Anagrams *(LeetCode 49)* | `defaultdict(list)` + Tuple key | $O(n \cdot k)$ time |
| 4 | Longest Consecutive Sequence *(LeetCode 128)* | `set` start-of-sequence check | $O(n)$ time, $O(n)$ space |
| 5 | Subarray Sum Equals K *(LeetCode 560)* | Prefix Sum + Hash Map | $O(n)$ time, $O(n)$ space |
| 6 | Climbing Stairs *(LeetCode 70)* | Recursion + Memoization | $O(n)$ time |
