#include <iostream>
#include <vector>
#include "Graph.h"

using namespace std;

int main() {
    // List of edges for the graph
    vector<Edge> edges = {
        { 0, 1 }, { 18, 2 }, { 15, 0 }, { 1, 2 },
        { 15, 2 }, { 4, 5 }, { 10, 4 }, { 19, 4 },
        { 13, 14 }, { 7, 2 }, { 17, 7 }, { 5, 14 },
        { 16, 13 }, { 11, 15 }, { 12, 16 }, { 15, 10 },
        { 8, 10 }, { 6, 3 }, { 15, 19 }, { 2, 19 },
        { 3,18 }, { 12,6 }
    };

    // Number of vertices
    int N = 20;

    // Create the graph
    Graph graph(edges, N);

    // Print the graph using adjacency list representation
    graph.printGraph();

    // Vector to track discovered nodes
    vector<bool> discovered(N, false);

    // Perform Depth First Search (DFS)
    cout << "DFS Traversal: ";
    for (int i = 0; i < N; i++) {
        if (!discovered[i]) {
            graph.DFS(i, discovered);
        }
    }
    cout << endl;

    // Reset the discovered vector for BFS
    vector<bool> discovered2(N, false);

    // Perform Breadth First Search (BFS)
    cout << "BFS Traversal: ";
    for (int i = 0; i < N; i++) {
        if (!discovered2[i]) {
            graph.BFS(i, discovered2);
        }
    }
    cout << endl;

    return 0;
}