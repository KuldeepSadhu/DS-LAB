#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = node->right = NULL;
    return node;
}

int search(int arr[], int start, int end, int value) {
    for (int i = start; i <= end; i++)
        if (arr[i] == value)
            return i;
    return -1;
}
struct Node* constructTreeUtil(int pre[], int post[], int* preIndex, int l, int h, int size) {
    if (*preIndex >= size || l > h)
        return NULL;

    struct Node* root = newNode(pre[*preIndex]);
    (*preIndex)++;

    if (l == h || *preIndex >= size)
        return root;

    // Find the next preorder element in postorder
    int i = search(post, l, h, pre[*preIndex]);

    if (i != -1) {
        root->left = constructTreeUtil(pre, post, preIndex, l, i, size);
        root->right = constructTreeUtil(pre, post, preIndex, i + 1, h - 1, size);
    }
    return root;
}

struct Node* constructTree(int pre[], int post[], int size) {
    int preIndex = 0;
    return constructTreeUtil(pre, post, &preIndex, 0, size - 1, size);
}

// Inorder traversal for checking
void printInorder(struct Node* node) {
    if (node == NULL)
        return;
    printInorder(node->left);
    printf("%d ", node->data);
    printInorder(node->right);
}

int main() {
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    int pre[n], post[n];
    printf("Enter preorder traversal:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &pre[i]);
    printf("Enter postorder traversal:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &post[i]);

    struct Node* root = constructTree(pre, post, n);

    printf("Inorder traversal of constructed tree: ");
    printInorder(root);
    printf("\n");

    return 0;
}