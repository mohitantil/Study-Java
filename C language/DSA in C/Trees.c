/**
 * Tree: A non-linear data structure used to represent data in hierarchical form.
 * A tree is a connected acyclic graph with exactly one root.
 */

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

void printTree(struct Node *root) {
    if (root == NULL) {
        return;
    }

    printf("%d ", root->data);
    printTree(root->left);
    printTree(root->right);
}

int main() {
    struct Node *root = (struct Node *)malloc(sizeof(struct Node));
    struct Node *leftChild = (struct Node *)malloc(sizeof(struct Node));
    struct Node *rightChild = (struct Node *)malloc(sizeof(struct Node));

    if (root == NULL || leftChild == NULL || rightChild == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    root->data = 10;
    root->left = leftChild;
    root->right = rightChild;

    leftChild->data = 5;
    leftChild->left = NULL;
    leftChild->right = NULL;

    rightChild->data = 15;
    rightChild->left = NULL;
    rightChild->right = NULL;

    printf("Tree traversal: ");
    printTree(root);
    printf("\n");

    free(root);
    free(leftChild);
    free(rightChild);

    return 0;
}