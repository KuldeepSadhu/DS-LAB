// Write a menu driven program to implement following operations on the doubly 
// linked list. 
// • Delete a node from specified position. 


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

void deleteNode(int x){
    struct node* temp = First;
    int pos = 1;

    while (temp != NULL && pos < x) {
        temp = temp->next;
        pos++;
    }

    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    } else {
        First = temp->next; 
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }

}

void displayList() {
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
    displayList();
    int pos;
    printf("Enter the position of the node to delete: ");
    scanf("%d", &pos);
    deleteNode(pos);
    displayList();
}