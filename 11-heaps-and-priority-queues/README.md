# Heaps and priority queues

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare priority queue implementations and memory layout.

## Implementation approach documented in the report

Evaluate sorted and unsorted lists, linked-tree heaps and array heaps. Study bubble-up and sink operations and their logarithmic costs.

## Results and engineering lessons

At n=65,535 the report records linked add/remove of 9,100/9,400 µs and array add/remove of 970/4,700 µs. These are reported benchmark measurements, not independently established single-operation latencies. Array storage can benefit locality and reduce pointer overhead.

## Evidence and scope

Original report collection, pp. 70–77. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
