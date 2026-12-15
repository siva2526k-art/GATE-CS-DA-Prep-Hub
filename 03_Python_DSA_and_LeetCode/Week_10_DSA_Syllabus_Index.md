# Week 10 DSA With Python — Official Syllabus Index Page

> **Focus:** **Greedy Algorithms & Dynamic Programming (1D/2D DP, Coin Change, LIS, 0/1 Knapsack & LCS)**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 10 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **10.1 Greedy Paradigm** | Greedy choice property + optimal substructure; **Activity Selection** (sort by end time!), **Fractional Knapsack** (sort by value/weight), **Huffman Coding** (min-heap prefix codes) | High-scoring GATE Algorithms topic; clarifies *when* Greedy fails vs DP! |
| **10.2 Dynamic Programming (DP) Core** | Overlapping subproblems + optimal substructure; **Top-Down Memoization** (`memo` / `@lru_cache`) vs **Bottom-Up Tabulation** (`dp[]` array) | Converts exponential $O(2^n)$ recursion into polynomial $O(n)$ or $O(n \cdot W)$ solutions. |
| **10.3 1D Dynamic Programming** | Fibonacci / Climbing Stairs, **House Robber** (`max(skip, take)`), **Coin Change** (Unbounded Knapsack — min coins), **Longest Increasing Subsequence (LIS)** ($O(n^2)$ DP) | Core interview DP patterns. |
| **10.4 2D Dynamic Programming** | **0/1 Knapsack** (`dp[i][w]` — pick or skip once), **Longest Common Subsequence (LCS)** (`dp[i][j]`), Edit Distance / Grid Paths | Tested heavily in both GATE CS/DA and product MNC rounds. |
| **10.5 Matrix Chain Multiplication *(GATE Concept)*** | Interval DP recurrence ($O(n^3)$) for optimal parenthesization cost | Classic GATE CS Algorithms numerical question. |

---

## 2. Live-Verified YouTube Videos *(Week 10 Watchlist)*

1. **1D DP Intuition (Top-Down $\rightarrow$ Bottom-Up $\rightarrow$ $O(1)$ Space):**  
   [NeetCode — House Robber - Leetcode 198 - Python Dynamic Programming](https://www.youtube.com/watch?v=73r3KWiEvyk)
2. **Unbounded Knapsack Pattern (Coin Change):**  
   [NeetCode — Coin Change - Dynamic Programming Bottom Up - Leetcode 322](https://www.youtube.com/watch?v=H9bfqozjoqs)
3. **Recursion, Memoization, LCS & 0/1 Knapsack Full Module:**  
   [freeCodeCamp Python DSA — Lesson 4 (Recursion & Dynamic Programming)](https://www.youtube.com/watch?v=pkYVOmU3MgA)
4. **NeetCode DP Playlist:**  
   [NeetCode Topic Playlists *(Dynamic Programming)*](https://www.youtube.com/@NeetCode/playlists)

---

## 3. Exact Reference Books & GATE PYQ Mapping

| Resource | Exact Location / Pages | What to Solve |
| :--- | :--- | :--- |
| **GATE_CS_2027_Vol2_CoreCS_Part1.pdf** | Algorithms (Greedy & DP) section | Activity Selection, Huffman tree bit lengths, 0/1 Knapsack, LCS table & Matrix Chain Multiplication PYQs |
| **GATE_DA_2027_Complete.pdf** | Algorithms section | Complete mixed algorithm design & complexity revision |

---

## 4. Day-by-Day Week 10 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Greedy Algorithms:** Code **Activity Selection** (sort by end time) and **Fractional Knapsack**; understand why Greedy fails for 0/1 Knapsack (`value=[60,100,120]`, `W=50`).
- [ ] **Day 2 — Huffman Coding:** Code Huffman optimal prefix tree using `heapq` and compute encoded bit length.
- [ ] **Day 3 — 1D DP Transition:** Watch NeetCode `73r3KWiEvyk` + solve **House Robber (LeetCode 198)** & **Min Cost Climbing Stairs (LeetCode 746)**.
- [ ] **Day 4 — Coin Change & LIS:** Watch NeetCode `H9bfqozjoqs` + solve **Coin Change (LeetCode 322)** & **Longest Increasing Subsequence (LeetCode 300)**.
- [ ] **Day 5 — 2D DP (0/1 Knapsack & LCS):** Watch freeCodeCamp Lesson 4 (`pkYVOmU3MgA`) + code **0/1 Knapsack** & **Longest Common Subsequence (LeetCode 1143)**.
- [ ] **Day 6 — Grid DP & MCM:** Solve **Unique Paths (LeetCode 62)** + dry-run **Matrix Chain Multiplication** DP table on paper.
- [ ] **Day 7 — Final 10-Week Capstone Review:** Solve mixed GATE Greedy + DP PYQs + review all 10 weeks in [leetcode_tracker.md](leetcode_tracker.md) & [pyq_progress_tracker.md](../08_PYQ_and_Mock_Tracker/pyq_progress_tracker.md).

---

## 5. Week 10 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Activity Selection & Fractional Knapsack | Greedy Sorting | $O(n \log n)$ time |
| 2 | House Robber *(LeetCode 198)* | 1D DP (`O(1)` Space Optimized) | $O(n)$ time, $O(1)$ space |
| 3 | Coin Change *(LeetCode 322)* | Unbounded Knapsack Bottom-Up DP | $O(\text{amount} \cdot n)$ time |
| 4 | Longest Increasing Subsequence *(LeetCode 300)* | 1D Subsequence DP | $O(n^2)$ / $O(n \log n)$ |
| 5 | Longest Common Subsequence *(LeetCode 1143)* | 2D String DP Table | $O(m \cdot n)$ time |
| 6 | 0/1 Knapsack *(Classic GATE + Interview)* | 2D Pick/Skip DP Table | $O(n \cdot W)$ time |
