# Railway Routing and Algorithm Performance

A C-based shortest-path study using weighted railway graphs, developed for ID1021 — Algorithms and Data Structures at KTH Royal Institute of Technology (Spring 2026).

The project investigates how algorithm and data-structure choices affect routing performance. It progresses from recursive depth-first search (DFS) to Dijkstra's algorithm, with experiments on Swedish railway routes and an extended network containing 139 cities.

**Status:** Documentation of completed coursework. The original runnable source files and railway dataset are not included in this repository yet.

## Highlights

- Weighted graph built from CSV connections using adjacency lists.
- Hash-based city lookup with separate chaining.
- Recursive route search, cycle detection and dynamic upper-bound pruning.
- Priority-queue-based Dijkstra search and predecessor-based route reconstruction.
- Runtime experiments on Swedish and European routes.

## System design

```mermaid
flowchart LR
    A[Railway CSV] --> B[City lookup and graph construction]
    B --> C[Weighted adjacency lists]
    C --> D[Recursive DFS]
    C --> E[Dijkstra and priority queue]
    D --> F[Shortest travel time]
    E --> F
    E --> G[Predecessor-based route reconstruction]
    F --> H[Runtime comparison]
```

Cities are vertices, and bidirectional railway connections are edges weighted by travel time in minutes. The graph uses linked adjacency lists to represent each city's neighbors.

The input format is `from,to,minutes`. City names are resolved through a hash table, and each connection is inserted in both directions. The original DFS implementation also used UTF-8 conversion for Swedish city names and a high-resolution Windows timer.

## Algorithm development

| Stage | Approach | Engineering motivation |
| --- | --- | --- |
| 1 | Recursive DFS with a distance limit | Establish a baseline route search |
| 2 | Cycle detection | Avoid revisiting cities on the current path |
| 3 | Dynamic upper bound | Prune paths longer than the best known route |
| 4 | Dijkstra with a priority queue | Expand shortest candidate paths first and avoid repeated expansion |

Dijkstra's implementation stores settled paths in an array indexed by city ID. Each path entry retains its predecessor and accumulated distance. Following predecessor links allows reconstruction of the route.

The DFS approach can explore many alternative paths and repeatedly solve the same subproblems. Dijkstra avoids expanding settled vertices again. For a graph with nonnegative edge weights and a binary-heap priority queue using decrease-key, the standard bound is O((V + E) log V); a lazy duplicate-entry implementation can instead require O(E log E). The precise bound depends on the queue implementation.

## Reported performance

The following values are transcribed from the original DFS and Dijkstra coursework reports. They are historical measurements, not independently rerun benchmarks.

| Route | Shortest path (min) | DFS (µs, converted from ms) | Dijkstra (µs) |
| --- | ---: | ---: | ---: |
| Malmö → Göteborg | 153 | 10 | 1.0 |
| Malmö → Stockholm | 273 | 40 | 1.3 |
| Göteborg → Stockholm | 211 | 20 | 1.3 |
| Göteborg → Sundsvall | 515 | 1,000 | 2.0 |
| Sundsvall → Umeå | 190 | 6 | 0.3 |
| Umeå → Göteborg | 705 | 100 | 1.6 |
| Göteborg → Umeå | 705 | 3,100 | 2.2 |

The reported DFS times are averages from 1,000 repetitions. The Dijkstra report uses a high-precision clock; identical hardware, graph versions and measurement protocols have not been independently established, so this is a descriptive comparison rather than a controlled speedup claim.

For Malmö → Kiruna, the reports recorded a 1,162-minute shortest path. Two DFS report sections give runtimes of 60 ms and 70 ms respectively; the Dijkstra report records 4.5 µs and 115 explored cities. These measurements are kept distinct rather than combined into a single speedup figure.

### Extended network

The Dijkstra report includes twelve routes from Stockholm to European destinations. See [benchmark data](benchmarks/dijkstra.csv) for the recorded travel times, exploration counts and measured execution times.

The results illustrate that computational effort depends on graph exploration and data-structure behavior, not simply the length of the returned route. These travel times describe the coursework dataset, not current railway schedules.

## Expected program behavior

The original program loads a railway network from CSV, accepts an origin and destination, calculates the minimum total edge weight, and records the search runtime. The Dijkstra version additionally stores predecessor information for route reconstruction.

## Further coursework reports

The [report collection](reports/README.md) documents the earlier array, stack, sorting, queue, tree, hashing and heap experiments that led to this routing project.

## Academic context

Ighor Halmenschlager Reis — KTH Royal Institute of Technology, ID1021, Spring 2026. This repository summarizes original project reports; source code and datasets can be added when available and authorized for publication. No new implementation or benchmark results are claimed.
