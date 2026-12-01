# Searching in arrays

**Linear vs binary search · timing** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (6 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/03-searching/report.pdf) · [Portfolio index](../README.md)

## Overview

Compares unsorted linear search, sorted linear search with early termination and iterative binary search. The report uses a high-resolution Windows timer, repeated searches and a volatile sink; sorted linear search is measured in its worst case, while binary search uses a typical successful lookup.

## Results at a glance

![Searching in arrays — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Sorted linear search

```c
bool sorted_linear_search(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return true;
        if (a[i] > key) return false;
    }
    return false;
}
```

### Binary search

```c
bool binary_search(int a[], int n, int key) {
    int first = 0, last = n - 1;
    while (first <= last) {
        int mid = first + (last - first) / 2;
        if (a[mid] == key) return true;
        if (a[mid] < key) first = mid + 1;
        else               last = mid - 1;
    }
    return false;
}
```

## Understanding the design

The sorted linear search can stop once values exceed the key. Binary search discards half the interval each iteration and requires sorted data. The midpoint calculation avoids summing both endpoints directly. Sorting has a one-time cost that may be amortized over many lookups.

## Benchmark tables and analysis

### Recorded search timings

| Elements | Unsorted (µs) | Sorted (µs) | Binary (ns) |
| --- | --- | --- | --- |
| 1000 | 0.316 | 0.369 | 6 |
| 2000 | 0.546 | 0.716 | 7 |
| 4000 | 1.24 | 1.48 | 8 |
| 8000 | 1.97 | 2.93 | 9 |
| 16000 | 3.89 | 6.36 | 10 |
| 32000 | 8.02 | 11.9 | 11 |
| 64000 | 16.3 | 24 | 12 |
| 128000 | 32 | 46.8 | 19 |
| 256000 | 64.6 | 94.9 | 14 |
| 512000 | 130 | 196 | 15 |
| 1000000 | 308 | 419 | 16 |

## Engineering takeaway

The measurements illustrate O(n) versus O(log n) growth. They are not a controlled same-key speedup comparison; linear and binary cases use different search-key conditions.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/03-searching/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
