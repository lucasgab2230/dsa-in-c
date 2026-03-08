#include <stdio.h>
#include <stdlib.h>

struct TreeNode { // Define structure for a binary tree node
    int data; // Integer field to store node's data
    struct TreeNode* left; // Pointer to left child node
    struct TreeNode* right; // Pointer to right child node
};

struct TreeNode* createNode(int value) { // Function to create a new tree node
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode)); // Allocate memory for new node
    newNode->data = value; // Set the node's data value
    newNode->left = NULL; // Initialize left child to NULL
    newNode->right = NULL; // Initialize right child to NULL
    return newNode; // Return the newly created node
}

void inorderTraversal(struct TreeNode* root) { // Function for inorder traversal (left, root, right)
    if (root != NULL) { // Check if node exists
        inorderTraversal(root->left); // Recursively traverse left subtree
        printf("%d ", root->data); // Print current node's data
        inorderTraversal(root->right); // Recursively traverse right subtree
    }
}

void preorderTraversal(struct TreeNode* root) { // Function for preorder traversal (root, left, right)
    if (root != NULL) { // Check if node exists
        printf("%d ", root->data); // Print current node's data
        preorderTraversal(root->left); // Recursively traverse left subtree
        preorderTraversal(root->right); // Recursively traverse right subtree
    }
}

void postorderTraversal(struct TreeNode* root) { // Function for postorder traversal (left, right, root)
    if (root != NULL) { // Check if node exists
        postorderTraversal(root->left); // Recursively traverse left subtree
        postorderTraversal(root->right); // Recursively traverse right subtree
        printf("%d ", root->data); // Print current node's data
    }
}

int getHeight(struct TreeNode* root) { // Function to calculate tree height
    if (root == NULL) { // Base case: empty node has height -1
        return -1; // Return -1 for empty node
    }
    int leftHeight = getHeight(root->left); // Get height of left subtree
    int rightHeight = getHeight(root->right); // Get height of right subtree
    if (leftHeight > rightHeight) { // Compare heights
        return leftHeight + 1; // Return left height + 1
    } else {
        return rightHeight + 1; // Return right height + 1
    }
}

int countNodes(struct TreeNode* root) { // Function to count total nodes
    if (root == NULL) { // Base case: empty node
        return 0; // Return 0 for empty node
    }
    return 1 + countNodes(root->left) + countNodes(root->right); // Return 1 + left count + right count
}

int main() {
    struct TreeNode* root = createNode(1); // Create root node with value 1
    root->left = createNode(2); // Create left child with value 2
    root->right = createNode(3); // Create right child with value 3
    root->left->left = createNode(4); // Create left-left grandchild with value 4
    root->left->right = createNode(5); // Create left-right grandchild with value 5
    root->right->left = createNode(6); // Create right-left grandchild with value 6
    root->right->right = createNode(7); // Create right-right grandchild with value 7

    printf("Inorder traversal: "); // Print header for inorder
    inorderTraversal(root); // Perform inorder traversal
    printf("\n"); // Print newline

    printf("Preorder traversal: "); // Print header for preorder
    preorderTraversal(root); // Perform preorder traversal
    printf("\n"); // Print newline

    printf("Postorder traversal: "); // Print header for postorder
    postorderTraversal(root); // Perform postorder traversal
    printf("\n"); // Print newline

    printf("Height of tree: %d\n", getHeight(root)); // Print tree height
    printf("Total nodes: %d\n", countNodes(root)); // Print total node count

    free(root->left->left); // Free left-left node
    free(root->left->right); // Free left-right node
    free(root->right->left); // Free right-left node
    free(root->right->right); // Free right-right node
    free(root->left); // Free left child
    free(root->right); // Free right child
    free(root); // Free root node

    return 0; // Return 0 to indicate successful execution
}
