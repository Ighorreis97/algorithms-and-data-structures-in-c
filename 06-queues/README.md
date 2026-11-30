# Linked queues in C

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Improve FIFO queue performance using a tail pointer.

## Implementation approach documented in the report

Compare a head-only linked queue with a head-and-tail implementation; test growing queues and alternating enqueue/dequeue workloads.

## Results and engineering lessons

Head-only enqueue requires O(n) traversal; retaining a tail pointer changes enqueue to O(1). A sequence of n growing insertions therefore changes from quadratic to linear total work. Empty and last-node removal cases require attention.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
int dequeue(queue *q) {
    int res = 0;

    if (q->first != NULL) {
        node *tmp = q->first;
        res = tmp->value;
        q->first = tmp->next;
        free(tmp);
    }

    return res;

}
```

```c
void enqueue(queue *q, int value) {
    node *new = malloc(sizeof(node));
    new->value = value;
    new->next = NULL;

     if (q->first == NULL) {
         q->first = new;
         return;
     }

     node *p = q->first;
     while (p->next != NULL) {
         p = p->next;
     }

     p->next = new;
}
```

### Understanding the implementation

The first enqueue listing illustrates traversal when only a head pointer is stored. The later head-and-tail design removes this traversal, explaining the different growth curves. The reported empty-queue handling is part of the original design discussion.

## Original report (text edition)

[Read the original report text](report.txt), pages 31–36 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 31–36. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
