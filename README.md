# DSA Lab Exam Programs (C)

Beginner-friendly C programs for the DS (IT2301) Lab Exam – Batch 3.

The repository is organized by the nine question-paper sets. Each set has two standalone programs.

## Sets

| Set | Program 1 | Program 2 |
|---|---|---|
| 1 | Circular queue right rotation | Merge two sorted arrays |
| 2 | Frequency count using binary search | Reverse each word |
| 3 | Selection sort with final indices | Count digits using recursion |
| 4 | Binary tree traversals (recursive and stack-based) | Tree height and node count |
| 5 | Quick sort with middle pivot | Sum of natural numbers using recursion |
| 6 | Rotate a linked-list queue | Reverse a string using recursion |
| 7 | Graph using adjacency matrix and list | Degree of each vertex |
| 8 | Menu-driven singly linked list | Count nodes and find sum |
| 9 | AVL insertion and rotation detection | Count leaves and mirror the AVL tree |

## Compile and run

Compile each source file separately with GCC:

```bash
gcc SET-01/01_circular_queue_right_rotation.c -o program
./program
```

Replace the source path with the program you want to practise. These are standalone programs, so do not compile all files together because each has its own `main()`.

## Notes

- Graph vertices are numbered from `0` and the graph is undirected.
- The binary-tree traversal program builds a BST, as permitted by the question.
- The selection-sort index question assumes distinct integers.
- Enter valid input sizes within the arrays declared in each program.
