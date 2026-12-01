# Heaps and priority queues

**Priority ordering · heap layout** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (8 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/11-heaps-and-priority-queues/report.pdf) · [Portfolio index](../README.md)

## Overview

Compares sorted and unsorted linked lists, linked heaps, array heaps and a binary search tree used as a priority queue. Smaller values represent higher priority. The report also compares increasing the root priority value and sinking it with remove-and-add.

## Results at a glance

![Heaps and priority queues — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Linked min-heap root update and sink

```c
int push(heap *hp, int incr) {
    if (hp == NULL || hp->root == NULL)
        return 0;
    node *cur = hp->root;
    cur->value += incr;
    int depth = 0;
    while (1) {
        node *smallest = cur;
        if (cur->left && cur->left->value < smallest->value)
            smallest = cur->left;
        if (cur->right && cur->right->value < smallest->value)
            smallest = cur->right;
        if (smallest == cur)
            break;
        int tmp = cur->value;
        cur->value = smallest->value;
        smallest->value = tmp;
        cur = smallest;
        depth++;
    }
    return depth;
}
```

## Understanding the design

For a nonnegative increment, increasing the minimum may violate heap order below the root. Repeatedly exchanging with the smaller child restores it and records the descent depth. Array heaps represent children as 2i+1 and 2i+2, avoiding linked-node pointers. This push function updates an existing root; it is not insertion.

## Benchmark tables and analysis

### Priority queue complexity

| Structure | Insert | Remove minimum |
| --- | --- | --- |
| Unsorted list | O(1) | O(n) |
| Sorted list | O(n) | O(1) |
| Linked heap | O(log n) | O(log n) |
| Array heap | O(log n) | O(log n) |

### Linked versus array heaps (report table 5)

| n | Linked add (µs) | Linked remove (µs) | Array add (µs) | Array remove (µs) |
| --- | --- | --- | --- | --- |
| 1023 | 94 | 98 | 11 | 44 |
| 4095 | 440 | 450 | 56 | 230 |
| 16383 | 1900 | 1800 | 210 | 980 |
| 65535 | 9100 | 9400 | 970 | 4700 |

### Root update experiment (report tables 2 and 4)

| n | Linked push (µs) | Linked remove+add (µs) | Array push (µs) | Array remove+add (µs) |
| --- | --- | --- | --- | --- |
| 127 | 460 | 1850 | 650 | 700 |
| 255 | 380 | 2640 | 610 | 770 |
| 511 | 430 | 2520 | 690 | 850 |
| 1023 | 520 | 2370 | 760 | 920 |

## Engineering takeaway

The reported array heap is faster in the add/remove experiment, consistent with reduced pointer overhead and improved locality. In the separate root-update experiment, the linked push can be faster than array push; the workload matters.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/11-heaps-and-priority-queues/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
