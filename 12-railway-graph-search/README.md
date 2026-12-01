# Railway routing with recursive DFS

**Weighted graphs · cycle detection · pruning** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (9 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/12-railway-graph-search/report.pdf) · [Portfolio index](../README.md)

## Overview

Models railway connections from CSV as a bidirectional weighted graph with linked adjacency lists and hash-based city lookup. The implementation progresses from a fixed travel bound to current-path cycle detection and a dynamic bound based on the best route found.

## Results at a glance

![Railway routing with recursive DFS — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Adjacency-list insertion

```c
void connect(city *src, city *dst, int dist) {
    conn *c = malloc(sizeof(conn)); // allocate new connection
    c->dst = dst; // destination city
    c->dist = dist; // distance of the connection
    c->next = src->connections; // link to existing connections
    src->connections = c; // insert at list head
}
```

### Cycle detection

```c
int loop(city **path, int k, city *next) {
    for(int i = 0; i < k; i++) {
        if(path[i] == next)
            return 1; // city already visited (loop detected)
    }
    return 0; // city not in path
}
```

### Recursive shortest path with loop detection

```c
int shortest_path(city *from, city *to, city **path, int k) {
    if (from == to)
        return 0;
    path[k] = from;
    int sofar = -1;
    conn *nxt = from->connections;
    while (nxt != NULL) {
        if (!loop(path, k + 1, nxt->dst)) {
            int d = shortest_path(nxt->dst, to, path, k + 1);
            if (d >= 0) {
                int total = d + nxt->dist;
                if (sofar == -1 || total < sofar)
                    sofar = total;
            }
        }
        nxt = nxt->next;
    }
    return sofar;
}
```

## Understanding the design

The graph stores outgoing neighbors and edge weights. The recursion accumulates the shortest feasible distance through each branch while excluding cities already on the path. A dynamic upper bound reduces work but does not eliminate repeated exploration. The report also handles Swedish city names through UTF-8 conversion of Windows wide-character arguments.

## Benchmark tables and analysis

### Routes from Malmö (report table 2)

| Destination | Travel time (min) | Runtime (ms) |
| --- | --- | --- |
| Göteborg | 153 | 0.01 |
| Stockholm | 273 | 0.04 |
| Sundsvall | 600 | 2.2 |
| Umeå | 790 | 11 |
| Kiruna | 1162 | 70 |

### Direction-sensitive route search (report table 1)

| Route | Travel time (min) | Runtime (ms) |
| --- | --- | --- |
| Umeå → Göteborg | 705 | 0.1 |
| Göteborg → Umeå | 705 | 3.1 |

## Engineering takeaway

The order of graph exploration affects runtime even when the shortest distance is identical. The report gives both 60 ms and 70 ms for Malmö–Kiruna in separate sections; table 2 is plotted here. See the Dijkstra project for the next design.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/12-railway-graph-search/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
