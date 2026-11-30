# Sorting algorithms

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare selection sort, insertion sort and merge sort.

## Implementation approach documented in the report

Analyze time, auxiliary memory and stability. Test different input orders to observe the effect of existing order on insertion sort.

## Results and engineering lessons

At 100,000 elements, the report lists insertion sort times of 4,530 ms (random), 267 µs (sorted) and 9,140 ms (reverse). Selection sort remains quadratic regardless of input order; merge sort provides O(n log n) scaling with extra memory.

## Evidence and scope

Original report collection, pp. 16–22. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
