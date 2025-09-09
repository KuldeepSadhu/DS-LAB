// WAP to delete alternate nodes of a doubly linked list. 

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

void deleteAlternateNodes() {
    struct node* temp = First;
    struct node* nextNode;

    while (temp != NULL && temp->next != NULL) {
        nextNode = temp->next; 
        temp->next = nextNode->next; 

        if (nextNode->next != NULL) {
            nextNode->next->prev = temp; 
        }
        temp = temp->next; 
    }
}

void displayList() {
    struct node* temp = First;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

void main(){
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    createList(n);
    
    printf("Original List: ");
    displayList();
    
    deleteAlternateNodes();
    
    printf("List after deleting alternate nodes: ");
    displayList();
}