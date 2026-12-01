# Breadth-first search and lazy traversal

**FIFO frontier · traversal state** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (5 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/09-breadth-first-search/report.pdf) · [Portfolio index](../README.md)

## Overview

A queue stores pointers to binary-tree nodes rather than integers. A lazy sequence exposes one traversal step per call, preserving the frontier between requests. The report discusses how mutation affects queued pointers.

## How it works

![Breadth-first search and lazy traversal — conceptual diagram](visual.svg)

Conceptual illustration of the report's worked example or design; not measured data.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Stateful traversal step

```c
int next(sequence *seq) {
    if (!seq || queue_is_empty(seq->q))
        return -1;
    node *cur = dequeue(seq->q);
    if (cur->left)
        enqueue(seq->q, cur->left);
    if (cur->right)
        enqueue(seq->q, cur->right);
    return cur->value;
}
```

### Sequence initialization

```c
sequence *create_sequence(node *tr) {
    sequence *seq = malloc(sizeof(sequence));
    seq->q = queue_create();
    if (tr != NULL)
        enqueue(seq->q, tr);
    return seq;
}
```

## Understanding the design

Children join the back of the FIFO queue, so existing frontier nodes are processed first. A call to next advances traversal without restarting. The sentinel -1 could collide with a valid node value if arbitrary integers are permitted; deleting a queued node can leave a dangling pointer, as the report notes.

## Behavior and analysis

### Traversal properties

| Property | Behavior |
| --- | --- |
| Order | Level by level |
| Time for complete tree traversal | O(n) |
| Auxiliary space | O(w), tree width; O(n) worst case |
| Pause/resume | Pending nodes stay in the queue |

## Engineering takeaway

The queue controls traversal order and exposes an incremental interface. The report has a hand-drawn tree and a worked example, not benchmark timings.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/09-breadth-first-search/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. No new numerical benchmark is claimed.
