# Week 9 DSA With Python — Official Syllabus Index Page

> **Focus:** **Graphs (Adjacency List, BFS, DFS, Topo Sort, Cycle Detection, Dijkstra & MST / Union-Find)**  
> **Language:** 100% Python | **Parent Plan:** [Python_DSA_10_Week_Plan.md](Python_DSA_10_Week_Plan.md)

---

## 1. Exact Week 9 Topic Syllabus

| Module | Topic & Sub-Topics | Why It Matters (GATE DA / CS / MNCs) |
| :--- | :--- | :--- |
| **9.1 Graph Representations** | Adjacency Matrix ($O(V^2)$ space) vs **Adjacency List (`defaultdict(list)`, $O(V + E)$)**; Directed vs Undirected, Weighted vs Unweighted | Choosing the right representation changes graph algorithms from $O(V^2)$ to $O(V + E)$. |
| **9.2 BFS & DFS Traversals** | **BFS via `collections.deque`** (shortest path in unweighted graph!); **DFS** (recursion + `visited` set, Grid/Matrix 4-direction traversal, Tree/Back/Cross edges) | Tested in almost every GATE & MNC coding interview. |
| **9.3 Cycle Detection & Topological Sort** | Undirected cycle (parent tracking); Directed cycle (`visiting` vs `visited` 3-color DFS); **Kahn's Algorithm (In-degree BFS Topological Sort)** | Foundation for dependency resolution & DAGs (`Course Schedule`). |
| **9.4 Shortest Paths** | **Dijkstra's Algorithm (`heapq` + greedy relaxation — fails on negative edges!)**; Bellman-Ford ($O(VE)$ — handles negative edges & detects negative cycles) | Heavy GATE CS & GATE DA staple. |
| **9.5 Minimum Spanning Tree & Union-Find** | **Disjoint Set Union (Union by Rank + Path Compression)**; **Kruskal's Algorithm** ($O(E \log E)$) & **Prim's Algorithm** (`heapq`) | Standard GATE graph optimization topic. |

---

## 2. Live-Verified YouTube Videos *(Week 9 Watchlist)*

1. **Grid Graph BFS / DFS Pattern (Number of Islands):**  
   [NeetCode — NUMBER OF ISLANDS - Leetcode 200 - Python](https://www.youtube.com/watch?v=pV2kpPD66nE)
2. **Adjacency List, Directed Graph & Cycle Detection:**  
   [NeetCode — Course Schedule - Graph Adjacency List - Leetcode 207](https://www.youtube.com/watch?v=EgI5nU9etnU)
3. **Graph Concepts & Topic Playlists:**  
   [codebasics — Full Python DSA Playlist *(Graph Introduction #12)*](https://www.youtube.com/playlist?list=PLeo1K3hjS3uu_n_a__MI_KktGTLYopZ12) | [NeetCode Graphs Playlist](https://www.youtube.com/@NeetCode/playlists)

---

## 3. Exact Pages in Your Reference Books

| Resource | Exact Location / Pages | What to Read |
| :--- | :--- | :--- |
| **Open Data Structures (Python)** | `PDF p. 251–267` *(Ch. 12 Graphs)* | `AdjacencyMatrix` (`p. 253`), `AdjacencyLists` (`p. 256`), `BFS` & `DFS` (`p. 259–263`) |
| **GATE_CS_2027_Vol2_CoreCS_Part1.pdf** & **GATE_DA_2027_Complete.pdf** | Graph Algorithms section | BFS/DFS traversal orders, Dijkstra edge relaxation, MST edge selection PYQs |

---

## 4. Day-by-Day Week 9 Checklist (`60–90 mins/day`)

- [ ] **Day 1 — Graph Setup, BFS & DFS:** Read `Open Data Structures` (`p. 251–263`). Build Adjacency List (`defaultdict(list)`) + write `bfs(start)` and `dfs(start)` in Python.
- [ ] **Day 2 — Grid Graphs:** Watch NeetCode `pV2kpPD66nE` + solve **Number of Islands (LeetCode 200)** & **Flood Fill (LeetCode 733)**.
- [ ] **Day 3 — Topological Sort & Cycle Detection:** Watch NeetCode `EgI5nU9etnU` + solve **Course Schedule (LeetCode 207)** & **Course Schedule II (LeetCode 210)** via Kahn's BFS.
- [ ] **Day 4 — Shortest Paths (Dijkstra):** Implement Dijkstra with `heapq` and solve **Network Delay Time (LeetCode 743)**. Know when Bellman-Ford is needed instead.
- [ ] **Day 5 — Union-Find (DSU):** Implement Disjoint Set with Path Compression + Union by Rank; solve **Redundant Connection (LeetCode 684)**.
- [ ] **Day 6 — Minimum Spanning Tree:** Implement **Kruskal's** (sorted edges + DSU) and **Prim's** (`heapq`), solve **Min Cost to Connect All Points (LeetCode 1584)**.
- [ ] **Day 7 — GATE Graph PYQs:** Solve BFS/DFS tree edges, Dijkstra, and Prim/Kruskal MST PYQs in `GATE_DA_2027_Complete` & `GATE_CS_2027_Vol2`.

---

## 5. Week 9 Practice Problems Ladder

| # | Problem | Core Pattern | Target Complexity |
| :---: | :--- | :--- | :--- |
| 1 | Number of Islands *(LeetCode 200)* | Grid DFS / BFS | $O(M \cdot N)$ time |
| 2 | Rotting Oranges *(LeetCode 994)* | Multi-Source BFS (`deque`) | $O(M \cdot N)$ time |
| 3 | Course Schedule I & II *(LeetCode 207 / 210)* | Cycle Detection + Kahn's Topo Sort | $O(V + E)$ time |
| 4 | Network Delay Time *(LeetCode 743)* | Dijkstra's Shortest Path (`heapq`) | $O(E \log V)$ time |
| 5 | Redundant Connection *(LeetCode 684)* | Union-Find (Path Compression) | $O(V \cdot \alpha(V))$ |
| 6 | Min Cost to Connect All Points *(LeetCode 1584)* | Prim's / Kruskal's MST | $O(E \log V)$ |
