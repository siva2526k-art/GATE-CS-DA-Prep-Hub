# Week 3 DSA With Python — Official Syllabus Index Page

> **Focus:** **Binary Search Variations & Sorting Algorithms (`Merge Sort`, `Quick Sort`)**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 3 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **3.1 Classic Binary Search** | Iterative vs recursive Binary Search (`mid = lo + (hi - lo) // 2`), strict termination `lo <= hi`, $O(\log n)$ proof | Core GATE DA/CS algorithm; prevents infinite-loop off-by-one bugs. |
| **3.2 Binary Search Variants** | Lower Bound / Upper Bound (First & Last occurrence), Search in Rotated Sorted Array, **Binary Search on Answer** *(monotonic predicate)* | Separates beginners from strong interview candidates. |
| **3.3 Quadratic Sorts ($O(n^2)$)** | Bubble Sort, Selection Sort, Insertion Sort (in-place, adaptive $O(n)$ best case for Insertion Sort), Stability concept | GATE tests comparison/swap counts and stability properties directly. |
| **3.4 Merge Sort (Divide & Conquer)** | Recursive split + `merge()` two-pointer combine; $T(n) = 2T(n/2) + n \implies O(n \log n)$ worst case, $O(n)$ space, Stable | Mandatory GATE DA/CS sorting algorithm & recurrence relation model. |
| **3.5 Quick Sort & Partitioning** | Lomuto / Hoare partition, best/avg $O(n \log n)$, **worst-case $O(n^2)$** on sorted input, randomized pivot, Non-comparison sorts (`Counting` / `Radix` concept) | Heavy GATE favorite (pivot selection, worst-case inputs, partition trace). |

---

## 2. Live-Verified YouTube Videos *(Week 3 Watchlist)*

1. **Binary Search Core Template:**  
   [NeetCode — Binary Search - Leetcode 704 - Python](https://www.youtube.com/watch?v=s4DPM8ct1pI)
2. **Binary Search + Merge Sort & Quick Sort Full Lessons:**  
   [freeCodeCamp Python DSA Course *(Lesson 1: Binary Search; Lesson 3: Sorting & Divide-and-Conquer)*](https://www.youtube.com/watch?v=pkYVOmU3MgA)
3. **Sorting Algorithms Playlist *(Bubble, Quick, Insertion, Merge, Selection)*:**  
   [codebasics — Full Python DSA Playlist](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12)
4. **NeetCode Binary Search Playlist:**  
   [NeetCode Topic Playlists](https://www.youtube.com/@NeetCode/playlists)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 229–250` *(Ch. 11 Sorting Algorithms)* | MergeSort (`p. 230`), Quicksort (`p. 234`), Counting & Radix Sort (`p. 243`) |
| **GATE_DA_2027_Complete.pdf** | Searching & Sorting section | Official GATE DA Python tracing & complexity PYQs |

---

## 4. Day-by-Day Week 3 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Binary Search Core:** Watch NeetCode `s4DPM8ct1pI` + code iterative & recursive Binary Search + solve **LeetCode 704**.
- [ ] **Day 2 — Binary Search Variants:** Code `lower_bound` / `upper_bound` + **Find First and Last Position (LeetCode 34)** + **Search in Rotated Sorted Array (LeetCode 33)**.
- [ ] **Day 3 — Binary Search on Answer:** Solve **Koko Eating Bananas (LeetCode 875)** or **Sqrt(x) (LeetCode 69)**.
- [ ] **Day 4 — Elementary Sorts:** Implement Bubble, Selection & Insertion Sort in Python; compare stability and swap counts.
- [ ] **Day 5 — Merge Sort:** Watch freeCodeCamp Lesson 3 (`pkYVOmU3MgA`) + read `Open Data Structures` (`p. 230–233`). Implement `merge_sort(arr)` cleanly from scratch.
- [ ] **Day 6 — Quick Sort:** Read `Open Data Structures` (`p. 234–242`). Implement `quick_sort` + randomized partition; trace worst-case $O(n^2)$ inputs.
- [ ] **Day 7 — GATE PYQs & Revision:** Solve Sorting & Searching PYQs in `GATE_DA_2027_Complete.pdf` / `GATE_CS_2027_Vol2_CoreCS_Part1.pdf`.

---

## 5. Week 3 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Binary Search *(LeetCode 704)* | Classic Binary Search | $O(\log n)$ time, $O(1)$ space |
| 2 | First & Last Position of Element *(LeetCode 34)* | Lower & Upper Bound BS | $O(\log n)$ time |
| 3 | Search in Rotated Sorted Array *(LeetCode 33)* | Modified Binary Search | $O(\log n)$ time |
| 4 | Koko Eating Bananas *(LeetCode 875)* | Binary Search on Answer | $O(n \log M)$ time |
| 5 | Implement Merge Sort *(LeetCode 912)* | Divide & Conquer | $O(n \log n)$ worst-case |
| 6 | Sort Colors *(LeetCode 75 — Dutch National Flag)* | 3-Way Partitioning | $O(n)$ time, $O(1)$ space |
