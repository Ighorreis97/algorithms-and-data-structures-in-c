# Linked queues in C

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Improve FIFO queue performance using a tail pointer.

## Implementation approach documented in the report

Compare a head-only linked queue with a head-and-tail implementation; test growing queues and alternating enqueue/dequeue workloads.

## Results and engineering lessons

Head-only enqueue requires O(n) traversal; retaining a tail pointer changes enqueue to O(1). A sequence of n growing insertions therefore changes from quadratic to linear total work. Empty and last-node removal cases require attention.

## Evidence and scope

Original report collection, pp. 31–36. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
