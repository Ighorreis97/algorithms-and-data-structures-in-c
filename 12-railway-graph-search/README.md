# Weighted railway graph and DFS

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Find minimum travel times in a railway graph.

## Implementation approach documented in the report

Build weighted adjacency lists from CSV, resolve city names through a chained hash table, and refine recursive search using cycle detection and a dynamic upper bound.

## Results and engineering lessons

The report records Malmö–Stockholm at 273 minutes and 0.04 ms average runtime. For Malmö–Kiruna, it records a 1,162-minute route and 60 ms / 70 ms in different sections. Repeated exploration motivates a more efficient approach.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
void connect(city *src, city *dst, int dist) {
    conn *c = malloc(sizeof(conn)); // allocate new connection
    c->dst = dst; // destination city
    c->dist = dist; // distance of the connection
    c->next = src->connections; // link to existing connections
    src->connections = c; // insert at list head
}
```

```c
int loop(city **path, int k, city *next) {

     // check all cities currently in the path
     for(int i = 0; i < k; i++) {
         if(path[i] == next)
             return 1; // city already visited (loop detected)
     }

     return 0; // city not in path
}
```

```c
int shortest_path(city *from, city *to, city **path, int k) {

    if (from == to)
        return 0; // destination reached

    path[k] = from; // add current city to path

    int sofar = -1;
    conn *nxt = from->connections;

    while (nxt != NULL) {

         // only continue if the next city is not already in the path
         if (!loop(path, k + 1, nxt->dst)) {

              int d = shortest_path(nxt->dst, to, path, k + 1);

              if (d >= 0) {
                  int total = d + nxt->dist;

                   if (sofar == -1 || total < sofar)
                       sofar = total; // update shortest distance
              }
         }

         nxt = nxt->next;
    }

    return sofar;
}
```

### Understanding the implementation

The adjacency list stores weighted outgoing connections. The loop check prevents revisiting a city already on the current recursive path. The report adds dynamic upper-bound pruning and measures how repeated exploration limits scalability.

## Original report (text edition)

[Read the original report text](report.txt), pages 78–86 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 78–86. [Graph search report notes](../reports/graph-search.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
