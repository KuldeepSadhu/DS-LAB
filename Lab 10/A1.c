#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void main() {
    struct Node* First;

    First = (struct Node*)malloc(sizeof(struct Node));

    if (First == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter data for the node: ");
    scanf("%d", &First->data);

    First->next = NULL;

    printf("Data in the node: %d\n", First->data);

    free(First);

}
