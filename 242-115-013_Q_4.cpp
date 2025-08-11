#include<bits/stdc++.h> 
using namespace std; 

// Function to perform Depth-First Search (DFS) traversal
// It takes the current vertex, adjacency list, and visited array as input
void dfsTraversal(int currentVertex, const vector<vector<int>>& adjList, vector<bool>& visited) {
    visited[currentVertex] = true; // Mark the current vertex as visited
    cout << currentVertex << " ";  // Print the current vertex (it is now visited)

    // Iterate through all neighbors of the current vertex
    for (int neighbor : adjList[currentVertex]) {
        // If the neighbor has not been visited yet
        if (!visited[neighbor]) {
            dfsTraversal(neighbor, adjList, visited); // Recursively call DFS for the unvisited neighbor
        }
    }
}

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
    cout << "Example: For an edge from vertex 0 to vertex 1, enter '0 1'" << endl;
    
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
    cout << "\nAdjacency List Representation of the Graph:" << endl;
    for (int i = 0; i < numVertices; ++i) {
        cout << "Vertex " << i << ":"; 
        for (int neighbor : adjList[i]) {
            cout << " -> " << neighbor; 
        }
        cout << endl; 
    }

    int startVertex; // Variable to store the starting vertex for DFS
    cout << "\nEnter the starting vertex for DFS traversal (0 to " << numVertices - 1 << "): ";
    cin >> startVertex;
    
    // Create a boolean vector to keep track of visited vertices for DFS
    vector<bool> visited(numVertices, false); 

    // Basic validation for starting vertex
    if (startVertex >= 0 && startVertex < numVertices) {
        cout << "DFS Traversal Order (starting from vertex " << startVertex << "):" << endl;
        // Call the function for DFS traversal
        dfsTraversal(startVertex, adjList, visited);
        cout << endl; // New line after printing all visited nodes
    } else {
        cout << "Invalid starting vertex. Please enter a vertex between 0 and " << numVertices - 1 << "." << endl;
    }

    cout << "\nDFS Traversal completed!" << endl;
    return 0;
}
