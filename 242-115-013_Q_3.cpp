#include<bits/stdc++.h>
using namespace std; 

// Function to perform Breadth-First Search (BFS) traversal
// It takes the adjacency list and the starting vertex as input
void bfsTraversal(int numVertices, const vector<vector<int>>& adjList, int startVertex) {
    // Queue for visited vertices
    queue<int> q; 
    // boolean vector to mark visited vertices
    vector<bool> visited(numVertices, false); 

    // Start BFS from the given startVertex
    q.push(startVertex);        // Add the starting vertex to the queue
    visited[startVertex] = true; // Mark the starting vertex as visited

    cout << "BFS Traversal Order (starting from vertex " << startVertex << "):" << endl;

    // Loop til queue is empty
    while (!q.empty()) {
        int currentVertex = q.front(); // Get the vertex at the front of the queue
        q.pop();                       // Remove it from the queue

        cout << currentVertex << " ";  // Print visited vertex

        // Iterate through all neighbors of the current vertex
        for (int neighbor : adjList[currentVertex]) {
            // If the neighbor has not been visited yet
            if (!visited[neighbor]) {
                visited[neighbor] = true; // Mark it as visited
                q.push(neighbor);        // Add it to the queue to be processed later
            }
        }
    }
    cout << endl;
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

    int startVertex; // Variable to store the starting vertex for BFS
    cout << "\nEnter the starting vertex for BFS traversal (0 to " << numVertices - 1 << "): ";
    cin >> startVertex;
    //Call the function of traversing with BFS
    bfsTraversal(numVertices, adjList, startVertex);

    cout << "\nBFS Traversal completed!" << endl;
    return 0;
}
