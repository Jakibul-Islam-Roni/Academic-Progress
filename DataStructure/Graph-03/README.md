# Graph Traversal and Analysis Using DFS

A C-based implementation of **Depth-First Search (DFS)** for directed graphs using an adjacency matrix. This project explores graph traversal, vertex properties, path reconstruction, edge classification, and Directed Acyclic Graph (DAG) detection with topological ordering.

## Overview

This project implements DFS to analyze the structure and properties of a directed graph. It records traversal information for each vertex and classifies graph edges based on DFS discovery and finishing times.

The program reads graph data from an external input file (`input.txt`) and performs a complete DFS traversal, including disconnected components.

## Features

- **DFS Traversal:** Performs Depth-First Search on a directed graph.
- **Parent Tracking:** Records the parent vertex of each visited vertex.
- **Level Calculation:** Determines the DFS tree level of each vertex.
- **Discovery and Finishing Times:** Tracks the discovery and finishing timestamps of vertices.
- **Path Reconstruction:** Displays the path between a given source and destination.
- **DFS Forest:** Counts the number of DFS trees, including disconnected components.
- **Edge Classification:** Identifies Tree, Back, Forward, and Cross edges.
- **DAG Detection:** Determines whether the directed graph is a Directed Acyclic Graph.
- **Topological Ordering:** Generates a topological ordering when the graph is identified as a DAG.

## Technologies Used

- **Programming Language:** C
- **Graph Representation:** Adjacency Matrix
- **Algorithm:** Depth-First Search (DFS)
- **File Handling:** Standard C File I/O

## Project Structure

```text
Graph-DFS/
│
├── Graph.c
├── input.txt
└── README.md
```

## Input Format

The program reads graph information from `input.txt`.

```text
N M
u1 v1
u2 v2
...
uM vM
source destination
```

Where:

- `N` = Number of vertices.
- `M` = Number of directed edges.
- `u v` = Directed edge from vertex `u` to vertex `v`.
- `source` = Starting vertex for DFS traversal.
- `destination` = Target vertex for path reconstruction.

### Sample Input

```text
6 6
1 2
1 3
2 4
2 5
3 6
5 6
1 6
```

## How to Run

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Navigate to the project directory**

```bash
cd Graph-DFS
```

**3. Compile the program**

```bash
gcc Graph.c -o graph
```

**4. Run the executable**

```bash
./graph
```

For Windows:

```bash
graph.exe
```

Make sure `input.txt` is located in the same directory as the executable.

## Output Description

The program displays the following information:

| Output | Description |
|---|---|
| DFS Traversal | Order in which vertices are visited |
| Parent | Parent vertex in the DFS forest |
| Level | Depth of each vertex in its DFS tree |
| Discovery Time | Time when a vertex is first visited |
| Finishing Time | Time when DFS finishes processing a vertex |
| Path | Reconstructed path from source to destination |
| DFS Trees | Total number of DFS trees |
| Edge Classification | Type of each directed edge |
| DAG Detection | Whether the graph is acyclic |
| Topological Order | Vertex ordering for a DAG |

## Algorithm

The implementation follows these major steps:

1. Read the number of vertices and edges from the input file.
2. Construct the directed graph using an adjacency matrix.
3. Initialize the parent and level arrays.
4. Start DFS from the specified source vertex.
5. Record discovery and finishing times during traversal.
6. Visit any remaining unvisited vertices to handle disconnected components.
7. Display the DFS traversal and vertex information.
8. Reconstruct the path between the source and destination.
9. Classify graph edges using DFS timestamps.
10. Detect whether the graph is a DAG and display a topological ordering if applicable.

## Complexity Analysis

Let `V` represent the number of vertices and `E` represent the number of edges.

| Operation | Time Complexity |
|---|---|
| Graph Construction | O(V² + E) |
| DFS Traversal | O(V²) |
| Path Reconstruction | O(V) |
| Edge Classification | O(V²) |
| Overall | O(V² + E) |

**Space Complexity:** O(V²), primarily due to the adjacency matrix.

## Learning Outcomes

Through this project, the following concepts are demonstrated:

- Understanding graph representation using adjacency matrices.
- Implementing recursive DFS traversal.
- Understanding DFS trees and forests.
- Working with discovery and finishing timestamps.
- Reconstructing paths using parent relationships.
- Classifying directed graph edges.
- Understanding DAG detection and topological sorting.

## Conclusion

This project demonstrates the application of Depth-First Search in directed graph analysis. It combines graph traversal with vertex tracking, path reconstruction, edge classification, and DAG analysis to provide a practical understanding of fundamental graph algorithms in C.
