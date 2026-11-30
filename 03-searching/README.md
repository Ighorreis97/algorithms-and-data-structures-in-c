# Searching in arrays

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare unsorted linear search, sorted linear search and binary search.

## Implementation approach documented in the report

Benchmark repeated searches at increasing array sizes. Examine early termination for sorted linear search and recursive versus iterative binary search.

## Results and engineering lessons

At 1,000 elements, the report records 0.316 µs for unsorted linear, 0.369 µs for sorted linear and 6 ns for binary search. At 1,000,000 elements the reported values are 308 µs, 419 µs and 16 ns. Binary search requires sorted input; sorting cost matters when deciding whether it is worthwhile.

## Evidence and scope

Original report collection, pp. 10–15. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
