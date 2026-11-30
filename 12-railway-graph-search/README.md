# Weighted railway graph and DFS

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Find minimum travel times in a railway graph.

## Implementation approach documented in the report

Build weighted adjacency lists from CSV, resolve city names through a chained hash table, and refine recursive search using cycle detection and a dynamic upper bound.

## Results and engineering lessons

The report records Malmö–Stockholm at 273 minutes and 0.04 ms average runtime. For Malmö–Kiruna, it records a 1,162-minute route and 60 ms / 70 ms in different sections. Repeated exploration motivates a more efficient approach.

## Evidence and scope

Original report collection, pp. 78–86. [Graph search report notes](../reports/graph-search.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
