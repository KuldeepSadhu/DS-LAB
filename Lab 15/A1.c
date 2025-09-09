// Write a menu driven program to implement following operations on the doubly 
// linked list. 
// • Insert a node at the front of the linked list. 

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
    struct node* prev;
};

struct node* First = NULL;

struct node * createList (int n){
    struct node * temp =NULL , *newNode = NULL;
    int i,x;
    for(i = 0; i < n; i++) {
        printf("Enter info for node %d: ", i + 1);
        scanf("%d", &x);
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->data = x;
        newNode->next = NULL;
        newNode->prev = NULL;
        
        if(First == NULL) {
            First = newNode;
            temp = First;
        } else {
            temp->next = newNode;
            newNode->prev = temp;
            temp = temp->next;
        }
    }
}

void insertAtFront(int x) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = x;
    newNode->next = First;
    newNode->prev = NULL;

    if (First != NULL) {
        First->prev = newNode;
    }
    First = newNode;
}

void displayList(struct node* First){
    struct node* temp = First;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");   
}

void main(){
    int x;
    printf("Enter the number of nodes to create: ");
    scanf("%d", &x);
    createList(x);

    displayList(First);
    printf("Inserting a node at the front.\n");
    int newData;
    printf("Enter data for the new node: ");
    scanf("%d", &newData);
    insertAtFront(newData);
    displayList(First);
}