# Binary Search Tree (BST) Operations in C

A C implementation of a **Binary Search Tree (BST)** that constructs a tree from integer values and performs standard traversals and structural analysis.

## Overview

The program inserts a sequence of integers into a BST. Values smaller than a node are placed in its left subtree, while values greater than or equal to a node are placed in its right subtree.

After constructing the tree, the program displays its traversal orders and calculates key properties such as the minimum value, maximum value, height, and number of leaf nodes.

## Features

- **BST Construction:** Builds a binary search tree from integer values.
- **Inorder Traversal:** Displays values in ascending order.
- **Preorder Traversal:** Visits the root before its subtrees.
- **Postorder Traversal:** Visits the root after its subtrees.
- **Minimum and Maximum:** Finds the smallest and largest values.
- **Tree Height:** Calculates the height of the tree in edges.
- **Leaf Node Count:** Counts nodes that have no children.

## Technologies Used

- **Language:** C
- **Data Structure:** Binary Search Tree
- **Concepts:** Recursion, Dynamic Memory Allocation, Tree Traversal
- **File Handling:** Standard C File I/O

## Project Structure

```text
Binary-Search-Tree/
│
├── BinarySearch.c
├── input.txt
└── README.md
```

## Input Format

The program reads data from `input.txt`.

```text
N
value1 value2 value3 ... valueN
```

- `N` = Number of integers to insert.
- `value1 ... valueN` = Integer values used to construct the BST.

### Sample Input

```text
7
50 30 70 20 40 60 80
```

**Note:** Provide at least one integer. The current implementation calls the minimum and maximum functions without checking whether the tree is empty.

## How to Run

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Navigate to the project directory**

```bash
cd Binary-Search-Tree
```

**3. Compile the program**

```bash
gcc BinarySearch.c -o bst
```

**4. Run the executable**

```bash
./bst
```

For Windows:

```bash
bst.exe
```

Keep `input.txt` in the program's working directory.

## Output Description

| Output | Description |
|---|---|
| Inorder | Left subtree, root, right subtree |
| Preorder | Root, left subtree, right subtree |
| Postorder | Left subtree, right subtree, root |
| Minimum | Smallest value in the BST |
| Maximum | Largest value in the BST |
| Height | Number of edges on the longest root-to-leaf path |
| Leaf Nodes | Number of nodes without children |

### Expected Output for the Sample Input

```text
Inorder: 20 30 40 50 60 70 80
Preorder: 50 30 20 40 70 60 80
Postorder: 20 40 30 60 80 70 50
Minimum: 20
Maximum: 80
Height: 2
Leaf Nodes: 4
```

## Algorithm

1. Open `input.txt` and read the number of values.
2. Initialize the BST root as `NULL`.
3. Read each integer and insert it into the appropriate position.
4. Perform inorder, preorder, and postorder traversals.
5. Find the minimum by following left child pointers.
6. Find the maximum by following right child pointers.
7. Calculate the tree height recursively.
8. Count the leaf nodes recursively.
9. Display the results.

## Complexity Analysis

Let `N` be the number of nodes and `H` be the height of the BST.

| Operation | Time Complexity |
|---|---|
| Insert one value | O(H) |
| Construct the BST | O(N × H) |
| Inorder Traversal | O(N) |
| Preorder Traversal | O(N) |
| Postorder Traversal | O(N) |
| Find Minimum | O(H) |
| Find Maximum | O(H) |
| Calculate Height | O(N) |
| Count Leaf Nodes | O(N) |

For a reasonably balanced BST, `H` is approximately O(log N), making construction approximately O(N log N). In the worst case, an unbalanced BST can have height O(N), making construction O(N²).

**Space Complexity:** O(N) for the dynamically allocated tree nodes. Recursive operations also require a call stack of O(H).

## Learning Outcomes

- Understanding the structure and properties of a Binary Search Tree.
- Inserting values into a BST using recursion.
- Implementing inorder, preorder, and postorder traversals.
- Finding minimum and maximum values.
- Calculating tree height recursively.
- Counting leaf nodes.
- Using dynamic memory allocation to create tree nodes.

## Conclusion

This project demonstrates fundamental Binary Search Tree operations in C. It provides practical experience with recursion, dynamic memory allocation, tree traversal, and the analysis of binary tree properties.
