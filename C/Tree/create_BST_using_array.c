//BST using array

#include <stdio.h>
int tree[100];

void insert(int value) {
    int i = 0;
    while (tree[i] != -1) {
        if (value < tree[i])
            i = 2 * i + 1;
        else if (value > tree[i])
            i = 2 * i + 2;
        else {
            printf("Duplicate value");
            return;
        }
    }
    tree[i] = value;
}

void display(int i) {
    if (tree[i] == -1)
        return;

    display(2 * i + 1);
    printf("%d ", tree[i]);
    display(2 * i + 2);
}

int main() {
    int n, value, i;

    for (i = 0; i < 100; i++)
        tree[i] = -1;

    printf("Enter number of nodes:");
    scanf("%d", &n);

    printf("Enter the elements:");
    for (i = 0; i < n; i++) {
        scanf("%d", &value);
        insert(value);
    }

    printf("Binary Search Tree (Inorder):");
    display(0);

    return 0;
}
