# Complete 10-Week DSA With Python Plan *(Zero C Boilerplate)*

> **Goal:** Master **100% of Data Structures & Algorithms** using **Python alone** — covering **GATE DA (Python DSA + Algos)**, **GATE CS DSA Concepts**, and **MNC Coding Interviews**.  
> **Daily Time:** 60–90 minutes/day (`Concept + Code Implementation + 2 Practice Problems`).

---

## 10-Week Python DSA Roadmap

| Week | Core Topic | Exact Sub-Topics to Cover | Must-Solve Coding Problems |
| :--- | :--- | :--- | :--- |
| **Week 1** *(Active)* | **Arrays, Big-O & Sliding Window** | Asymptotic notation ($O, \Omega, \Theta$), Python `list` vs `tuple` complexities, Two Pointers, Fixed/Variable Sliding Window, Prefix Sum | 1. Move Zeroes<br>2. Second Largest (1-pass)<br>3. Two Sum (Sorted)<br>4. Max Sum Subarray of size $K$ |
| **Week 2** | **Hashing (`dict`/`set`) & Recursion** | Hash table internals ($O(1)$ avg), `Counter`, `defaultdict`, Recursion stack tracing, Memoization (`@lru_cache`) | 1. Two Sum (Unsorted)<br>2. Contains Duplicate<br>3. Group Anagrams<br>4. Longest Consecutive Sequence |
| **Week 3** | **Searching & Sorting** | Linear & Binary Search (Lower/Upper bound, Binary Search on Answer), Bubble/Insertion/Selection, **Merge Sort**, **Quick Sort** (Partitioning & Complexity) | 1. Binary Search & First/Last Occurrence<br>2. Search in Rotated Sorted Array<br>3. Implement Merge Sort & Quick Sort |
| **Week 4** | **Linked Lists (`Node` Class)** | Singly, Doubly & Circular Linked Lists, Pointer manipulation, Fast & Slow pointers (Floyd's Cycle Detection) | 1. Reverse Linked List (Iter + Rec)<br>2. Middle of Linked List<br>3. Detect Cycle<br>4. Merge Two Sorted Lists |
| **Week 5** | **Stacks & Queues (`deque`)** | LIFO/FIFO, Circular Queue, `collections.deque` ($O(1)$ ends), Monotonic Stack, **Infix-to-Postfix & Postfix Evaluation** *(GATE classic)* | 1. Valid Parentheses<br>2. Min Stack<br>3. Next Greater Element<br>4. Infix-to-Postfix & Postfix Eval |
| **Week 6** | **Binary Trees & Traversals** | Tree properties (height, leaf/internal rules), DFS (**Preorder, Inorder, Postorder** recursive & iterative), BFS (**Level-Order** via `deque`), Tree reconstruction | 1. Max Depth of Binary Tree<br>2. Level Order Traversal<br>3. Invert Binary Tree<br>4. Lowest Common Ancestor (LCA) |
| **Week 7** | **BST & Balanced Tree Concepts** | BST Search, Insert, **Delete (0/1/2 children)**, Inorder sorted property, **AVL Rotations (LL, RR, LR, RL)** & **B/B+ Tree concepts** *(for GATE)* | 1. Insert & Delete in BST<br>2. Validate BST<br>3. Kth Smallest Element in BST<br>4. Sorted Array to Height-Balanced BST |
| **Week 8** | **Heaps (`heapq`) & Priority Queues** | Min/Max Heap index math (`2i+1`, `2i+2`), Custom `MinHeap`, **`build_heap` ($O(n)$)**, Heap Sort, Top-K patterns (`heapq`) | 1. Implement MinHeap from scratch<br>2. Kth Largest Element<br>3. Top K Frequent Elements<br>4. Merge K Sorted Lists |
| **Week 9** | **Graphs & Shortest Paths** | Adjacency List (`defaultdict(list)`), BFS, DFS, Cycle Detection, Topological Sort (Kahn's), **Dijkstra (`heapq`)**, Bellman-Ford, Kruskal/Prim MST + Disjoint Set (Union-Find) | 1. Number of Islands<br>2. Course Schedule (Cycle/Topo)<br>3. Network Delay Time (Dijkstra)<br>4. Connected Components (Union-Find) |
| **Week 10** | **Greedy & Dynamic Programming** | Greedy (Activity Selection, Fractional Knapsack, Huffman basics), 1D/2D DP (Top-Down Memo vs Bottom-Up Tabulation), **0/1 Knapsack**, **LCS**, Matrix Chain concept | 1. Climbing Stairs & House Robber<br>2. Coin Change<br>3. Longest Increasing Subsequence<br>4. 0/1 Knapsack & LCS |

---

## Week 1 Exact Study Mapping (YouTube Links + Downloaded Books)

### 1. Verified YouTube Videos & Playlists (Week 1)
1. **Big-O Notation Visual Intro *(Watch First — Short & Crisp)*:**  
   [NeetCode — Big-O Notation - For Coding Interviews](https://www.youtube.com/watch?v=BgLTDT03QtU)
2. **Python Arrays / Dynamic Lists *(Short Tutorial + Exercises)*:**  
   [codebasics — Arrays - Data Structures & Algorithms Tutorials in Python #3](https://www.youtube.com/watch?v=gDqQf4Ekr2A)
3. **Full Beginner Python DSA Course *(Reference Lecture)*:**  
   [freeCodeCamp.org — Data Structures and Algorithms in Python - Full Course for Beginners](https://www.youtube.com/watch?v=pkYVOmU3MgA) | [Jovian Intro Lecture](https://www.youtube.com/watch?v=am_hzAG0dWI)
4. **Two Pointers & Sliding Window Coding Walkthroughs:**  
   [NeetCode Playlists (`Two Pointers` & `Sliding Window`)](https://www.youtube.com/@NeetCode/playlists) + interactive map at [neetcode.io/roadmap](https://neetcode.io/roadmap)

### 2. Exact Chapters / PDF Pages in Your Downloaded Books (Week 1)
* **`02_DSA_Python_Open_Data_Structures_Pat_Morin.pdf`** *(Ch. 1 & Ch. 2)*:
  * **Introduction, List Interface & Asymptotic Notation (Big-O):** `PDF p. 13–34` *(Big-O starts at `p. 24`, Complexity at `p. 31`)*
  * **Array-Based Lists (Dynamic Array Resizing):** `PDF p. 43–50`
* **`03_Python_Think_Python_2e_Allen_Downey.pdf`** *(Ch. 10)*:
  * **Lists, Slices, Mutability & Methods:** `PDF p. 111–120` *(Comprehensions on `p. 206`)*
* **`Python Pocket Reference - Mark Lutz.pdf` (5th Ed.)** *(Private Drive)*:
  * **Lists & Comprehensions Quick Lookup:** Book `p. 46–52`
* **Your `Reema Thareja (Python)` Hardcopy:** Lists & Strings chapter
* **GATE PYQ Practice (`GATE_DA_2027_Complete.pdf`):** Start Python/Array-based algorithm tracing questions once Week 1 code runs cleanly.

---

## Standard Python DSA Cheat-Sheet (Always Keep Handy)
* **Stack:** `st = []` $\rightarrow$ `st.append(x)` and `st.pop()` *(both $O(1)$)*
* **Queue / BFS:** `from collections import deque` $\rightarrow$ `q.append(x)` and `q.popleft()` *(both $O(1)$ — NEVER use `list.pop(0)`!)*
* **Hash Map / Frequency:** `from collections import defaultdict, Counter` *($O(1)$ avg lookup)*
* **Priority Queue (Heap):** `import heapq` *(Min-heap by default; store `-x` for Max-heap)*

---

## Progress Tracker
- [🔄] **Week 1:** Arrays, Big-O, Two Pointers, Sliding Window *(Started — `01_arrays_two_pointer_sliding_window.py`)*
- [ ] **Week 2:** Hashing (`dict`/`set`) & Recursion
- [ ] **Week 3:** Binary Search, Merge Sort & Quick Sort
- [ ] **Week 4:** Linked Lists
- [ ] **Week 5:** Stacks, Queues & Infix/Postfix
- [ ] **Week 6:** Binary Trees
- [ ] **Week 7:** BST & AVL/B-Tree Concepts
- [ ] **Week 8:** Heaps & `heapq`
- [ ] **Week 9:** Graphs, Dijkstra & MST
- [ ] **Week 10:** Greedy & Dynamic Programming
