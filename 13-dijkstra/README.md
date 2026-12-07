# Dijkstra shortest-path routing

**Priority queue · settled paths · graph search** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (5 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/13-dijkstra/report.pdf) · [Portfolio index](../README.md)

## Overview

I implemented Dijkstra's algorithm for a 139-city Swedish rail graph. In the original course benchmark, the Malmö–Kiruna query took **4.5 µs** and settled 115 cities. The modeled journey was 1,162 minutes.

A priority queue chooses the shortest candidate path next. City IDs index the settled paths, and predecessor references let the program reconstruct the route.

## Results at a glance

![Dijkstra shortest-path routing — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### City representation

```c
typedef struct city {
    char *name;
    int id;
    conn *connections;
} city;
```

### Path record

```c
typedef struct path {
    city *city;
    city *prev;
    int dist;
} path;
```

## Understanding the design

Numerical IDs allow direct indexing of settled-path records. The path structure stores the previous city, not the entire route. With nonnegative edge weights, expanding the shortest candidate and settling each city once yields optimal distances. The report describes the loop in prose, not a complete C function.

## Benchmark tables and analysis

### Swedish routes (report table 1)

| Origin | Destination | Travel (min) | Explored cities | Runtime (µs) |
| --- | --- | --- | --- | --- |
| Malmö | Lund | 13 | 2 | 0.4 |
| Malmö | Göteborg | 153 | 19 | 1 |
| Malmö | Stockholm | 273 | 35 | 1.3 |
| Malmö | Sundsvall | 600 | 65 | 2.3 |
| Malmö | Umeå | 790 | 83 | 2.8 |
| Malmö | Kiruna | 1162 | 115 | 4.5 |
| Göteborg | Stockholm | 211 | 38 | 1.3 |
| Göteborg | Sundsvall | 515 | 57 | 2 |
| Sundsvall | Umeå | 190 | 4 | 0.3 |
| Umeå | Göteborg | 705 | 45 | 1.6 |
| Göteborg | Umeå | 705 | 66 | 2.2 |

### European routes from Stockholm (report table 2)

| Destination | Travel (min) | Explored cities | Runtime (µs) |
| --- | --- | --- | --- |
| Oslo | 374 | 54 | 2.2 |
| Copenhagen | 315 | 47 | 1.8 |
| Hamburg | 591 | 59 | 2.2 |
| Berlin | 696 | 65 | 2.2 |
| Amsterdam | 895 | 81 | 2.5 |
| Paris | 1048 | 92 | 2.8 |
| London | 1068 | 94 | 3 |
| Vienna | 1196 | 102 | 2.8 |
| Prague | 955 | 85 | 2.8 |
| Rome | 1609 | 124 | 3.3 |
| Barcelona | 1462 | 118 | 3.2 |
| Madrid | 1620 | 126 | 4.6 |

## Engineering takeaway

Search work depends on explored vertices and candidate paths. The standard binary-heap decrease-key bound is O((V+E) log V); duplicate-entry queues may instead incur O(E log E). The report gives the former bound, but exact queue implementation details are not fully available. DFS and Dijkstra measurements are not a controlled speedup comparison.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/13-dijkstra/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
