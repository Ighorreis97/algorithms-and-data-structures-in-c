# Algorithms & Data Structures in C

[Engineering portfolio](https://github.com/Ighorreis97) · C programming and performance analysis

**C programming · algorithm analysis · systems thinking · performance engineering**

A collection of 13 programming experiments and original technical reports completed during ID1021 — Algorithms and Data Structures at KTH Royal Institute of Technology (2026). The portfolio progresses from array access and explicit memory management to search, sorting, dynamic structures, hashing, priority queues and weighted-graph routing.

Each project contains selected C listings from the original report, explanations of implementation decisions, a chart or conceptual diagram, tables and the complete original PDF. Benchmark data is transcribed from the reports; charts are redrawn from those values, not newly executed benchmarks.

## Selected engineering experiments

### Search: how algorithm choice affects scalability

[![Search benchmark](03-searching/visual.svg)](03-searching/README.md)

Binary search requires sorted input, but discards half the remaining search interval at each step. [Read the implementation and full measurements](03-searching/README.md).

### Data structures: how design changes performance

[![Queue benchmark](06-queues/visual.svg)](06-queues/README.md)

A tail pointer eliminates traversal during enqueue. The experiment contrasts growing queues with alternating operations, showing when the structural improvement matters. [Read the queue implementations](06-queues/README.md).

### Systems: routing through a weighted network

[![Dijkstra benchmark](13-dijkstra/visual.svg)](13-dijkstra/README.md)

The railway project evolves from recursive DFS and pruning to a priority-queue approach on a 139-city network. [Explore DFS](12-railway-graph-search/README.md) · [Explore Dijkstra](13-dijkstra/README.md) · [23 recorded Dijkstra benchmark rows](benchmarks/dijkstra.csv).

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

## What the collection demonstrates

| Competency | Evidence |
| --- | --- |
| C programming | Pointers, structures, dynamic allocation, recursion, loops and explicit deallocation |
| Data structure selection | Comparing arrays, lists, queues, trees, hashing and heaps |
| Algorithm reasoning | Complexity, invariants, traversal order and shortest-path search |
| Performance analysis | Benchmark design, workload selection, input-size scaling and memory-layout effects |
| Technical communication | 83 pages of original reports, with code, equations, figures, results and discussion |

## Repository organization and scope

Each project folder contains a README, the original PDF report, an SVG visualization and CSV data where numerical experiments were reported. The full original runnable source folders and course datasets are not included; code excerpts are presented as documentation rather than buildable programs. Some examples omit supporting definitions. Historical timings are not independent reproductions or controlled cross-project speedup claims.

The original 91-page collection contained a duplicated eight-page binary-search-tree report; the 13 distinct reports are retained once each. The original PDFs are preserved unchanged from the uploaded files.

Ighor Halmenschlager Reis · KTH Royal Institute of Technology · 2026
