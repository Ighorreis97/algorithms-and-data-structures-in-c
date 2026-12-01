# Hash tables and postal-code lookup

**Collision handling · load · representation** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (7 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/10-hash-tables/report.pdf) · [Portfolio index](../README.md)

## Overview

Uses 9,675 Swedish postal-code records to compare linear and binary search, string versus integer keys, direct indexing, separate chaining and open addressing. Experiments vary the modulus and table capacity.

## Results at a glance

![Hash tables and postal-code lookup — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Separate chaining node

```c
typedef struct bucket {
    area *value;
    struct bucket *next;
} bucket;
```

### Linear probing insertion fragment

```c
index = key % size;
while (table[index] != EMPTY) {
    index = (index + 1) % size;
}
```

## Understanding the design

A modulus maps keys to slots. Chaining keeps colliding records in a linked list; linear probing advances to the next vacant slot. The probing fragment assumes a free slot exists, so a full-table termination or resize policy would be necessary in a complete implementation. Integer keys reduce comparison overhead; direct indexing trades memory for speed.

## Benchmark tables and analysis

### Lookup by representation (report tables 1–2 and 6)

| Method | 11115 (µs) | 98499 (µs) |
| --- | --- | --- |
| Linear (string) | 0.006 | 34 |
| Linear (integer) | 0.0008 | 4.5 |
| Binary (string) | 0.08 | 0.11 |
| Binary (integer) | 0.02 | 0.02 |
| Direct indexing | 0.0006 | 0.0006 |
| Bucket hashing | 0.0007 | 0.0007 |
| Open addressing | 0.0006 | 0.09 |

### Collision-handling workload

| Table size | Chaining: average examined elements | Open addressing: average probes |
| --- | --- | --- |
| 10000 | 2.1 | 590 |
| 12000 | 1.9 | 95 |
| 15000 | 1.7 | 54 |
| 20000 | 1.5 | 17 |
| 30000 | 1.3 | 6 |

## Engineering takeaway

A nearly full linear-probing table is sensitive to clustering. Direct indexing reserves 100,000 slots for a much smaller dataset; hashing balances capacity and expected lookup work. The original report contains additional collision distribution tables.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/10-hash-tables/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
