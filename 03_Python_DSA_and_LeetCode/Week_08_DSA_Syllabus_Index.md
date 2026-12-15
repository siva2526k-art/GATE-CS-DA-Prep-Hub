# Week 8 DSA With Python — Official Syllabus Index Page

> **Focus:** **Heaps (`heapq`), Priority Queues, `build_heap` ($O(n)$ Proof), Heap Sort & Top-K Patterns**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 8 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **8.1 Binary Heap Array Math** | Complete Binary Tree stored in a Python list; 0-based indices: `parent = (i - 1) // 2`, `left = 2*i + 1`, `right = 2*i + 2`; Min-Heap vs Max-Heap property | Core GATE array-tree indexing concept. |
| **8.2 Heap Operations & `build_heap` Proof** | `sift_up` (`insert` in $O(\log n)$); `sift_down` (`extract_min` in $O(\log n)$); **`build_heap` runs in $O(n)$** *(NOT $O(n \log n)$!)* | Classic GATE CS & GATE DA asymptotic complexity proof. |
| **8.3 Heap Sort** | In-place $O(n \log n)$ worst-case sorting using `build_max_heap` + repeated extract-max; $O(1)$ auxiliary space, NOT stable | Key comparison against Merge Sort & Quick Sort. |
| **8.4 Python `heapq` Module** | `heapq.heapify(arr)`, `heappush(h, x)`, `heappop(h)`; **Max-Heap trick: push `-x`**; Tuples `(priority, item)` | Mandatory tool for **Dijkstra's Algorithm (Week 9)** and Top-K interviews. |
| **8.5 Top-K & Multi-Way Merge** | Maintaining a fixed Min-Heap of size `k` for Top-K Largest ($O(n \log k)$); Merging `k` sorted streams/lists | Classic FAANG/product MNC interview pattern. |

---

## 2. Live-Verified YouTube Videos *(Week 8 Watchlist)*

1. **Heap, `build_heap` ($O(n)$), Heapify & Heap Sort *(Gold Standard Lecture)*:**  
   [Abdul Bari — 2.6.3 Heap - Heap Sort - Heapify - Priority Queues](https://www.youtube.com/watch?v=HqPJF2L5h9U)
2. **Kth Largest Element Pattern:**  
   [NeetCode — Kth Largest Element in an Array - Leetcode 215 - Python](https://www.youtube.com/watch?v=XEmy13g1Qxc)
3. **Merge K Sorted Lists *(Classic `heapq` Pattern)*:**  
   [NeetCode — Merge K Sorted Lists - Leetcode 23 - Python](https://www.youtube.com/watch?v=q5a5OiGbT6Q)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 215–227` *(Ch. 10 Heaps: `BinaryHeap`)* & `p. 239–243` *(HeapSort)* | `BinaryHeap` array math (`p. 215–220`), `O(n)` bottom-up build, `HeapSort` (`p. 239`) |
| **GATE_CS_2027_Vol2_CoreCS_Part1.pdf** | Priority Queues & Binary Heaps section | Max-heap permutations, delete-min trace, `build_heap` comparison count PYQs |

---

## 4. Day-by-Day Week 8 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Array Indexing & Heapify:** Watch Abdul Bari `HqPJF2L5h9U` + read `Open Data Structures` (`p. 215–220`). Derive why `build_heap` takes $O(n)$ time.
- [ ] **Day 2 — Custom `MinHeap` From Scratch:** Implement `class MinHeap` (`push`, `pop`, `_sift_up`, `_sift_down`, `build_heap`) in pure Python without importing `heapq`.
- [ ] **Day 3 — Python `heapq` & Max-Heap:** Practice `heapq.heapify`, `heappush`, `heappop`, and `-x` negation Max-Heap on **Last Stone Weight (LeetCode 1046)**.
- [ ] **Day 4 — Top-K Pattern:** Watch NeetCode `XEmy13g1Qxc` + solve **Kth Largest Element in an Array (LeetCode 215)** & **Top K Frequent Elements (LeetCode 347)**.
- [ ] **Day 5 — Multi-Way Merge & Sort:** Watch NeetCode `q5a5OiGbT6Q` + solve **Merge K Sorted Lists (LeetCode 23)** & implement in-place `heap_sort`.
- [ ] **Day 6 — Two-Heaps Pattern:** Solve **Find Median from Data Stream (LeetCode 295)** *(Max-Heap lower half + Min-Heap upper half)*.
- [ ] **Day 7 — GATE Heap PYQs:** Solve min/max elements, `build_heap` trace, and ternary heap PYQs in `GATE_DA_2027_Complete` & `GATE_CS_2027_Vol2`.

---

## 5. Week 8 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Custom `MinHeap` + In-Place `heap_sort` | Array Index Math & Sift Ops | $O(n)$ build, $O(n \log n)$ sort |
| 2 | Last Stone Weight *(LeetCode 1046)* | Max-Heap (`-x` negation in `heapq`) | $O(n \log n)$ time |
| 3 | Kth Largest Element in an Array *(LeetCode 215)* | Size-$K$ Min-Heap | $O(n \log k)$ time |
| 4 | Top K Frequent Elements *(LeetCode 347)* | `Counter` + Size-$K$ Min-Heap | $O(n \log k)$ time |
| 5 | Merge K Sorted Lists *(LeetCode 23)* | Min-Heap Multi-Way Merge | $O(N \log k)$ time |
| 6 | Find Median from Data Stream *(LeetCode 295)* | Dual Max-Heap + Min-Heap | $O(\log n)$ add, $O(1)$ median |
