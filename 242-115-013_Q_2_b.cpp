#include<bits/stdc++.h> 
using namespace std; 
int main() {

    int numVertices; 
    int numEdges;    

    cout << "Enter the number of vertices in the graph: ";
    cin >> numVertices;

    cout << "Enter the number of edges in the graph: ";
    cin >> numEdges;

    //Adjacency List: 
    // An array of vectors (or lists) is used.
    // Each element adjList[i] is a vector storing the neighbors of vertex i.
    // Initialize with 'numVertices' empty vectors.
    vector<vector<int>> adjList(numVertices);

    cout << "\nEnter the edges: " << endl;
    
    // Loop to accept edge inputs from the user
    for (int i = 0; i < numEdges; ++i) {
        int u, v; // Source and Destination Vertex
        cout << "Edge " << i + 1 << ": ";
        cin >> u >> v;

        //validation for vertex numbers
        if (u >= 0 && u < numVertices && v >= 0 && v < numVertices) {
            // Since this is an Undirected Graph, add 'v' to 'u's list and 'u' to 'v's list.
            adjList[u].push_back(v); 
            adjList[v].push_back(u); 
        }
    }

    //Displaying the Adjacency List
    cout << "\nAdjacency List:" << endl;

    // Iterate through each vertex and print its neighbors
    for (int i = 0; i < numVertices; ++i) {
        cout << "Vertex " << i << ":"; 
        for (int neighbor : adjList[i]) {
            cout << " -> " << neighbor; 
        }
        cout << endl; 
    }
    cout << "\nGraph Creation And Representation Successful!" << endl;
    return 0;
}
