#include <iostream>
#include <vector>
using namespace std;

class Graph {
    int V; // number of vertices
    vector<vector<int>> adjList;      // adjacency list
    vector<vector<int>> adjMatrix;    // adjacency matrix

public:
    // Constructor
    Graph(int vertices) {
        V = vertices;
        adjList.resize(V);
        adjMatrix.resize(V, vector<int>(V, 0));
    }

    // Add edge (directed)
    void addEdge(int u, int v) {
        adjList[u].push_back(v);
        adjMatrix[u][v] = 1;
    }

    // Display adjacency list
    void displayAdjList() {
        cout << "\nAdjacency List:\n";
        for (int i = 0; i < V; i++) {
            cout << i << " -> ";
            for (int node : adjList[i])
                cout << node << " ";
            cout << endl;
        }
    }

    // Display adjacency matrix
    void displayAdjMatrix() {
        cout << "\nAdjacency Matrix:\n";
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++)
                cout << adjMatrix[i][j] << " ";
            cout << endl;
        }
    }

    // Compute and return transpose graph
    Graph getTranspose() {
        Graph gT(V);
        for (int i = 0; i < V; i++) {
            for (int j : adjList[i]) {
                gT.addEdge(j, i); // reverse the direction
            }
        }
        return gT;
    }
};

int main() {
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V;

    Graph g(V);

    cout << "Enter number of edges: ";
    cin >> E;

    cout << "Enter edges (u v) for directed graph:\n";
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v);
    }

    cout << "\nOriginal Graph:";
    g.displayAdjList();
    g.displayAdjMatrix();

    Graph gT = g.getTranspose();

    cout << "\nTranspose Graph:";
    gT.displayAdjList();
    gT.displayAdjMatrix();

    return 0;
}
