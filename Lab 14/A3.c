#include <stdio.h>
#include<stdlib.h>

struct node {
    int info;
    struct node * link;
};

struct node *First = NULL;

struct node* createList(int n) {
    struct node *temp = NULL, *newNode = NULL, *last = NULL;
    int x, i;
    for(i = 0; i < n; i++) {
        printf("Enter info for node %d: ", i+1);
        scanf("%d", &x);
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->info = x;
        newNode->link = NULL;
        if(First == NULL) {
            First = newNode;
            temp = First;
        } else {
            temp->link = newNode;
            temp = temp->link;
        }
    }
    temp->link = First; 
    last = First;
    
    while(last->link != First) {
        last = last->link; 
    }
    last->link = First; 
    return First;
}

void insertAtLast(int x) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->info = x;
    newNode->link = First;

    if (First == NULL) {
        First = newNode;
        newNode->link = First;
    } else {
        struct node *temp = First;
        while (temp->link != First) {
            temp = temp->link;
        }
        temp->link = newNode;
    }
}

void displayList(struct node* First) {
    struct node* temp = First;
    do {
        printf("%d -> ", temp->info);
        temp = temp->link;
    } while(temp != First);
    printf("(back to first node)\n");
}

void main(){
    int n;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    createList(n);
    displayList(First);
    
    int x;
    printf("Enter value to insert at last: ");
    scanf("%d", &x);
    insertAtLast(x);
    displayList(First);
}