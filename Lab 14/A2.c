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
void deleteNode(int x) {
    struct node *temp = First, *prev = NULL;
    if (First == NULL) {
        printf("List is empty.\n");
        return;
    }
    
    do {
        if (temp->info == x) {
            if (prev == NULL) { 
                struct node *last = First;
                while (last->link != First) {
                    last = last->link; 
                }
                if (First->link == First) {
                    free(First);
                    First = NULL;
                } else {
                    First = First->link;
                    last->link = First; 
                    free(temp);
                }
            } else { 
                prev->link = temp->link;
                free(temp);
            }
            return;
        }
        prev = temp;
        temp = temp->link;
    } while (temp != First);
    
    printf("Node with value %d not found.\n", x);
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
    printf("Enter the number of nodes to create: ");
    scanf("%d", &n);
    createList(n);
    displayList(First);
    int y;
    printf("Enter value to delete: ");
    scanf("%d", &y);
    deleteNode(y);
    displayList(First);

}