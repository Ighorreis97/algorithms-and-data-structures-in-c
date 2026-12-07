# Algorithms & Data Structures in C

I implemented and measured 13 C experiments for KTH's Algorithms and Data Structures course, from array searches to priority queues and railway routing.

## Railway routing

**4.5 µs** for a Malmö–Kiruna shortest-path query in the original course benchmark, using Dijkstra's algorithm on a **139-city** Swedish rail graph.

[![Reported Dijkstra query runtimes on the Swedish railway graph](13-dijkstra/visual.svg)](13-dijkstra/README.md)

The first approach used recursive depth-first search with pruning. The Dijkstra implementation uses a priority queue to expand the shortest candidate path next. The [Dijkstra report](13-dijkstra/README.md) records the route time, cities explored and query time. See the [earlier DFS design](12-railway-graph-search/README.md) and [benchmark CSV](benchmarks/dijkstra.csv) for the recorded data.

## Run a linked-queue demo

The queue experiment compares appending by walking the list with appending through a tail pointer. The tail pointer changes enqueue from **O(n) to O(1)**. The runnable adaptation counts the links followed by each version and checks that both return values in order.

```bash
cc -std=c99 -O2 -Wall -Wextra 06-queues/queue_demo.c -o /tmp/id1021-queue-demo
/tmp/id1021-queue-demo
```

[Read the original queue report and measurements](06-queues/README.md) · [Explore the search experiment](03-searching/README.md)

## Project collection

Each folder links to the original report and a searchable transcript. Use the project page to find the code excerpts, visualizations and available benchmark data.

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

## Source and results

The numbered folders contain original reports, transcribed C listings and data where timing tables were available. The [queue demo](06-queues/queue_demo.c) adapts the report's two enqueue algorithms into a small standalone program. Routing and the other experiments are documented through their reports, excerpts and recorded measurements.

[Engineering portfolio](https://github.com/Ighorreis97)
