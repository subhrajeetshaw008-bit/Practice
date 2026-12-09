//BST using LL


#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *createNode(int value) {
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node *insert(struct node *root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void display(struct node *root) {
    if (root == NULL)
        return;

    display(root->left);
    printf("%d ", root->data);
    display(root->right);
}

int main() {
    struct node *root = NULL;
    int n, value, i;

    printf("Enter number of nodes:");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("Binary Search Tree elements (Inorder):");
    display(root);

    return 0;
}
