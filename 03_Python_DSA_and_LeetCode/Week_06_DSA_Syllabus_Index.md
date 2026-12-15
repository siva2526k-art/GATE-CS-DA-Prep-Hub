# Week 6 DSA With Python — Official Syllabus Index Page

> **Focus:** **Binary Trees, DFS Traversals (`Pre`/`In`/`Post`), BFS Level-Order & Lowest Common Ancestor**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 6 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **6.1 Binary Tree Terminology & Formulas** | `class TreeNode(val, left=None, right=None)`; Depth vs Height; Full/Strict/Complete Binary Tree; **GATE Formula: Leaf nodes $L = I_2 + 1$**; Min/max nodes at height $h$ | Almost guaranteed 1–2 mark numerical questions in GATE CS/DA. |
| **6.2 Recursive DFS Traversals** | **Preorder** (`Root-L-R`), **Inorder** (`L-Root-R`), **Postorder** (`L-R-Root`) — tracing recursion cleanly | Core foundation for tree DP, expression trees, and BSTs. |
| **6.3 Iterative Traversals & BFS Level-Order** | **BFS Level-Order** using `collections.deque`; Iterative Preorder/Inorder using explicit stack | Standard interview requirement (`level-by-level` list output). |
| **6.4 Tree Reconstruction** | Building unique Binary Tree from **`(Inorder + Preorder)`** OR **`(Inorder + Postorder)`** *(why Pre+Post is NOT unique!)* | Classic GATE + LeetCode Medium problem (`LeetCode 105`). |
| **6.5 Tree Properties & LCA** | Height / Max Depth, Diameter of Binary Tree ($O(n)$ single-pass DFS), Balanced Tree check, **Lowest Common Ancestor (LCA)** | Top recurring interview tree problems. |

---

## 2. Live-Verified YouTube Videos *(Week 6 Watchlist)*

1. **Binary Trees, Traversals & Recursion Full Module:**  
   [freeCodeCamp Python DSA — Lesson 2 (Binary Trees & Traversals)](https://www.youtube.com/watch?v=pkYVOmU3MgA)
2. **DFS Tree Pattern Walkthrough:**  
   [NeetCode — Invert Binary Tree - Depth First Search - Leetcode 226](https://www.youtube.com/watch?v=OnSn2XEQ4MY)
3. **General Tree & Traversals Playlist:**  
   [codebasics — Full Python DSA Playlist *(General Tree #9)*](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12) | [NeetCode Trees Playlist](https://www.youtube.com/@NeetCode/playlists)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 139–145` *(Ch. 6 Binary Trees)* | `BinaryTree` representation, height/depth definitions, recursive & non-recursive traversals |
| **GATE_DA_2027_Complete.pdf** | Trees & Traversals section | Preorder/Inorder reconstruction & leaf-count GATE PYQs |

---

## 4. Day-by-Day Week 6 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — `TreeNode` & Formulas:** Read `Open Data Structures` (`p. 139–144`). Derive min/max nodes for height $h$ & $L = I_2 + 1$.
- [ ] **Day 2 — DFS Traversals:** Watch freeCodeCamp Lesson 2 (`pkYVOmU3MgA`) + implement Preorder, Inorder, Postorder (both recursive and iterative).
- [ ] **Day 3 — BFS Level-Order:** Code **Binary Tree Level Order Traversal (LeetCode 102)** using `collections.deque`.
- [ ] **Day 4 — Invert & Depth:** Watch NeetCode `OnSn2XEQ4MY` + solve **Invert Binary Tree (LeetCode 226)** & **Max Depth (LeetCode 104)**.
- [ ] **Day 5 — Diameter & Same Tree:** Solve **Diameter of Binary Tree (LeetCode 543)** in single-pass $O(n)$ + **Same Tree (LeetCode 100)**.
- [ ] **Day 6 — LCA & Reconstruction:** Code **Lowest Common Ancestor (LeetCode 236)** & trace `(Inorder + Preorder)` construction on paper.
- [ ] **Day 7 — GATE Tree PYQs:** Solve traversal & formula PYQs from `GATE_DA_2027_Complete.pdf` & `GATE_CS_2027_Vol2`.

---

## 5. Week 6 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Invert Binary Tree *(LeetCode 226)* | Recursive / BFS Swap | $O(n)$ time, $O(h)$ space |
| 2 | Maximum Depth of Binary Tree *(LeetCode 104)* | Postorder DFS / BFS | $O(n)$ time |
| 3 | Binary Tree Level Order Traversal *(LeetCode 102)* | Queue (`deque`) BFS | $O(n)$ time, $O(n)$ space |
| 4 | Diameter of Binary Tree *(LeetCode 543)* | Bottom-Up DFS Height | $O(n)$ time |
| 5 | Lowest Common Ancestor *(LeetCode 236)* | DFS Subtree Return | $O(n)$ time, $O(h)$ space |
| 6 | Construct Binary Tree from Preorder & Inorder *(LeetCode 105)* | Hash Map + Divide & Conquer | $O(n)$ time |
