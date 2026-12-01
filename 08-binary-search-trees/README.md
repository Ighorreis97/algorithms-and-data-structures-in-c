# Binary search trees and tree shape

**Recursion · lookup · traversal** · ID1021, KTH Royal Institute of Technology · 2026

[Full original PDF report (8 pages)](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/08-binary-search-trees/report.pdf) · [Portfolio index](../README.md)

## Overview

Examines dynamically allocated binary search trees with recursive and iterative insertion, lookup, cleanup and in-order traversal. Random versus sorted insertion creates different tree shapes; each test performs ten lookups per inserted element.

## Results at a glance

![Binary search trees and tree shape — reported data visualization](visual.svg)

Chart redrawn from the original report’s numeric tables; no new benchmark was run.

## Implementation excerpts

Selected C listings transcribed from the original PDF, with formatting and occasional comment shortening for readability. They are not complete standalone programs; supporting types, headers and functions may be absent.

### Iterative lookup

```c
bool lookup(tree *tr, int value) {
    node *cur = tr->root;
    while (cur != NULL) {
        if (value == cur->value)
            return true;
        if (value < cur->value)
            cur = cur->left;
        else
            cur = cur->right;
    }
    return false;
}
```

### Recursive in-order traversal

```c
static void print_inorder(node *nd) {
    if (nd == NULL)
        return;
    print_inorder(nd->left);
    printf("%d ", nd->value);
    print_inorder(nd->right);
}
```

### Post-order deallocation

```c
void free_node(node *nd) {
    if (nd == NULL) return;
    free_node(nd->left);
    free_node(nd->right);
    free(nd);
}
```

## Understanding the design

Lookup follows the ordering invariant, so its work depends on height h, not just n. In-order traversal returns values in sorted order. Post-order deallocation frees children before parents. Iterative insertion avoids deep recursive calls; recursive traversal can still consume O(h) stack space.

## Benchmark tables and analysis

### Random versus sorted insertion

| n | Random lookup (ms) | Random height | Sorted lookup (ms) | Sorted height |
| --- | --- | --- | --- | --- |
| 1000 | 0.1 | 22 | 14 | 1000 |
| 2000 | 0.4 | 25 | 61 | 2000 |
| 4000 | 0.7 | 28 | 244 | 4000 |
| 8000 | 1.5 | 30 | 975 | 8000 |
| 16000 | 3.2 | 33 | 4260 | 16000 |

## Engineering takeaway

At 16,000 elements, the reported heights are 33 and 16,000 respectively. A plain BST offers O(h) lookup: logarithmic if balanced, linear in the degenerate case. The timing measures a workload, not one lookup.

## Original documentation

[Read the original report as plain text](report.txt) · [PDF download](report.pdf?raw=true) · [GitHub PDF file page](report.pdf)

If the PDF preview fails, use the download link and open it locally, or read the searchable transcript directly in GitHub. The transcript preserves the extracted text and code but not the original figures.

The PDF links open the original file directly, bypassing GitHub's document preview. If your browser downloads it, open it in your PDF viewer.

[Read the original academic report](https://raw.githubusercontent.com/Ighorreis97/algorithms-and-data-structures-in-c/main/08-binary-search-trees/report.pdf) for the full reasoning, original code listings, figures and experiment descriptions. Reported measurements are historical and have not been independently reproduced. CSV files in this folder contain transcribed table data for further exploration.
