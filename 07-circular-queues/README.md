# Dynamic circular queue

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Implement a resizable FIFO buffer using wrap-around indexing.

## Implementation approach documented in the report

Use modulo arithmetic for the front and rear indices, reserve an unused slot to distinguish full from empty, and copy logical FIFO order when resizing.

## Results and engineering lessons

Normal operations update indices in O(1). Resizing is O(n); with geometric growth, insertion has amortized O(1) cost. Correct handling of wrap-around prevents overwriting active elements.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
void enqueue(queue *q, int x) {

     if ((q->rear + 1) % q->length == q->front) {
         resize(q);
     }



q->data[q->rear] = x;
     q->rear = (q->rear + 1) % q->length;
}
```

### Understanding the implementation

Modulo indexing keeps positions inside the backing array; when the next rear position meets front, the queue must resize before writing. The report explains how wrapped elements are copied in logical order.

## Original report (text edition)

[Read the original report text](report.txt), pages 37–41 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 37–41. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
