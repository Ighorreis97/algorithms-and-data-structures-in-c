# Dijkstra shortest-path implementation

Source: original report, pages 87–91.

The extended network contains 139 cities. A numerical ID supports array-based access to settled paths. Each path entry retains its city, predecessor and accumulated distance. A priority queue expands candidate paths in increasing distance order. The settled-path array prevents repeated expansion and supports route reconstruction.

The report records 11 Swedish routes and 12 routes from Stockholm to European cities. The complete transcribed measurements are in [benchmarks/dijkstra.csv](../benchmarks/dijkstra.csv).

| Route | Travel minutes | Explored cities | Runtime (µs) |
| --- | ---: | ---: | ---: |
| Malmö–Lund | 13 | 2 | 0.4 |
| Malmö–Kiruna | 1,162 | 115 | 4.5 |
| Stockholm–Oslo | 374 | 54 | 2.2 |
| Stockholm–Madrid | 1,620 | 126 | 4.6 |

The report discusses the standard priority-queue complexity of Dijkstra; the precise implementation bound depends on queue operations and duplicate handling. The central observed pattern is that search cost depends on the number of explored cities and candidate paths, not simply the final travel distance.

The original report's benchmark values have not been independently rerun. A controlled comparison with the earlier DFS implementation would require identical graph inputs and measurement protocols.
