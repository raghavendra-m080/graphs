# graphs
Time Complexity: O(V + E) where V is vertices and E is edges.

Space Complexity:

Recursive DFS → O(V) for call stack.

Iterative DFS → O(V) for explicit stack.


# Find Connected Pixels using BFS in C++

This project demonstrates how to use **Breadth-First Search (BFS)** to find all connected pixels of the same value in a 2D matrix, starting from a given pixel.

## Problem
Given a 2D matrix representing an image (each element is a pixel value), identify all pixels connected **4-directionally** (up, down, left, right) that have the same value as the starting pixel `(sr, sc)`.

## Approach
- Use **BFS** with a queue to traverse the matrix.
- Track visited pixels to avoid revisiting.
- Only enqueue neighbors that:
  - Are within matrix bounds.
  - Have the same value as the starting pixel.
  - Haven’t been visited yet.

## How to Run
1. Compile:
   ```bash
   g++ -std=c++17 connected_pixels.cpp -o connected_pixels

