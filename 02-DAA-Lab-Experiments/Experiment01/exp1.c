#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x) {
    if (root == NULL) {
        struct node *temp = malloc(sizeof(struct node));
        temp->data = x;
        temp->left = temp->right = NULL;
        return temp;
    }

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

int recursiveSearch(struct node *root, int key) {
    if (root == NULL)
        return 0;

    if (root->data == key)
        return 1;

    if (key < root->data)
        return recursiveSearch(root->left, key);

    return recursiveSearch(root->right, key);
}

int iterativeSearch(struct node *root, int key) {
    while (root != NULL) {
        if (root->data == key)
            return 1;

        if (key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return 0;
}

int main() {
    struct node *root = NULL;
    int n, x, key;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("Enter element to search: ");
    scanf("%d", &key);

    if (iterativeSearch(root, key))
        printf("Iterative: Found\n");
    else
        printf("Iterative: Not Found\n");

    if (recursiveSearch(root, key))
        printf("Recursive: Found\n");
    else
        printf("Recursive: Not Found\n");

    return 0;
}