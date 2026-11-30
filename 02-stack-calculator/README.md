# HP-35-inspired stack calculator

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement an arithmetic calculator using Reverse Polish Notation.

## Implementation approach documented in the report

Compare fixed-capacity and dynamically growing stacks. The dynamic version doubles capacity when full. Evaluate arithmetic using operands on the stack, and consider overflow, underflow and memory allocation.

## Results and engineering lessons

Arithmetic operations consume operands and push results. The fixed version has a capacity limit; resizing provides flexibility at the cost of copying. The report discusses how LIFO behavior structures computation.

## Evidence and scope

Original report collection, pp. 5–9. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It does not yet include the original runnable C files or the original PDF; reported measurements have not been independently repeated.
