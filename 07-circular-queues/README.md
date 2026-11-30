# Dynamic circular queue

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement a resizable FIFO buffer using wrap-around indexing.

## Implementation approach documented in the report

Use modulo arithmetic for the front and rear indices, reserve an unused slot to distinguish full from empty, and copy logical FIFO order when resizing.

## Results and engineering lessons

Normal operations update indices in O(1). Resizing is O(n); with geometric growth, insertion has amortized O(1) cost. Correct handling of wrap-around prevents overwriting active elements.

## Evidence and scope

Original report collection, pp. 37–41. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
