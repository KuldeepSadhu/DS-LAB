#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node* link;
};

struct node* createList(int n) {
    struct node *info = NULL, *temp = NULL, *newNode = NULL;
    int data, i;
    for(i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i+1);
        scanf("%d", &data);
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->info = data;
        newNode->link = NULL;
        if(info == NULL) {
            info = newNode;
            temp = info;
        } else {
            temp->link = newNode;
            temp = temp->link;
        }
    }
    return info;
}

void displayList(struct node* info) {
    struct node* temp = info;
    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d ", temp->info);
        temp = temp->link;
    }
    printf("\n");
}

int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

void addGCDNodes(struct node* info) {
    struct node *current = info, *newNode;
    while (current != NULL && current->link != NULL) {
        int g = gcd(current->info, current->link->info);
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->info = g;
        newNode->link = current->link;
        current->link = newNode;
        current = newNode->link; 
    }
}

void main() {
    int n;
    struct node* info = NULL;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    
    info = createList(n);
    printf("Original ");
    displayList(info);
    
    addGCDNodes(info);
    printf("After adding GCD nodes: ");
    displayList(info);
}