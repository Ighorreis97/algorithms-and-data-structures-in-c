# Searching in arrays

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare unsorted linear search, sorted linear search and binary search.

## Implementation approach documented in the report

Benchmark repeated searches at increasing array sizes. Examine early termination for sorted linear search and recursive versus iterative binary search.

## Results and engineering lessons

At 1,000 elements, the report records 0.316 µs for unsorted linear, 0.369 µs for sorted linear and 6 ns for binary search. At 1,000,000 elements the reported values are 308 µs, 419 µs and 16 ns. Binary search requires sorted input; sorting cost matters when deciding whether it is worthwhile.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
bool sorted_linear_search(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) return true;
        if (a[i] > key) return false;
    }
    return false;
}
```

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

### Understanding the implementation

Sorted linear search can stop once the current value exceeds the key; binary search repeatedly narrows the interval. The experiments connect the code to linear versus logarithmic growth.

## Original report (text edition)

[Read the original report text](report.txt), pages 10–15 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 10–15. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
