#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;

};
struct node* first = NULL;
struct node * createNode(int data){

struct node* newNode = (struct node*)malloc(sizeof(struct node));

        newNode->data=data;
        newNode->link=NULL;
        return newNode;
    }

    void insertAtLast(int data){
        struct node* newNode = createNode(data);
        struct node * temp = first;
        
        if(first==NULL){
            first=newNode;
        }
        else{
            while(temp->link!=NULL){
                temp=temp->link;
            }
            temp->link=newNode;
        }
    }

    void deleteAtlast() {
    struct node *temp = first;
    struct node *prev = NULL;

    // If list is empty
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }

    // If only one node exists
    if (temp->link == NULL) {
        printf("Successfully deleted last node: %d\n", temp->data);
        free(first);
        first = NULL;
        return;
    }

    // Traverse to the last node
    while (temp->link != NULL) {
        prev = temp;
        temp = temp->link;
    }

    // Delete the last node
    printf("Successfully deleted last node: %d\n", temp->data);
    prev->link = NULL;
    free(temp);
}
    void insertNewNode (int data){
        struct node * newNode=createNode(data);
        struct node * temp = first;
        if(first==NULL){
            first=newNode;
        }
        else{
            while (temp->link != NULL && temp->link->data < data) {
                temp = temp->link;
            }
            newNode->link = temp->link;
            temp->link = newNode;
            }
        }
    
    void printList(){
        struct node * temp = first;
        while(temp!=NULL){
            printf("%d ",temp->data);
            temp=temp->link;
        }
    }
    int main(){
        // printf("Enter size of Linked List");
        int n=4;
        // scanf("%d",&n);
        for(int i=0;i<n;i++){
            int data;
            printf("%d th node value ",i+1);
            scanf("%d",&data);
            insertAtLast(data);
        }
       
        deleteAtlast();
        // printf("Enter value of node to be insert :");
        // scanf("%d",&new);
        // insertNewNode(new);
        printList();
       




        return 0;
    }
