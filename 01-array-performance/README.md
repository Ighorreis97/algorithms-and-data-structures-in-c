# Array performance in C

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Benchmark random access, linear search and nested duplicate detection.

## Implementation approach documented in the report

Precompute random indices and search keys, time operations with the Windows performance counter, repeat measurements and retain the fastest trial as described in the report.

## Results and engineering lessons

Random access remained about 1.7–1.8 ns for 100–1,600 elements. Linear search rose from 153 ns at 100 elements to 9,310 ns at 6,400. Duplicate detection rose from 5,200 ns at 100 elements to 4,720,000 ns at 3,200. These trends illustrate O(1), O(n) and approximately O(n²) behavior.

## Evidence and scope

Original report collection, pp. 1–4. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
