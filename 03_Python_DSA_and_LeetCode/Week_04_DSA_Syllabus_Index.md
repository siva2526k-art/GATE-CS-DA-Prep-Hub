# Week 4 DSA With Python — Official Syllabus Index Page

> **Focus:** **Linked Lists (`Node` Class, Singly/Doubly/Circular & Fast-Slow Pointers)**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 4 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **4.1 Singly Linked List (`SLList`)** | `class Node(val, next=None)`; Head/tail traversal; $O(1)$ insert at head vs $O(n)$ insert/search by index; Dummy head node trick | Eliminates messy `if head is None` edge cases; builds pointer/reference intuition. |
| **4.2 Doubly & Circular Linked Lists** | `DLList` (`prev`, `next` pointers), $O(1)$ delete given node reference; Circular LL wrap-around (`tail.next == head`) | Foundation for **LRU Cache** and OS/Queue scheduling structures. |
| **4.3 Reversal Patterns** | **Iterative 3-pointer reverse** (`prev`, `curr`, `nxt`) in $O(1)$ space vs **Recursive reverse** | #1 most common Linked List interview question. |
| **4.4 Fast & Slow Pointers** | Tortoise & Hare pointers (`slow += 1`, `fast += 2`) for finding middle node & **Floyd's Cycle Detection** | Solves cycle detection & middle lookup in $O(n)$ time, $O(1)$ space. |
| **4.5 Merging & Two-Pointer Lists** | Merging two sorted lists in-place; Removing $n$-th node from end using gap of $n$ | Core building block for Merge Sort on Linked Lists (`Merge K Lists` in Week 8). |

---

## 2. Live-Verified YouTube Videos *(Week 4 Watchlist)*

1. **Linked List Concepts & Python Implementation:**  
   [codebasics — Linked List - Data Structures & Algorithms Tutorials in Python #4](https://www.youtube.com/watch?v=qp8u-frRAnU)
2. **Reverse Linked List (Iterative & Recursive):**  
   [NeetCode — Reverse Linked List - Leetcode 206 - Python](https://www.youtube.com/watch?v=G0_I-ZF0S38)
3. **Floyd's Cycle Detection:**  
   [NeetCode — Linked List Cycle - Floyd's Tortoise and Hare - Leetcode 141 - Python](https://www.youtube.com/watch?v=gBTe7lFR3vc)
4. **Full Reference Lecture:**  
   [freeCodeCamp Python DSA — Lesson 1 (Linked Lists in Python)](https://www.youtube.com/watch?v=pkYVOmU3MgA)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 73–94` *(Ch. 3 Linked Lists)* | `SLList` (`p. 73–75`), `DLList` (`p. 76–79`), Dummy node trick |
| **Python Pocket Reference (5th Ed.)** | Book `p. 108–112` *(OOP Classes)* | Clean `__init__` and node object references |

---

## 4. Day-by-Day Week 4 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Build `LinkedList` Class:** Watch codebasics #4 (`qp8u-frRAnU`) + read `Open Data Structures` (`p. 73–75`). Implement `insert_front`, `insert_end`, `delete_val`, `display`.
- [ ] **Day 2 — Doubly Linked List:** Read `Open Data Structures` (`p. 76–79`). Build a `DoublyLinkedList` with dummy head/tail sentinel nodes.
- [ ] **Day 3 — Reversal:** Watch NeetCode `G0_I-ZF0S38` + code **Reverse Linked List (LeetCode 206)** both iteratively and recursively.
- [ ] **Day 4 — Fast & Slow Pointers:** Watch NeetCode `gBTe7lFR3vc` + code **Middle of the Linked List (LeetCode 876)** & **Linked List Cycle (LeetCode 141)**.
- [ ] **Day 5 — Merging & Gap Technique:** Solve **Merge Two Sorted Lists (LeetCode 21)** & **Remove Nth Node From End (LeetCode 19)**.
- [ ] **Day 6 — Palindrome / Reorder:** Solve **Palindrome Linked List (LeetCode 234)** combining Middle + Reverse.
- [ ] **Day 7 — GATE PYQs & Revision:** Solve Linked List time-complexity & traversal PYQs in `GATE_CS_2027_Vol2` / `GATE_DA_2027_Complete`.

---

## 5. Week 4 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Reverse Linked List *(LeetCode 206)* | 3-Pointer Iterative & Recursive | $O(n)$ time, $O(1)$ iter space |
| 2 | Middle of the Linked List *(LeetCode 876)* | Fast & Slow Pointers | $O(n)$ time, $O(1)$ space |
| 3 | Linked List Cycle *(LeetCode 141)* | Floyd's Tortoise & Hare | $O(n)$ time, $O(1)$ space |
| 4 | Merge Two Sorted Lists *(LeetCode 21)* | Dummy Node + Two Pointers | $O(n + m)$ time, $O(1)$ space |
| 5 | Remove Nth Node From End *(LeetCode 19)* | Fixed Gap Two Pointers | $O(n)$ time, $O(1)$ space |
| 6 | Palindrome Linked List *(LeetCode 234)* | Middle + Reverse Second Half | $O(n)$ time, $O(1)$ space |
