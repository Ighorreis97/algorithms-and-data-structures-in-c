# Sorting algorithms

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Compare selection sort, insertion sort and merge sort.

## Implementation approach documented in the report

Analyze time, auxiliary memory and stability. Test different input orders to observe the effect of existing order on insertion sort.

## Results and engineering lessons

At 100,000 elements, the report lists insertion sort times of 4,530 ms (random), 267 µs (sorted) and 9,140 ms (reverse). Selection sort remains quadratic regardless of input order; merge sort provides O(n log n) scaling with extra memory.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
void selection_sort(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        int tmp = a[i]; a[i] = a[min]; a[min] = tmp;
    }
}
```

```c
void insertion_sort(int *a, int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}
```

### Understanding the implementation

Selection sort finds a minimum in the remaining region; insertion sort moves larger values to insert the current key. The report explains why input order matters for insertion sort and why merge sort uses extra memory.

## Original report (text edition)

[Read the original report text](report.txt), pages 16–22 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 16–22. [Foundations report notes](../reports/foundations.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
