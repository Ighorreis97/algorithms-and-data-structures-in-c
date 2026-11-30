# Data structures and performance trade-offs

Source: original ID1021 report collection, pages 23–77. Portfolio summary; no runnable implementation is claimed here.

## Linked lists (pp. 23–30)

Implemented singly linked cells, length, removal and append. In the append experiment, increasing the first list length increased traversal cost, whereas increasing the second list length had little effect on pointer relinking. Compared with copying array elements, linked structures offer flexible allocation and different access and memory trade-offs.

## Queues (pp. 31–36)

Compared a head-only linked queue with a head-and-tail queue. Enqueue changes from O(n) traversal to O(1) direct attachment; inserting n elements changes from quadratic total work to linear total work. Empty-queue and last-node removal cases were considered. Experiments distinguished growing queues from alternating insert/remove workloads.

## Dynamic circular queue (pp. 37–41)

Used modulo arithmetic to wrap indices, reserved one unused slot to distinguish full from empty, and resized while preserving FIFO order. The report discusses boundary crossing, wrapped copying and resetting indices after allocation.

## Binary search trees (pp. 42–49; repeated pp. 50–57)

Compared recursive and iterative insertion and in-order traversal with an explicit stack. Sorted insertion produced a highly unbalanced tree. Reported measurements use ten lookups per inserted element.

| Elements | Random insertion lookup (ms) | Random tree height | Sorted insertion lookup (ms) | Sorted tree height |
| ---: | ---: | ---: | ---: | ---: |
| 1,000 | 0.1 | 22 | 14 | 1,000 |
| 4,000 | 0.7 | 28 | 244 | 4,000 |
| 16,000 | 3.2 | 33 | 4,260 | 16,000 |

These are aggregate benchmark timings, not single-lookup latency. Tree shape determines performance; iteration avoids deep recursive calls.

## Breadth-first search and lazy sequence (pp. 58–62)

Used a FIFO queue for level-order traversal and a stateful sequence to return one element at a time without repeating earlier traversal steps.

## Hash tables (pp. 63–69)

Compared linear and binary postal-code lookup, direct indexing, separate chaining and open addressing. The experiments examined table size, collision distribution, lookup time and memory overhead. Direct indexing trades memory for speed; hashing offers a compromise whose performance depends on load and hash distribution.

## Heaps and priority queues (pp. 70–77)

Compared unsorted and sorted lists, linked-tree heaps and array-based heaps. List representations trade insertion against removal cost. Heap insertion and removal are logarithmic; array storage avoids pointer overhead and can improve locality.

| n | Linked add (µs) | Linked remove (µs) | Array add (µs) | Array remove (µs) |
| ---: | ---: | ---: | ---: | ---: |
| 1,023 | 94 | 98 | 11 | 44 |
| 4,095 | 440 | 450 | 56 | 230 |
| 16,383 | 1,900 | 1,800 | 210 | 980 |
| 65,535 | 9,100 | 9,400 | 970 | 4,700 |

The table is transcribed from the report's comparison experiment; these values should not be interpreted as per-operation latency without checking the benchmark protocol.
