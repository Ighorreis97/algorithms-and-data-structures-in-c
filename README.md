# Algorithms & Data Structures in C

I implemented and benchmarked search, sorting, queues, trees, hashing and shortest-path algorithms in C across 13 experiments for ID1021 at KTH Royal Institute of Technology.

| Railway routing | Priority queues | Postal-code lookup |
| --- | --- | --- |
| **4.5 µs** for Malmö → Kiruna with Dijkstra | **9.10 → 0.97 ms** for linked vs. array heap insertion at 65,535 elements | **590 → 6 average probes** as the linear-probing table grew from 10,000 to 30,000 slots |
| [Routing results](#shortest-paths-on-a-139-city-railway-graph) | [Heap results](#why-heap-layout-matters) | [Hash-table results](#why-hash-table-capacity-matters) |

## Shortest paths on a 139-city railway graph

I built a weighted graph from a rail dataset and used a hash table to look up cities by name. The first implementation used recursive depth-first search (DFS). I added cycle detection and pruned branches whose travel time already exceeded the best route found. The search could still revisit the same city through different paths and repeat work. Dijkstra used a min-priority queue to expand cities in order of tentative travel time and finalize their shortest distances.

[![Dijkstra runtimes for six routes starting in Malmö](13-dijkstra/visual.svg)](13-dijkstra/README.md)

| Route | Modeled travel time | Cities explored | Dijkstra runtime |
| --- | ---: | ---: | ---: |
| Malmö → Göteborg | 153 min | 19 | 1.0 µs |
| Malmö → Stockholm | 273 min | 35 | 1.3 µs |
| Malmö → Kiruna | 1,162 min | 115 | 4.5 µs |
| Stockholm → Madrid | 1,620 min | 126 | 4.6 µs |

The Malmö → Kiruna result matched the DFS route cost. The DFS report gives **60 ms** in the discussion and **70 ms** in its benchmark table for that route. The travel times are sums of edge weights in the dataset.

[DFS strategy and runtime chart](12-railway-graph-search/README.md) · [Dijkstra report and implementation](13-dijkstra/README.md) · [All 23 recorded Dijkstra rows](benchmarks/dijkstra.csv)

## Why heap layout matters

An unsorted list makes insertion cheap and minimum removal expensive. A sorted list reverses that trade-off. A min-heap gives both operations logarithmic worst-case cost when capacity is available. The array layout finds children by index and stores elements contiguously, avoiding child pointers.

[![Linked and array heap insertion and removal benchmarks](11-heaps-and-priority-queues/visual.svg)](11-heaps-and-priority-queues/README.md)

At **65,535 elements**, the array heap took **0.97 ms to insert and 4.70 ms to remove** in the reported workloads. The linked heap took **9.10 ms and 9.40 ms**, respectively. These are workload timings from Table 5. The report also tests replacing the root and sifting down versus removing and reinserting it. [Heap report and benchmarks](11-heaps-and-priority-queues/README.md)

## Why hash table capacity matters

With roughly **9,700 postal codes**, direct indexing by postal code used **100,000 slots**. Hashing tested smaller tables and exposed a different trade-off. Linear probing averaged **590 probes at 10,000 slots**, **54 at 15,000** and **6 at 30,000**. Separate chaining averaged **2.1, 1.7 and 1.3 examined entries** at the same capacities. A probe and an examined entry count different kinds of work.

[![Collision costs for linear probing and separate chaining at five capacities](10-hash-tables/visual.svg)](10-hash-tables/README.md)

The modulus also mattered. In the collision distribution test, a modulus of **13,513** produced fewer heavily collided buckets than **14,000** for this dataset. [Hash table report and collision tables](10-hash-tables/README.md)

## What each experiment shows

| Experiment | Result or implementation decision |
| --- | --- |
| [01 · Array performance](01-array-performance/README.md) | Doubling input size left random-access time near 1.7–1.8 ns in the largest tested cases, roughly doubled linear-search time and roughly quadrupled the cost of the nested duplicate scan. |
| [02 · Stack calculator](02-stack-calculator/README.md) | Used a LIFO stack to evaluate reverse Polish notation. Guarded stack bounds and showed why operand order matters for subtraction and division. |
| [03 · Searching](03-searching/README.md) | At one million elements, a typical successful binary search took **16 ns**. The report’s full-scan linear tests took **308 µs** on unsorted input and **419 µs** on sorted input. Binary search requires sorted input. |
| [04 · Sorting](04-sorting/README.md) | At 100,000 elements, insertion sort took about **267 µs** on sorted input, **4.53 s** on random input and **9.14 s** on reverse input. The report also examines merge sort’s extra memory and stability. |
| [05 · Linked lists](05-linked-lists/README.md) | Appending rose from **1.4 µs to 26 µs** as the first list grew from 1,000 to 16,000 nodes. The implementation traverses the first list and splices in the second. |
| [06 · Queues](06-queues/README.md) | A tail pointer changed enqueue from **O(n)** to **O(1)**. At 16,000 elements, the growing-queue benchmark reported **53,000 vs. 205 ms** across repeated trials. Alternating insertion and removal kept queue length at one and erased the advantage. |
| [07 · Circular queues](07-circular-queues/README.md) | Used modular indexing and reserved one slot to distinguish full from empty. Doubling capacity copies wrapped elements in FIFO order and keeps enqueue amortized **O(1)**. |
| [08 · Binary search trees](08-binary-search-trees/README.md) | With 16,000 inserted values, tree height was **33** for random insertion and **16,000** for sorted insertion. The same lookup workload took **3.2 ms** and **4,260 ms**, respectively. |
| [09 · Breadth-first search](09-breadth-first-search/README.md) | Used a FIFO frontier for level-order traversal and retained it between calls so a lazy iterator could pause and resume without revisiting nodes. |
| [10 · Hash tables](10-hash-tables/README.md) | Compared string and integer keys, direct indexing, separate chaining and linear probing on Swedish postal codes. |
| [11 · Heaps and priority queues](11-heaps-and-priority-queues/README.md) | Compared sorted and unsorted lists, linked and array heaps, and in-place root sifting versus removing and reinserting the root. |
| [12 · Railway graph search](12-railway-graph-search/README.md) | Built the weighted graph from CSV, detected cycles in recursive DFS and tightened the pruning bound whenever a better route was found. |
| [13 · Dijkstra](13-dijkstra/README.md) | Recorded **23 routes**, with shortest-path cost, explored cities and runtime for each. The largest explored set in the tables was **126 cities**. |

## Project collection

Use the PDF links to download the original files, or **Read text** to access the original report transcripts in GitHub without the PDF viewer. Each project also contains a PDF file-page link and download link.

| Project | Technical focus | Original report |
| --- | --- | --- |
| [Array performance and complexity](01-array-performance/README.md) | Benchmark design · O(1), O(n), O(n²) | [PDF · 4 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/01-array-performance/report.pdf) · [Read text](01-array-performance/report.txt) |
| [HP-35-inspired stack calculator](02-stack-calculator/README.md) | LIFO · memory safety · RPN | [PDF · 5 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/02-stack-calculator/report.pdf) · [Read text](02-stack-calculator/report.txt) |
| [Searching in arrays](03-searching/README.md) | Linear vs binary search · timing | [PDF · 6 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/03-searching/report.pdf) · [Read text](03-searching/report.txt) |
| [Sorting algorithms](04-sorting/README.md) | Selection · insertion · merge sort | [PDF · 7 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/04-sorting/report.pdf) · [Read text](04-sorting/report.txt) |
| [Linked lists and memory management](05-linked-lists/README.md) | Pointers · ownership · locality | [PDF · 8 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/05-linked-lists/report.pdf) · [Read text](05-linked-lists/report.txt) |
| [Queue implementation and optimization](06-queues/README.md) | FIFO · O(n) to O(1) enqueue | [PDF · 6 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/06-queues/report.pdf) · [Read text](06-queues/report.txt) |
| [Dynamic circular queue](07-circular-queues/README.md) | Circular indexing · amortized cost | [PDF · 5 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/07-circular-queues/report.pdf) · [Read text](07-circular-queues/report.txt) |
| [Binary search trees and tree shape](08-binary-search-trees/README.md) | Recursion · lookup · traversal | [PDF · 8 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/08-binary-search-trees/report.pdf) · [Read text](08-binary-search-trees/report.txt) |
| [Breadth-first search and lazy traversal](09-breadth-first-search/README.md) | FIFO frontier · traversal state | [PDF · 5 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/09-breadth-first-search/report.pdf) · [Read text](09-breadth-first-search/report.txt) |
| [Hash tables and postal-code lookup](10-hash-tables/README.md) | Collision handling · load · representation | [PDF · 7 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/10-hash-tables/report.pdf) · [Read text](10-hash-tables/report.txt) |
| [Heaps and priority queues](11-heaps-and-priority-queues/README.md) | Priority ordering · heap layout | [PDF · 8 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/11-heaps-and-priority-queues/report.pdf) · [Read text](11-heaps-and-priority-queues/report.txt) |
| [Railway routing with recursive DFS](12-railway-graph-search/README.md) | Weighted graphs · cycle detection · pruning | [PDF · 9 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/12-railway-graph-search/report.pdf) · [Read text](12-railway-graph-search/report.txt) |
| [Dijkstra shortest-path routing](13-dijkstra/README.md) | Priority queue · settled paths · graph search | [PDF · 5 pp.](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/13-dijkstra/report.pdf) · [Read text](13-dijkstra/report.txt) |

Timing values come from the original reports and reflect their individual workloads. The figures are redrawn from those data. Project folders include documented C excerpts, report PDFs and transcripts, with CSV tables where available.

Ighor Halmenschlager Reis · KTH Royal Institute of Technology · 2026
