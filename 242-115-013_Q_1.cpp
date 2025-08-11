#include<bits/stdc++.h>
using namespace std;
struct Node {
    int data;         // for data 
    Node* left;       // Pointer for the left child
    Node* right;      // Pointer for the right child
};

//function to create newnode
Node* createNode(int val) {
    //Dynamically allocating memory for the newnode
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = val;       // Set the data
    newNode->left = nullptr;   // Initialize left child to null
    newNode->right = nullptr;  // Initialize right child to null
    return newNode;            // Return newnode
}

// Inorder Traversal (Left -> Root -> Right)
void inorderTraversal(Node* node) {
    if (node == nullptr) {
        return; // Base case
    }
    inorderTraversal(node->left);  // Recursively traverse left subtree
    cout << node->data << " "; // Visit the root (print its data)
    inorderTraversal(node->right); // Recursively traverse right subtree
}

// Preorder Traversal (Root -> Left -> Right)
void preorderTraversal(Node* node) {
    if (node == nullptr) {
        return; // Base case
    }
    cout << node->data << " "; // Visit the root (print its data)
    preorderTraversal(node->left);  // Recursively traverse the left subtree
    preorderTraversal(node->right); // Recursively traverse the right subtree
}

// Postorder Traversal (Left -> Right -> Root)
void postorderTraversal(Node* node) {
    if (node == nullptr) {
        return; // Base case
    }
    postorderTraversal(node->left);  // Recursively traverse the left subtree
    postorderTraversal(node->right); // Recursively traverse the right subtree
    cout << node->data << " ";  // Visit the root (print its data)
}

// Function to delete the tree to prevent memory leaks using free
void deleteTree(Node* node) {
    if (node == nullptr) {
        return;
    }
    deleteTree(node->left);
    deleteTree(node->right);
    free(node); // Free the memory allocated for the current node
}

int main() {
    cout << "The Constructed Binary Tree:" << endl;
    cout << "        1" << endl;
    cout << "       / \\" << endl;
    cout << "      2   3" << endl;
    cout << "     / \\" << endl;
    cout << "    4   5" << endl;
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    cout << "Binary Tree Traversal Methods:" << endl;

    // Perform and display Inorder Traversal
    cout << "Inorder Traversal: ";
    inorderTraversal(root);
    cout << endl;

    // Perform and display Preorder Traversal
    cout << "Preorder Traversal: ";
    preorderTraversal(root);
    cout << endl;

    // Perform and display Postorder Traversal
    cout << "Postorder Traversal: ";
    postorderTraversal(root);
    cout << endl;

    deleteTree(root); // Clean up memory by deleting the tree nodes using deleteTree
    root = nullptr;  // Set root to nullptr after freeing to avoid dangling pointer
    cout << "Succesfull Traversal!!" << '\n';
    return 0;
}
