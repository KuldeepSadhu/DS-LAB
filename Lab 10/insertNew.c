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
        printf("Enter size of Linked List");
        int n;
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            int data;
            printf("%d th node value ",i+1);
            scanf("%d",&data);
            insertAtLast(data);
        }
        printList();
        int new;

        printf("Enter value of node to be insert :");
        scanf("%d",&new);
        insertNewNode(new);
        printList();

        return 0;
    }
