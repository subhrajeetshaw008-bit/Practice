//Search in BST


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
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data)
        root->left = insert(root->left, value);

    if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

int search(struct node *root, int key) {
    if (root == NULL)
        return 0;

    else if (root->data == key)
        return 1;

    else if (key < root->data)
        return search(root->left, key);

    else
        return search(root->right, key);
}

int main() {
    struct node *root = NULL;
    int n, value, key, i;

    printf("Enter number of nodes:");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("Enter element to search:");
    scanf("%d", &key);

    if (search(root, key))
        printf("%d is found in the BST", key);
    else
        printf("%d is not found in the BST", key);

    return 0;
}
