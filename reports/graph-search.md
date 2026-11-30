# Weighted railway graph and recursive route search

Source: original report, pages 78–86.

The project represents cities as vertices and railway connections as bidirectional weighted edges. CSV rows specify origin, destination and travel minutes. Linked adjacency lists store neighboring cities; a chained hash table resolves names.

For the initial 52-city graph, the report records a hash-table size of 211, 47 occupied buckets, 5 collisions and a longest chain of 3.

The recursive search evolved through three stages: an initial travel limit, current-path cycle detection, and a dynamic upper bound for pruning paths worse than an already discovered route.

The Windows implementation converts wide-character command-line arguments into UTF-8 for Swedish names and uses QueryPerformanceCounter for timing. Nine benchmark routes were each repeated 1,000 times.

| Route | Minimum travel time (min) | Mean runtime (ms) |
| --- | ---: | ---: |
| Malmö–Göteborg | 153 | 0.01 |
| Sundsvall–Umeå | 190 | 0.006 |
| Göteborg–Stockholm | 211 | 0.02 |
| Malmö–Stockholm | 273 | 0.04 |
| Stockholm–Sundsvall | 327 | 0.10 |
| Stockholm–Umeå | 517 | 0.60 |
| Göteborg–Sundsvall | 515 | 1.00 |
| Umeå–Göteborg | 705 | 0.100 |
| Göteborg–Umeå | 705 | 3.100 |

The report also gives 60 ms and 70 ms in separate sections for Malmö–Kiruna, with a shortest path of 1,162 minutes. Both values are retained as reported. Recursive search remains expensive on larger graphs because it repeatedly explores alternative routes; this motivated the Dijkstra implementation.

See [Dijkstra report notes](dijkstra.md). These are historical dataset results, not current train schedules.
