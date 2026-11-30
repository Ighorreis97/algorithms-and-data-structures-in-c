# Breadth-first search and lazy sequence

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement level-order tree traversal with resumable state.

## Implementation approach documented in the report

Use a FIFO queue of nodes and a lazy sequence that returns one value at a time; retain traversal state between requests.

## Results and engineering lessons

Nodes are returned in level order without recomputing earlier steps. The report notes that modifying the tree while stored pointers are active can be unsafe.

## Evidence and scope

Original report collection, pp. 58–62. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
