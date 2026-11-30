# Heaps and priority queues

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare priority queue implementations and memory layout.

## Implementation approach documented in the report

Evaluate sorted and unsorted lists, linked-tree heaps and array heaps. Study bubble-up and sink operations and their logarithmic costs.

## Results and engineering lessons

At n=65,535 the report records linked add/remove of 9,100/9,400 µs and array add/remove of 970/4,700 µs. These are reported benchmark measurements, not independently established single-operation latencies. Array storage can benefit locality and reduce pointer overhead.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
int push(heap *hp, int incr) {

    /* if the heap is empty nothing needs to be done */
    if (hp == NULL || hp->root == NULL)
        return 0;

    node *cur = hp->root;

    /* increase the value of the root element */
    cur->value += incr;

    int depth = 0;

    while (1) {

          /* assume current node has the smallest value */
          node *smallest = cur;

          /* compare with left child */
          if (cur->left && cur->left->value < smallest->value)
              smallest = cur->left;

          /* compare with right child */
          if (cur->right && cur->right->value < smallest->value)


smallest = cur->right;

         /* if heap property holds we stop */
         if (smallest == cur)
             break;

         /* swap values with the child that has higher priority */
         int tmp = cur->value;
         cur->value = smallest->value;
         smallest->value = tmp;

         /* continue pushing the element downward */
         cur = smallest;
         depth++;
     }

     /* return the number of levels the element moved */
     return depth;
}
```

### Understanding the implementation

The report's linked-heap push operation moves down the tree while restoring priority ordering. The report compares lists and heaps, and linked versus array storage; the excerpt is only one part of the implementation.

## Original report (text edition)

[Read the original report text](report.txt), pages 70–77 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 70–77. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
