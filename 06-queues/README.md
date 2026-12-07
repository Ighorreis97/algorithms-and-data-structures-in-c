# Queue implementation and optimization

**FIFO · O(n) to O(1) enqueue** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (6 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/06-queues/report.pdf) · [Portfolio index](../README.md)

## Overview

Two linked-list queue implementations are compared: a head-only version and one retaining a tail pointer. The benchmark distinguishes growing queues from alternating insert/remove operations.

## Run the queue demo

[`queue_demo.c`](queue_demo.c) adapts the two enqueue versions below into a runnable example. It counts links followed during 16 insertions and then checks FIFO order.

```bash
cc -std=c99 -O2 -Wall -Wextra 06-queues/queue_demo.c -o /tmp/id1021-queue-demo
/tmp/id1021-queue-demo
```

Run from the repository root. The head-only version follows 105 links and the head-and-tail version follows zero. These are counts from the standalone demo. The timing tables below come from the original coursework.

## Results at a glance

![Queue implementation and optimization — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Head-only enqueue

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

### Head-and-tail enqueue (alternative implementation)

```c
void enqueue(queue *q, int value) {
    node *new = malloc(sizeof(node));
    new->value = value;
    new->next = NULL;
    if (q->first == NULL) {
        q->first = new;
        q->last = new;
    } else {
        q->last->next = new;
        q->last = new;
    }
}
```

## Understanding the design

Retaining the tail makes attachment constant time rather than requiring traversal. The first insertion initializes both pointers; removal of the final element must clear both. These functions are alternative versions, not meant to be compiled in the same file. The report also discusses ambiguous zero returns on an empty queue.

## Benchmark tables and analysis

### Growing queue (Pattern A)

| n | Head only (ms) | Head + tail (ms) | Reported ratio |
| --- | --- | --- | --- |
| 1000 | 110 | 7 | 16 |
| 2000 | 530 | 25 | 21 |
| 4000 | 2160 | 46 | 47 |
| 8000 | 8910 | 136 | 65 |
| 16000 | 53000 | 205 | 260 |

### Alternating enqueue/dequeue (Pattern B)

| n | Head only (ms) | Head + tail (ms) |
| --- | --- | --- |
| 1000 | 30 | 36 |
| 2000 | 60 | 70 |
| 4000 | 110 | 140 |
| 8000 | 225 | 270 |
| 16000 | 450 | 540 |

## Engineering takeaway

Growing insertion sequences change from O(n²) to O(n) total work. When queue size never exceeds one, the extra tail pointer does not offer a meaningful traversal benefit. Reported timings have not been independently validated.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/06-queues/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
