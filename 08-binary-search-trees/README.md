# Binary search trees

ID1021 — Algorithms and Data Structures, KTH Royal Institute of Technology, 2026.

## Objective

Investigate tree shape, lookup and traversal.

## Implementation approach documented in the report

Compare random and sorted insertion, recursive and iterative insertion, and in-order traversal with an explicit stack.

## Results and engineering lessons

At 16,000 elements the report records tree heights of 33 (random) and 16,000 (sorted), with aggregate lookup timings of 3.2 ms and 4,260 ms respectively. The experiment used ten lookups per inserted element. A duplicate copy of this report occurs on pp. 50–57 and is not counted as another project.

## Code from the original report

Selected C listings transcribed from the report; these are excerpts, not complete buildable programs. Whitespace may reflect PDF extraction.

```c
bool lookup(tree *tr, int value) {

    // Start from the root of the tree
    node *cur = tr->root;

    // Continue while there are nodes to examine
    while (cur != NULL) {

         // If the value matches, the search is successful
         if (value == cur->value)
             return true;

         // Move left or right depending on the comparison
         if (value < cur->value)
             cur = cur->left;
         else
             cur = cur->right;
    }

    // If we reach NULL, the value was not found
    return false;


}
```

```c
static void print_inorder(node *nd) {

    if (nd == NULL)
        return;

    print_inorder(nd->left);
    printf("%d ", nd->value);
    print_inorder(nd->right);
}
```

### Understanding the implementation

Lookup chooses a branch using the current key; in-order traversal visits left, node and right. The measured height difference explains why an unbalanced tree can lose logarithmic lookup behavior.

## Original report (text edition)

[Read the original report text](report.txt), pages 42–49 of the collected PDF. The text edition retains extracted prose, code and numeric tables; figures and original visual layout are not reproduced. Some symbols and formatting may be affected by extraction.

## Evidence and scope

Original report collection, pp. 42–49. [Data structures report notes](../reports/data-structures.md).

This directory documents completed coursework from the original reports. It includes extracted report text and selected code excerpts, but not the complete runnable C files or original PDF; reported measurements have not been independently repeated.
