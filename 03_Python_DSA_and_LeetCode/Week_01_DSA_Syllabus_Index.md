# Week 1 DSA With Python — Official Syllabus Index Page

> **Focus:** **Asymptotic Complexity (Big-O) + Python `list` Internals + Arrays, Two Pointers, Sliding Window & Prefix Sum**  
> **Language:** 100% Python (`python` verified) | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 1 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **1.1 Asymptotic Analysis** | Big-O ($O$ upper bound), Big-Omega ($\Omega$ lower bound), Big-Theta ($\Theta$ tight bound); Time vs. Space complexity; Dominance hierarchy: $O(1) < O(\log n) < O(n) < O(n\log n) < O(n^2) < O(2^n)$ | Foundation for analyzing every loop, recursive call, and ML algorithm in GATE & interviews. |
| **1.2 Python `list` & `tuple` Internals** | Dynamic array allocation; `arr[i]` $O(1)$, `.append()` / `.pop()` amortized $O(1)$ vs `.insert(0, x)` / `.pop(0)` / `x in arr` $O(n)$; Slicing `arr[a:b]` creates a copy in $O(b-a)$ time & space; Nested shallow copy trap `[[0]*3]*3` | Avoids hidden $O(n^2)$ time-limit-exceeded bugs; directly tested in GATE DA Python questions. |
| **1.3 Two Pointers Pattern** | • **Opposite Ends (`left = 0`, `right = n-1`):** Sorted Two-Sum, Array Reversal, Palindrome check<br>• **Read/Write Fast-Slow (`write = 0`, `read` scans):** In-place filtering (`Move Zeroes`, `Remove Duplicates`) in $O(n)$ time & $O(1)$ space | Converts brute-force $O(n^2)$ nested loops into clean $O(n)$ single-pass code. |
| **1.4 Sliding Window Pattern** | • **Fixed Window of size `k`:** Add incoming right, drop outgoing left (`sum += nums[r] - nums[r-k]`)<br>• **Variable / Shrinking Window:** Maintain running state/profit (`Best Time to Buy & Sell Stock`, `Longest Substring` preview) | Converts $O(n \times k)$ or $O(n^2)$ subarray scans into $O(n)$. |
| **1.5 Prefix Sum Arrays** | Precomputing `pref[i] = pref[i-1] + nums[i]` in $O(n)$ so any subarray range sum `[L..R]` answers in **$O(1)$** via `pref[R] - pref[L-1]` | Essential building block for subarray problems & Week 2 HashMap + Prefix Sum combos. |

---

## 2. Live-Verified YouTube Channels & Videos *(Week 1 Watchlist)*

All individual video links below are live-verified (`YouTube oEmbed 200 OK`):

1. **Big-O Notation *(Watch First — ~15 mins)*:**  
   [NeetCode — Big-O Notation - For Coding Interviews](https://www.youtube.com/watch?v=BgLTDT03QtU)  
   *Covers:* $O(1), O(n), O(n^2), O(\log n), O(n \log n)$ with clean Python examples.
2. **Arrays & Python Lists *(~30 mins + Exercises)*:**  
   [codebasics — Arrays - Data Structures & Algorithms Tutorials in Python #3](https://www.youtube.com/watch?v=gDqQf4Ekr2A)  
   *Covers:* How Python `list` works in memory as a dynamic array + Big-O cost of insert/delete/lookup.
3. **Sliding Window Problem Walkthrough:**  
   [NeetCode — Sliding Window: Best Time to Buy and Sell Stock (LeetCode 121)](https://www.youtube.com/watch?v=1pkOgXD63yU)
4. **Array Duplicate Check Walkthrough:**  
   [NeetCode — Contains Duplicate (LeetCode 217)](https://www.youtube.com/watch?v=3OamzN90kPg)
5. **Full Topic Playlists & Reference Course:**
   * [codebasics — Full Python DSA Playlist](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12)
   * [NeetCode Topic Playlists (`Two Pointers` & `Sliding Window`)](https://www.youtube.com/@NeetCode/playlists) | [neetcode.io/roadmap](https://neetcode.io/roadmap)
   * [freeCodeCamp.org — Data Structures and Algorithms in Python (Full Course)](https://www.youtube.com/watch?v=pkYVOmU3MgA)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** *(Google Drive / Local)* | `PDF p. 13–34` *(Big-O starts p. 24)* & `p. 43–50` | Formal Asymptotic Notation ($O, \Omega, \Theta$) & ArrayStack dynamic resizing math |
| **Think Python 2e** *(Google Drive / Local)* | `PDF p. 111–120` *(Ch. 10 Lists)* | List slices, mutability, aliasing, and methods |
| **Python Pocket Reference (5th Ed.)** *(Private Drive)* | Book `p. 46–52` | Fast lookup of all `list` methods & comprehensions |
| **Reema Thareja (Python)** *(Your Hardcopy)* | Lists & Strings chapter | Exercise problems & syntax clarity |

---

## 4. Day-by-Day Week 1 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Big-O & Complexity Rules:** Watch NeetCode Big-O (`BgLTDT03QtU`) + read `Open Data Structures` (`p. 24–34`). Trace time complexity of 5 nested/halving loops.
- [ ] **Day 2 — Python `list` Internals:** Watch codebasics Arrays #3 (`gDqQf4Ekr2A`) + solve 3 codebasics Array exercises in `02_linear_ds_py/`.
- [ ] **Day 3 — Two Pointers:** Run & study [01_arrays_two_pointer_sliding_window.py](02_linear_ds_py/01_arrays_two_pointer_sliding_window.py). Code `second_largest(nums)` in 1 pass + **LeetCode 283 (Move Zeroes)** + **LeetCode 167 (Two Sum II)**.
- [ ] **Day 4 — Fixed Sliding Window:** Master `max_sum_subarray_k` (`O(n)`). Code **Maximum Average Subarray I (LeetCode 643)** without nested loops.
- [ ] **Day 5 — Stock / Variable Sliding Window:** Watch NeetCode `1pkOgXD63yU` + code **Best Time to Buy & Sell Stock (LeetCode 121)** + **Contains Duplicate (LeetCode 217)**.
- [ ] **Day 6 — Prefix Sum Pattern:** Code **Running Sum of 1D Array (LeetCode 1480)** & **Range Sum Query Immutable (LeetCode 303)** using $O(1)$ range lookups.
- [ ] **Day 7 — Revision & GATE DA Check:** Solve the array/complexity tracing problems inside `GATE_DA_2027_Complete.pdf` + log solved problems in [leetcode_tracker.md](leetcode_tracker.md).

---

## 5. Week 1 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Reverse List In-Place & Second Largest (1-Pass) | Two Pointers / Scan | $O(n)$ time, $O(1)$ space |
| 2 | Move Zeroes *(LeetCode 283)* | Fast/Slow Read-Write Pointers | $O(n)$ time, $O(1)$ space |
| 3 | Two Sum II *(Sorted Array — LeetCode 167)* | Opposite Two Pointers | $O(n)$ time, $O(1)$ space |
| 4 | Max Sum Subarray of Size $K$ | Fixed Sliding Window | $O(n)$ time, $O(1)$ space |
| 5 | Best Time to Buy and Sell Stock *(LeetCode 121)* | Sliding Window / Running Min | $O(n)$ time, $O(1)$ space |
| 6 | Range Sum Query – Immutable *(LeetCode 303)* | Prefix Sum | $O(n)$ build, $O(1)$ query |
