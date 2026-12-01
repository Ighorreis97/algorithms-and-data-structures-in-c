# Linked lists and memory management

**Pointers · ownership · locality** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (8 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/05-linked-lists/report.pdf) · [Portfolio index](../README.md)

## Overview

Implements singly linked cells with dynamic allocation, insertion, length, search, deletion and append. Benchmarks vary the first and second list sizes separately, then discuss array-copying and stack representations.

## Results at a glance

![Linked lists and memory management — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Node and list representation

```c
struct cell {
    int head;
    struct cell *tail;
};
struct linked {
    struct cell *first;
    int size;
};
```

### Append by relinking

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

## Understanding the design

The first list must be traversed to reach its last cell; the second list is attached by changing pointers rather than copying elements. Clearing b->first transfers the node chain and avoids two owners freeing the same cells. The excerpt does not update the size fields, which would need consideration if these fields are used as invariants.

## Benchmark tables and analysis

### Append benchmarks

| Varied list size | First list varies (µs) | Second list varies (µs) |
| --- | --- | --- |
| 1000 | 1.4 | 11 |
| 2000 | 2.8 | 11 |
| 4000 | 5.4 | 12 |
| 8000 | 11 | 15 |
| 16000 | 26 | 18 |

## Engineering takeaway

Linked-list append scales with the first list length in this design. An array append must allocate and copy both arrays. Actual timing depends on memory layout, allocation and workload.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/05-linked-lists/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
