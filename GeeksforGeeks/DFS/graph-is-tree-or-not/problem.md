# GFG. Graph is Tree or Not
**Platform:** GeeksforGeeks
**Difficulty:** N/A
**Topic:** DFS

## Problem Statement
Given an undirected graph with V vertices numbered from 0 to V - 1 and an edge list edges[][], where each edge is represented as [u, v], indicating an edge between vertices u and v, check whether the graph is a tree.

Return true if the graph is a tree; otherwise, return false.

Note: The input graph can have self-loops and multiple edges.

Examples:

Input: V = 4, edges = [[0, 1], [0, 2], [1, 2], [2, 3]]
 
Output: false
Explanation: The graph contains a cycle, therefore it is not a tree.

Input: V = 4, edges = [[0, 1], [1, 2], [2, 3]]
 
Output: true
Explanation: Every node is connected and the graph has no cycles, so it is a tree.