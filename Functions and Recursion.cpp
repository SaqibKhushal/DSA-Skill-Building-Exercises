#include <iostream>
using namespace std;

// Node structure for Binary Tree
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = right = nullptr;
    }
};

// Recursive function to insert into Binary Search Tree
Node* insert(Node* root, int value) {
    if (root == nullptr) {
        return new Node(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else {
        root->right = insert(root->right, value);
    }
    return root;
}

// Recursive function for Inorder Traversal
void inorderTraversal(Node* root) {
    if (root == nullptr) return;
    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

// Recursive function to search for a value
bool search(Node* root, int target) {
    if (root == nullptr) return false;
    if (root->data == target) return true;
    if (target < root->data) return search(root->left, target);
    else return search(root->right, target);
}

int main() {
    Node* root = nullptr;
    int n, value, target;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter " << n << " values:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        root = insert(root, value); // Recursive insertion
    }

    cout << "\nInorder Traversal of Tree: ";
    inorderTraversal(root);

    cout << "\n\nEnter value to search: ";
    cin >> target;

    if (search(root, target))
        cout << "Value found in tree.\n";
    else
        cout << "Value not found in tree.\n";

    return 0;
}