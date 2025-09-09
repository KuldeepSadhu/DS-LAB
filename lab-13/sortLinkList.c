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
        struct node * i = first;
        
        if(first==NULL){
            first=newNode;
        }
        else{
            while(i->link!=NULL){
                i=i->link;
            }
            i->link=newNode;
        }
    }

    void sortList(){
        struct node* i =first;
        int temp;
        while(i->link!=NULL){
            struct node* j=i->link;
            while (j->link!=NULL){
                if(i->data > j->data){
                   temp= i->data;
                   i->data=j->data;
                   j->data = temp;
                }
                j=j->link;
            }
            i=i->link;
        }
    }
   
    
    void printList(){
        struct node * i = first;
        while(i!=NULL){
            printf("%d ",i->data);
            i=i->link;

        }
        printf("\n");
    }
    int main(){
        printf("Enter size of Linked List :");
        int n;
        scanf("%d",&n);
        for(int i=0;i<n;i++){
            int data;
            printf("%d th node value ",i+1);
            scanf("%d",&data);
            insertAtLast(data);
        }
        printf("old : ");
        printList();
        printf("New : ");
        sortList();
        printList();

        return 0;
    }
