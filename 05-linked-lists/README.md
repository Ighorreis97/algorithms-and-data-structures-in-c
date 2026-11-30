# Linked lists in C

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement linked list operations and compare them with array-based structures.

## Implementation approach documented in the report

Use dynamically allocated cells, pointers, traversal, removal and append; compare pointer relinking with copying array elements.

## Results and engineering lessons

The append experiment reports growth with the length of the first list, while the length of the second list has little effect on relinking. Flexible allocation comes with traversal and locality trade-offs.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
int linked_length(linked *lnk) {
    int count = 0;
    cell *nxt = lnk->first;
    while (nxt != NULL) {
        count++;
        nxt = nxt->tail;
    }
    return count;
}
```

```c
void append(struct linked *a, struct linked *b) {
    struct cell *nxt = a->first;
    struct cell *prv = NULL;

     while (nxt != NULL) {
         prv = nxt;
         nxt = nxt->tail;
     }

     if (prv != NULL)


prv->tail = b->first;
      else
          a->first = b->first;

      b->first = NULL;
}
```

### Understanding the implementation

Traversal follows links rather than array indices. The append routine transfers the second list by pointer relinking; its cost depends on traversing the first list.

## Original report (text edition)

[Read the original report text](report.txt), pages 23–30 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 23–30. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
