# Algorithms and Data Structures in C

A portfolio of 13 C programming and algorithm experiments completed during ID1021 — Algorithms and Data Structures at KTH Royal Institute of Technology, 2026.

The work demonstrates progression from array operations and memory management to data structures, benchmarking, graph modeling and shortest-path routing. The flagship project models a railway network and compares recursive search with a priority-queue-based Dijkstra implementation.

**Repository status:** Technical documentation and historical benchmark data from completed coursework. Original runnable C source files and PDFs are not included yet; the notes are not new implementations or independently reproduced measurements.

## Project index

| Project | Focus | Original report pages |
| --- | --- | --- |
| [Array performance in C](01-array-performance/README.md) | Benchmark random access, linear search and nested duplicate detection. | 1–4 |
| [HP-35-inspired stack calculator](02-stack-calculator/README.md) | Implement an arithmetic calculator using Reverse Polish Notation. | 5–9 |
| [Searching in arrays](03-searching/README.md) | Compare unsorted linear search, sorted linear search and binary search. | 10–15 |
| [Sorting algorithms](04-sorting/README.md) | Compare selection sort, insertion sort and merge sort. | 16–22 |
| [Linked lists in C](05-linked-lists/README.md) | Implement linked list operations and compare them with array-based structures. | 23–30 |
| [Linked queues in C](06-queues/README.md) | Improve FIFO queue performance using a tail pointer. | 31–36 |
| [Dynamic circular queue](07-circular-queues/README.md) | Implement a resizable FIFO buffer using wrap-around indexing. | 37–41 |
| [Binary search trees](08-binary-search-trees/README.md) | Investigate tree shape, lookup and traversal. | 42–49 |
| [Breadth-first search and lazy sequence](09-breadth-first-search/README.md) | Implement level-order tree traversal with resumable state. | 58–62 |
| [Hash tables and postal-code lookup](10-hash-tables/README.md) | Evaluate alternative lookup structures using Swedish postal codes. | 63–69 |
| [Heaps and priority queues](11-heaps-and-priority-queues/README.md) | Compare priority queue implementations and memory layout. | 70–77 |
| [Weighted railway graph and DFS](12-railway-graph-search/README.md) | Find minimum travel times in a railway graph. | 78–86 |
| [Dijkstra shortest-path routing](13-dijkstra/README.md) | Improve shortest-path search using a priority queue. | 87–91 |

## Technical competencies

- C programming: pointers, dynamic allocation, linked structures and explicit memory management.
- Algorithm design: recursion, iteration, sorting, searching and complexity analysis.
- Data structures: stacks, queues, trees, hashing, heaps and weighted graphs.
- Performance engineering: benchmark design, timing, input-size scaling and memory-layout trade-offs.
- Technical communication: comparing theoretical complexity with measured behavior and discussing limitations.

## Selected results

| Experiment | Reported observation |
| --- | --- |
| Array random access | Approximately 1.7–1.8 ns/access for tested small arrays |
| Binary search | 16 ns at 1,000,000 elements in the reported experiment |
| Binary search tree | Random vs sorted insertion produced heights 33 vs 16,000 for 16,000 elements |
| Railway routing | Dijkstra evaluated an extended network of 139 cities |

Results come from separate coursework reports with different measurement protocols; they are illustrative, not cross-machine or controlled performance guarantees.

## Flagship project: railway routing

See [the original railway overview](reports/railway-overview.md), [graph search](12-railway-graph-search/README.md), [Dijkstra](13-dijkstra/README.md) and [benchmark CSV](benchmarks/dijkstra.csv).

## Further documentation

The [report collection](reports/README.md) organizes the technical summaries by topic and original report page ranges. Duplicate binary-search-tree pages are represented once.

## Academic context

Ighor Halmenschlager Reis — KTH Royal Institute of Technology. Individual academic work documented for a first engineering internship or summer-job portfolio. Source files and original reports may be added when available and authorized for publication.
