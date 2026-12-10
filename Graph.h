#pragma once
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Edge struct to represent an edge from src to dest
struct Edge {
    int src, dest;
};

class Graph {
public:
    vector<vector<int>> adjList;  // Adjacency list representation

    // Constructor to initialize the graph with edges and number of vertices
    Graph(vector<Edge> const& edges, int N);

    // Method to print the graph using adjacency list representation
    void printGraph() const;

    // Depth First Search (DFS) method
    void DFS(int v, vector<bool>& discovered);

    // Breadth First Search (BFS) method
    void BFS(int v, vector<bool>& discovered);
};