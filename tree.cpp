#include <iostream>
using namespace std;

// Define a node of the tree
struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

// Inorder traversal function
void inorderTraversal(Node* root) {
    if (root == nullptr)
        return;

    // Visit left subtree
    inorderTraversal(root->left);

    // Visit root node
    cout << root->data << " ";

    // Visit right subtree
    preorderTraversal(root->right);
}

int main() {
    // Create tree manually
    //         1
    //        / \
    //       2   3
    //      / \
    //     4   5

    Node* root = new Node(12);
    root->left = new Node(8);
    root->right = new Node(18);
    root->left->left = new Node(5);
    root->left->right = new Node(5);
   
    cout << "Inorder Traversal of Tree: ";
    inorderTraversal(root);
    cout << endl;

    return 0;
}
