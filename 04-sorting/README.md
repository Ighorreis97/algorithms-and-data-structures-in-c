# Sorting algorithms

**Selection · insertion · merge sort** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (7 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/04-sorting/report.pdf) · [Portfolio index](../README.md)

## Overview

Compares three sorting methods by input order, theoretical complexity, auxiliary memory and stability. The report measures selection sort on random input, insertion sort on random/sorted/reverse input, and plots merge sort against n log₂ n.

## Results at a glance

![Sorting algorithms — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Selection sort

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

### Insertion sort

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

### Merge step

```c
void merge(int *array, int *temp,
           int left, int mid, int right) {
    for (int i = left; i <= right; i++)
        temp[i] = array[i];
    int i = left;
    int j = mid + 1;
    for (int k = left; k <= right; k++) {
        if (i > mid)
            array[k] = temp[j++];
        else if (j > right)
            array[k] = temp[i++];
        else if (temp[i] <= temp[j])
            array[k] = temp[i++];
        else
            array[k] = temp[j++];
    }
}
```

## Understanding the design

Selection sort scans the remaining region regardless of order. Insertion sort shifts only larger elements, preserving order among equal values. Merge chooses the left element on equality, maintaining stability. The merge listing is the combine step, not the complete recursive sorter.

## Benchmark tables and analysis

### Algorithm trade-offs

| Algorithm | Best | Worst | Auxiliary space | Stable? |
| --- | --- | --- | --- | --- |
| Selection | O(n²) | O(n²) | O(1) | No |
| Insertion | O(n) | O(n²) | O(1) | Yes |
| Merge | O(n log n) | O(n log n) | O(n) | Yes |

### Insertion sort by input order

| Elements | Random (ms) | Sorted (µs) | Reverse (ms) |
| --- | --- | --- | --- |
| 10000 | 46 | 27 | 90 |
| 20000 | 180 | 55 | 360 |
| 50000 | 1120 | 134 | 2270 |
| 100000 | 4530 | 267 | 9140 |

### Selection sort on random input

| Elements | Time (ms) |
| --- | --- |
| 1000 | 1 |
| 2000 | 4 |
| 4000 | 16 |
| 8000 | 67 |
| 16000 | 261 |

## Engineering takeaway

Insertion sort is attractive for nearly sorted input; merge sort trades extra memory for predictable scaling. The original PDF includes the merge-sort n log₂ n plot; no raw numeric series is available for that plot.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/04-sorting/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
