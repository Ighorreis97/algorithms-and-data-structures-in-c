# Dijkstra shortest-path routing

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Improve shortest-path search using a priority queue.

## Implementation approach documented in the report

Settle paths by accumulated distance, track processed cities by ID and retain predecessor links for route reconstruction.

## Results and engineering lessons

The extended network contains 139 cities. The reported Malmö–Kiruna search took 4.5 µs and explored 115 cities. The original reports do not establish an identical benchmark protocol for DFS and Dijkstra, so the timings should not be treated as controlled speedups.

## Evidence and scope

Original report collection, pp. 87–91. [Dijkstra report notes](../reports/dijkstra.md) · [23 recorded benchmark rows](../benchmarks/dijkstra.csv).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
