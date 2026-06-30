# DAA Lab Programs

A collection of **Design and Analysis of Algorithms** lab programs implemented in C++. This repository contains implementations of fundamental algorithms covering sorting, graph algorithms, dynamic programming, and greedy algorithms.

## 📋 Table of Contents

- [Overview](#overview)
- [Programs](#programs)
- [Compilation & Execution](#compilation--execution)
- [Prerequisites](#prerequisites)
- [Program Descriptions](#program-descriptions)

## Overview

This repository is a comprehensive collection of algorithm implementations commonly taught in Data Structures and Algorithms (DSA) courses. Each program demonstrates key algorithmic concepts with practical implementations.

## Programs

| # | Program | Category | Description |
|---|---------|----------|-------------|
| 1 | [DFS_Traversal.cpp](#dfs-traversal) | Graph Algorithms | Depth-First Search traversal |
| 2 | [dijkstra.cpp](#dijkstra) | Graph Algorithms | Shortest path algorithm |
| 3 | [disjontSet.cpp](#disjoint-set) | Data Structures | Disjoint Set (Union-Find) implementation |
| 4 | [fordFulkerson's.cpp](#ford-fulkerson) | Graph Algorithms | Maximum Flow algorithm |
| 5 | [huffman.cpp](#huffman-coding) | Greedy Algorithms | Huffman Coding for data compression |
| 6 | [longestCommonSubsequence.cpp](#longest-common-subsequence) | Dynamic Programming | LCS problem |
| 7 | [matrixChainMultiplication.cpp](#matrix-chain-multiplication) | Dynamic Programming | Optimal matrix chain multiplication |
| 8 | [mergeSort.cpp](#merge-sort) | Sorting Algorithms | Merge Sort implementation |
| 9 | [priorityQueue.cpp](#priority-queue) | Data Structures | Priority Queue implementation |
| 10 | [RandomQuickSort.cpp](#randomized-quick-sort) | Sorting Algorithms | Randomized Quick Sort |
| 11 | [selection_algo.cpp](#selection-algorithm) | Algorithms | Linear time selection algorithm |

## Compilation & Execution

### Prerequisites
- C++ compiler (g++, clang, or MSVC)
- Basic understanding of algorithms and data structures

### Compiling a Program

```bash
# Using g++
g++ -o program_name program_name.cpp

# Example
g++ -o mergeSort mergeSort.cpp
```

### Running a Program

```bash
./program_name
```

## Program Descriptions

### DFS Traversal
Implements Depth-First Search traversal on a graph. DFS is fundamental for exploring graph structures and can be used to detect cycles, topological sorting, etc.

### Dijkstra
Implements Dijkstra's shortest path algorithm. Finds the shortest path between nodes in a weighted graph with non-negative weights.

### Disjoint Set
Implements Union-Find data structure used for efficient operations on disjoint sets. Commonly used in Kruskal's algorithm for finding Minimum Spanning Tree.

### Ford-Fulkerson
Implements the Ford-Fulkerson algorithm for computing maximum flow in a flow network. Essential for network flow problems.

### Huffman Coding
Implements Huffman Coding, a greedy algorithm for lossless data compression. Produces variable-length codes for characters based on their frequencies.

### Longest Common Subsequence
Dynamic programming solution to find the longest common subsequence between two sequences. Foundation for sequence alignment problems.

### Matrix Chain Multiplication
Solves the problem of finding the optimal way to multiply a sequence of matrices to minimize the number of scalar multiplications.

### Merge Sort
Implements the Merge Sort algorithm with O(n log n) time complexity. A stable sorting algorithm based on divide-and-conquer.

### Priority Queue
Implementation of a priority queue data structure, useful for scenarios where elements need to be processed based on priority rather than order.

### Randomized Quick Sort
Implements Quick Sort with random pivot selection. Provides better average-case performance and helps avoid worst-case scenarios.

### Selection Algorithm
Linear time selection algorithm to find the k-th smallest element in an unordered list without fully sorting the array.

## 📝 Notes

- Each program is self-contained and can be compiled independently
- Programs may include sample test cases within the main function
- Feel free to modify and experiment with the implementations for learning purposes

## 🎓 Learning Outcomes

By studying these programs, you'll understand:
- Graph traversal and shortest path algorithms
- Dynamic programming problem-solving approaches
- Sorting and selection algorithms
- Greedy algorithm design
- Data structure implementations
- Time and space complexity analysis

## 📄 License

This repository is for educational purposes.

---

**Happy Learning! 🚀**
