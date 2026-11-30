# Array performance, stack calculator, searching and sorting

Source: original algorithms reports, pages 1–22. This is a portfolio summary, not the original report or a new implementation.

## Array experiments (pp. 1–4)

Random positions and search keys were generated before timing. The Windows performance counter was used to convert elapsed ticks into nanoseconds. The report retained the fastest repeated measurement and divided by operation count when appropriate.

| Operation | Input | Recorded time |
| --- | ---: | ---: |
| Random access | 100 elements | 1.8 ns/access |
| Random access | 1,600 elements | 1.7 ns/access |
| Linear search | 100 elements | 153 ns |
| Linear search | 6,400 elements | 9,310 ns |
| Duplicate detection | 100 elements | 5,200 ns |
| Duplicate detection | 3,200 elements | 4,720,000 ns |

The observed growth corresponded to constant, linear and approximately quadratic behavior respectively.

## Stack-based calculator (pp. 5–9)

A calculator inspired by the HP-35 used a stack to evaluate Reverse Polish Notation. The report compares a fixed-capacity stack with a dynamic stack that doubles capacity when full. It discusses overflow, underflow, allocation and the trade-off between fixed memory limits and resizing.

## Searching in arrays (pp. 10–15)

Experiments compared unsorted linear search, sorted linear search with early termination, and binary search. Both recursive and iterative binary search were studied. The report found that early termination can improve favorable linear-search cases, whereas binary search has logarithmic growth but requires sorted input.

## Sorting algorithms (pp. 16–22)

Selection sort, insertion sort and merge sort were compared under different input orders. Selection sort uses constant auxiliary memory but does not benefit from already sorted input. Insertion sort benefits from nearly sorted inputs. Merge sort guarantees O(n log n) time with extra memory for merging. The report also considers stability and when it matters.

All timings are historical coursework measurements, not independently reproduced.
