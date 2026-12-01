# Array performance and complexity

**Benchmark design · O(1), O(n), O(n²)** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (4 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/01-array-performance/report.pdf) · [Portfolio index](../README.md)

## Overview

Three experiments compare random indexed access, a sequential search and nested duplicate detection. Random indices and search keys are prepared before timing; the Windows performance counter measures repeated runs. The report retains the fastest measurement and normalizes by repetition count where applicable.

## Results at a glance

![Array performance and complexity — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Random access

```c
for (int i = 0; i < loop; i++) {
    sum += array[index[i]];
}
```

### Nested duplicate detection

```c
for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
        if (array[i] == array[j]) {
            break;
        }
    }
}
```

## Understanding the design

The first loop does constant work per access; the second has up to n(n−1)/2 comparisons. The report illustrates growth patterns rather than claiming that every input produces the same number of comparisons. The displayed duplicate-detection fragment does not include a counter.

## Benchmark tables and analysis

### Random access

| Array size | ns/access |
| --- | --- |
| 100 | 1.8 |
| 200 | 1.7 |
| 400 | 1.8 |
| 800 | 1.7 |
| 1600 | 1.7 |

### Linear search and duplicate detection

| Array size | Search (ns) | Duplicates (ns) |
| --- | --- | --- |
| 100 | 153 | 5200 |
| 200 | 295 | 20300 |
| 400 | 584 | 73500 |
| 800 | 1160 | 296000 |
| 1600 | 2320 | 1160000 |
| 3200 | 4690 | 4720000 |
| 6400 | 9310 | — |

## Engineering takeaway

Doubling input size approximately doubles the linear search time and quadruples duplicate-detection time. Random access is stable over the small arrays tested; cache effects at larger sizes are not established.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/01-array-performance/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
