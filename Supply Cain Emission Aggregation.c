#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void preorder(struct Node* root) {
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(struct Node* root) {
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void postorder(struct Node* root) {
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int totalEmission(struct Node* root) {
    if (root == NULL)
        return 0;

    int left = totalEmission(root->left);
    int right = totalEmission(root->right);

    return left + right + root->data;
}

int main() {
    struct Node* root = createNode(10);

    root->left = createNode(6);
    root->right = createNode(8);

    root->left->left = createNode(3);
    root->left->right = createNode(4);

    root->right->left = createNode(2);
    root->right->right = createNode(5);

    printf("Preorder: ");
    preorder(root);

    printf("\nInorder: ");
    inorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nTotal Emissions: %d\n", totalEmission(root));

    return 0;
}