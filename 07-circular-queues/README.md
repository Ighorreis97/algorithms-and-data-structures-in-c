# Dynamic circular queue

**Circular indexing · amortized cost** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (5 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/07-circular-queues/report.pdf) · [Portfolio index](../README.md)

## Overview

An array-based FIFO queue uses front and rear indices, modular arithmetic, a reserved empty slot, and capacity doubling. The report explains full/empty detection and resizing when stored values wrap around the end of the array.

## How it works

![Dynamic circular queue — conceptual diagram](visual.svg)

Conceptual illustration of the report's worked example or design; not measured data.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Enqueue with capacity check

```c
void enqueue(queue *q, int x) {
    if ((q->rear + 1) % q->length == q->front) {
        resize(q);
    }
    q->data[q->rear] = x;
    q->rear = (q->rear + 1) % q->length;
}
```

### Preserve FIFO order during resize

```c
int size = (q->rear - q->front + q->length) % q->length;
for (int i = 0; i < size; i++) {
    new_data[i] = q->data[(q->front + i) % q->length];
}
```

## Understanding the design

One unused slot distinguishes an empty queue (front == rear) from a full queue (next rear == front). Copying starts at the logical front rather than index zero. After copying, the old array is freed and front/rear reset. The report's resize function is a partial listing; allocation and failure handling are not included here.

## Behavior and analysis

### Operation complexity

| Operation | Cost |
| --- | --- |
| Enqueue (no resize) | O(1) |
| Dequeue | O(1) |
| Resize | O(n) |
| Enqueue with geometric growth | Amortized O(1) |

### Wrapped example from the report

| State | Array positions | front | rear |
| --- | --- | --- | --- |
| Before resize | C D _ _ A B | 4 | 2 |
| After resize | A B C D _ _ _ _ | 0 | 4 |

## Engineering takeaway

A ring buffer reuses space without shifting elements. Resizing costs O(n), but geometric growth spreads the cost across insertions. The report includes no measured benchmark table.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/07-circular-queues/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. No new numerical benchmark is claimed.
