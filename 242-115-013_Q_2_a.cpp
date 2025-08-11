#include<bits/stdc++.h>
using namespace std;
int main() {

    int numVertices; 
    int numEdges; 

    cout << "Enter the number of vertices in the graph: ";
    cin >> numVertices;

    cout << "Enter the number of edges in the graph: ";
    cin >> numEdges;

    //Adjacency Matrix: 
    // A 2D vector (matrix) is used.
    // matrix[i][j] = 1 if there is an edge from vertex i to vertex j, otherwise 0.
    // Initialize all elements to 0, indicating no connections initially.
    vector<vector<int>> adjMatrix(numVertices, vector<int>(numVertices, 0));

    cout << "\nEnter the edges: " << endl;
    
    // Loop to accept edge inputs from the user
    for (int i = 0; i < numEdges; ++i) {
        int u, v; // Source and Destination Vertex
        cout << "Edge " << i + 1 << ": ";
        cin >> u >> v;

        //validation for vertex numbers
        if (u >= 0 && u < numVertices && v >= 0 && v < numVertices) {
            // Since this is an Undirected Graph, set both matrix[u][v] and matrix[v][u] to 1.
            adjMatrix[u][v] = 1; 
            adjMatrix[v][u] = 1; 
        }
    }

    //Displaying the Adjacency Matrix
    cout << "\nAdjacency Matrix:" << endl;

    // Print column headers (0, 1, 2, ...)
    cout << "    ";
    for (int i = 0; i < numVertices; ++i) {
        cout << i << " ";
    }
    cout << endl;
    cout << "----"; // Separator

    for (int i = 0; i < numVertices; ++i) {
        cout << "--"; // Add more separators for bigger graph
    }
    cout << endl;

    // Print the matrix rows
    for (int i = 0; i < numVertices; ++i) {
        cout << i << " | "; 
        for (int j = 0; j < numVertices; ++j) {
            cout << adjMatrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nGraph creation successful!" << endl;
    return 0;
}
