# Hash tables and postal-code lookup

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Evaluate alternative lookup structures using Swedish postal codes.

## Implementation approach documented in the report

Compare linear and binary search, direct indexing, separate chaining and open addressing; vary hash-table sizes and inspect collisions.

## Results and engineering lessons

Direct indexing is fast but reserves space for the entire key range. Hashing balances lookup and memory use; collision behavior depends on table size, key distribution and occupancy.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
area *lookup_linear(codes *postnr, char *zip) {

     /* scan the array sequentially */
     for (int i = 0; i < postnr->n; i++) {

          /* compare the current zip code with the target */
          if (strcmp(postnr->areas[i].zip, zip) == 0)

              /* return the matching entry */
              return &postnr->areas[i];
     }

     /* return NULL if the zip code is not found */
     return NULL;
}
```

```c
area *binary_lookup(codes *postnr, char *zip) {

     /* define search interval */
     int low = 0;
     int high = postnr->n - 1;

     while (low <= high) {

          /* check the middle element */
          int mid = (low + high) / 2;
          int cmp = strcmp(postnr->areas[mid].zip, zip);

          /* key found */
          if (cmp == 0)
              return &postnr->areas[mid];

          /* adjust search interval */
          if (cmp < 0)
              low = mid + 1;
          else
              high = mid - 1;
     }

/* zip code not found */
    return NULL;
}
```

### Understanding the implementation

These lookup routines establish sequential and binary-search baselines for the postal-code experiment. The report then compares direct indexing, separate chaining and open addressing, including collisions and memory trade-offs.

## Original report (text edition)

[Read the original report text](report.txt), pages 63–69 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 63–69. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
