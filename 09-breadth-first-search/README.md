# Breadth-first search and lazy sequence

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement level-order tree traversal with resumable state.

## Implementation approach documented in the report

Use a FIFO queue of nodes and a lazy sequence that returns one value at a time; retain traversal state between requests.

## Results and engineering lessons

Nodes are returned in level order without recomputing earlier steps. The report notes that modifying the tree while stored pointers are active can be unsafe.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
int next(sequence *seq) {

// if the sequence is invalid or empty, stop the traversal
    if (!seq || queue_is_empty(seq->q))
        return -1;

    // remove the first node from the queue
    node *cur = dequeue(seq->q);

    // schedule the left child for future processing
    if (cur->left)
        enqueue(seq->q, cur->left);

    // schedule the right child for future processing
    if (cur->right)
        enqueue(seq->q, cur->right);

    // return the value of the visited node
    return cur->value;
}
```

```c
sequence *create_sequence(node *tr) {

    // allocate sequence and create empty queue
    sequence *seq = malloc(sizeof(sequence));
    seq->q = queue_create();

    if (tr != NULL)
        enqueue(seq->q, tr);         // start by inserting the root

    return seq;
}
```

### Understanding the implementation

The queue holds the pending frontier. Each call processes one node and enqueues its children, allowing traversal to pause without restarting; the report also discusses mutation and pointer lifetime.

## Original report (text edition)

[Read the original report text](report.txt), pages 58–62 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 58–62. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
