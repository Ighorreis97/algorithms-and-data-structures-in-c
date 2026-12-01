# HP-35-inspired stack calculator

**LIFO · memory safety · RPN** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (5 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/02-stack-calculator/report.pdf) · [Portfolio index](../README.md)

## Overview

A stack-based calculator evaluates Reverse Polish Notation (RPN) using arithmetic operations. The report compares fixed capacity with dynamic growth by doubling the backing array, and discusses overflow, underflow and operand ordering.

## How it works

![HP-35-inspired stack calculator — conceptual diagram](visual.svg)

Conceptual illustration of the report's worked example or design; not measured data.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Fixed-capacity push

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

### Subtraction branch

```c
else if (strcmp(buffer, "-\n") == 0) {
    int a = pop(stk);
    int b = pop(stk);
    push(stk, b-a);
}
```

## Understanding the design

The top index identifies the next free position. A capacity check prevents writing beyond the array. For subtraction and division, popping the right operand before the left is essential. The report describes allocating a larger block, copying elements, freeing the old allocation and updating the pointer.

## Behavior and analysis

### RPN example from the report

| Input / operation | Stack (bottom → top) |
| --- | --- |
| 4 2 3 | 4, 2, 3 |
| * | 4, 6 |
| 4 + | 4, 10 |
| 4 * | 4, 40 |
| + | 44 |
| 2 - | 42 |

### Design comparison

| Design | Insertion | Trade-off |
| --- | --- | --- |
| Fixed array | O(1) if space exists | Capacity limit |
| Dynamic array | Amortized O(1) with doubling | Occasional O(n) copy |

## Engineering takeaway

Correct stack semantics, bounds checks and operand order matter more than the size of the calculator. This report does not provide timing measurements.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/02-stack-calculator/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. No new numerical benchmark is claimed.
