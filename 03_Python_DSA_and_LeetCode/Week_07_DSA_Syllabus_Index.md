# Week 7 DSA With Python — Official Syllabus Index Page

> **Focus:** **Binary Search Trees (BST), Deletion Cases, Balanced AVL Rotations & B/B+ Tree Concepts**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 7 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **7.1 BST Property & Operations** | `left.val < root.val < right.val`; **Inorder traversal of BST produces sorted sequence!**; Search & Insert ($O(h)$ avg $O(\log n)$, skewed worst-case $O(n)$) | Core dictionary/ordered-map tree model in GATE & interviews. |
| **7.2 BST Deletion *(3 Exact Cases)*** | • **Case 1 (Leaf):** Remove directly<br>• **Case 2 (1 Child):** Bypass node directly to child<br>• **Case 3 (2 Children):** Replace with **Inorder Successor** (min of right subtree) or **Inorder Predecessor** | Heavily tested in GATE tracing & coding rounds. |
| **7.3 BST Validation & LCA** | Validating using `(low, high)` bounds (avoiding the "local parent check only" trap!); BST LCA using value comparison ($O(h)$) | Top LeetCode Medium/Interview favorite. |
| **7.4 AVL Trees *(GATE Concept Focus)*** | Height-balanced BST ($\|h_L - h_R\| \le 1$); **4 Rotations: LL, RR, LR, RL**; Fibonacci recurrence for minimum nodes $N(h) = N(h-1) + N(h-2) + 1$ | Classic GATE CS paper numerical/rotation tracing topic. |
| **7.5 B-Trees & B+ Trees *(DBMS + GATE Bridge)*** | Multi-way search trees of order $p$; max/min keys & pointers per node; B+ Tree leaf data-links for database range scans | Bridges Week 7 DSA directly into DBMS indexing! |

---

## 2. Live-Verified YouTube Videos *(Week 7 Watchlist)*

1. **Binary Search Tree (BST) Concepts & Python Code:**  
   [codebasics — Binary Tree Part 1 | BST #10](https://www.youtube.com/watch?v=lFq5mYUWEBk)
2. **Validate BST Pattern (Bounds Technique):**  
   [NeetCode — Validate Binary Search Tree - Depth First Search - Leetcode 98](https://www.youtube.com/watch?v=s6ATEkipzow)
3. **BST & Balanced Trees Full Module:**  
   [freeCodeCamp Python DSA — Lesson 2 (BST & Balanced Binary Trees)](https://www.youtube.com/watch?v=pkYVOmU3MgA)
4. **Playlist Reference:**  
   [codebasics — Full Python DSA Playlist *(BST Deletion #11)*](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 145–156` *(Ch. 6.2 `BinarySearchTree`)* & `p. 289–307` *(Ch. 14 `B-Trees`)* | BST insert/delete (`p. 145–151`), `2-4 Trees` / Red-Black balance (`p. 189–195`), `B-Trees` (`p. 289+`) |
| **GATE_CS_2027_Vol2_CoreCS_Part1.pdf** | BST, AVL & B-Tree section | AVL rotation sequences, min nodes for height $h$, Catalan count of BSTs |

---

## 4. Day-by-Day Week 7 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — BST Search & Insert:** Watch codebasics BST #10 (`lFq5mYUWEBk`) + read `Open Data Structures` (`p. 145–148`). Implement BST insert & search in Python.
- [ ] **Day 2 — BST Deletion (3 Cases):** Read `p. 149–151` + code **Delete Node in a BST (LeetCode 450)** cleanly handling 0, 1, and 2 children.
- [ ] **Day 3 — Validate BST:** Watch NeetCode `s6ATEkipzow` + solve **Validate Binary Search Tree (LeetCode 98)** using `(min_val, max_val)` bounds.
- [ ] **Day 4 — Inorder & Kth Smallest:** Solve **Kth Smallest Element in a BST (LeetCode 230)** & **Lowest Common Ancestor of a BST (LeetCode 235)**.
- [ ] **Day 5 — Sorted Array $\rightarrow$ Balanced BST:** Solve **Convert Sorted Array to Binary Search Tree (LeetCode 108)**.
- [ ] **Day 6 — AVL & B/B+ Tree Theory:** Hand-trace 5 **AVL insertion sequences** (LL, RR, LR, RL) + compute B-tree order & min/max keys formulas.
- [ ] **Day 7 — GATE PYQs & Revision:** Solve BST/AVL/Catalan-number PYQs in `GATE_DA_2027_Complete` & `GATE_CS_2027_Vol2`.

---

## 5. Week 7 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Search & Insert into a BST *(LeetCode 700 / 701)* | Recursive / Iterative BST | $O(h)$ time |
| 2 | Delete Node in a BST *(LeetCode 450)* | 3-Case Inorder Successor Swap | $O(h)$ time |
| 3 | Validate Binary Search Tree *(LeetCode 98)* | Range Bounds `(low, high)` DFS | $O(n)$ time, $O(h)$ space |
| 4 | Kth Smallest Element in a BST *(LeetCode 230)* | Inorder Traversal Counter | $O(h + k)$ time |
| 5 | Lowest Common Ancestor of a BST *(LeetCode 235)* | Split-Point Comparison | $O(h)$ time, $O(1)$ space |
| 6 | Convert Sorted Array to Height-Balanced BST *(LeetCode 108)* | Middle-Element Divide & Conquer | $O(n)$ time |
