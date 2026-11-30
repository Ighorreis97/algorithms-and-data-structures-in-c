# Hash tables and postal-code lookup

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Evaluate alternative lookup structures using Swedish postal codes.

## Implementation approach documented in the report

Compare linear and binary search, direct indexing, separate chaining and open addressing; vary hash-table sizes and inspect collisions.

## Results and engineering lessons

Direct indexing is fast but reserves space for the entire key range. Hashing balances lookup and memory use; collision behavior depends on table size, key distribution and occupancy.

## Evidence and scope

Original report collection, pp. 63–69. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
