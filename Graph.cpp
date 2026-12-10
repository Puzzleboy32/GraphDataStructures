#include "Graph.h"
#include <queue>
#include <iostream>

using namespace std;

Graph::Graph(vector<Edge> const& edges, int N) {
    adjList.resize(N);

    // Add edges to the adjacency list
    for (const auto& edge : edges) {
        adjList[edge.src].push_back(edge.dest);
    }
}

void Graph::printGraph() const {
    cout << "Adjacency List Representation:" << endl;
    for (int i = 0; i < adjList.size(); i++) {
        cout << i << "-->";
        for (int v : adjList[i]) {
            cout << v << " ";
        }
        cout << endl;
    }
}

void Graph::DFS(int v, vector<bool>& discovered) {
    discovered[v] = true;
    cout << v << " ";  // Print the vertex as it is discovered

    // Visit all unvisited adjacent vertices
    for (int u : adjList[v]) {
        if (!discovered[u]) {
            DFS(u, discovered);
        }
    }
}

void Graph::BFS(int v, vector<bool>& discovered) {
    queue<int> q;
    discovered[v] = true;
    q.push(v);

    // Perform BFS
    while (!q.empty()) {
        v = q.front();
        q.pop();
        cout << v << " ";  // Print the vertex as it is visited

        // Visit all unvisited adjacent vertices
        for (int u : adjList[v]) {
            if (!discovered[u]) {
                discovered[u] = true;
                q.push(u);
            }
        }
    }
}