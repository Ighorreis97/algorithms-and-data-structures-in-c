# HP-35-inspired stack calculator

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement an arithmetic calculator using Reverse Polish Notation.

## Implementation approach documented in the report

Compare fixed-capacity and dynamically growing stacks. The dynamic version doubles capacity when full. Evaluate arithmetic using operands on the stack, and consider overflow, underflow and memory allocation.

## Results and engineering lessons

Arithmetic operations consume operands and push results. The fixed version has a capacity limit; resizing provides flexibility at the cost of copying. The report discusses how LIFO behavior structures computation.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
void push(stack *stk, int val) {
     if (stk->top == stk->size) {
         fprintf(stderr, "stack is full, cannot push\n");
         return;
     }
     stk->array[stk->top] = val;
     stk->top++;
}
```

### Understanding the implementation

The stack checks capacity before inserting a value. The report compares fixed capacity with dynamic allocation and explains operand order in reverse Polish notation.

## Original report (text edition)

[Read the original report text](report.txt), pages 5–9 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 5–9. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
