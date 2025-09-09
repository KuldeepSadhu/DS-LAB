#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* left;
    struct Node* right;
} Node;

Node* create(int value) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->value = value;
    n->left = n->right = NULL;
    return n;
}

Node* add(Node* root, int value) {
    if (!root) return create(value);
    if (value < root->value)
        root->left = add(root->left, value);
    else
        root->right = add(root->right, value);
    return root;
}

int minValue(Node* root) {
    if (!root) return -1; 
    if (root->left)
        return minValue(root->left);
    return root->value;
}


int maxValue(Node* root) {
    if (!root) return -1;
    if (root->right)
        return maxValue(root->right);
    return root->value;
}

int main() {
    Node* root = NULL;
    int n, val;
    printf("How many nodes? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter value: ");
        scanf("%d", &val);
        root = add(root, val);
    }
    printf("Smallest: %d\n", minValue(root));
    printf("Largest: %d\n", maxValue(root));
    return 0;
}