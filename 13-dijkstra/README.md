# Dijkstra shortest-path routing

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Improve shortest-path search using a priority queue.

## Implementation approach documented in the report

Settle paths by accumulated distance, track processed cities by ID and retain predecessor links for route reconstruction.

## Results and engineering lessons

The extended network contains 139 cities. The reported Malmö–Kiruna search took 4.5 µs and explored 115 cities. The original reports do not establish an identical benchmark protocol for DFS and Dijkstra, so the timings should not be treated as controlled speedups.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
typedef struct city {
    char *name;
    int id;
    conn *connections;
} city;
```

```c
typedef struct path {
    city *city;
    city *prev;
    int dist;
} path;
```

### Understanding the implementation

These structures capture the city ID, its adjacency list and the predecessor/distance information for route reconstruction. The report describes the priority queue and settled-path array; it does not contain a full Dijkstra function.

## Original report (text edition)

[Read the original report text](report.txt), pages 87–91 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 87–91. [Dijkstra report notes](../reports/dijkstra.md) · [23 recorded benchmark rows](../benchmarks/dijkstra.csv).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
