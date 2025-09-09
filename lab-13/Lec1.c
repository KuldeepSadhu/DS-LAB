#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node* link;

};
struct node* first = NULL;
struct node* odd = NULL;
struct node* even = NULL;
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
    
    void oddeven() {
        struct node *temp = first;
        struct node *oddTail = NULL, *evenTail = NULL;
        odd = NULL;
        even = NULL;
        while (temp != NULL) {
            struct node *newNode = createNode(temp->data);
            if (temp->data % 2 == 0) {
                if (even == NULL) {
                    even = newNode;
                    evenTail = even;
                } else {
                    evenTail->link = newNode;
                    evenTail = evenTail->link;
                }
            } else {
                if (odd == NULL) {
                    odd = newNode;
                    oddTail = odd;
                } else {
                    oddTail->link = newNode;
                    oddTail = oddTail->link;
                }
            }
            temp = temp->link;
        }
    }
    
    void printList(){
        printf("NORMAL");
        struct node * temp = first;
        while(temp!=NULL){
            printf("%d ",temp->data);
            temp=temp->link;
        }
    }
    void printList2(){
        printf("\neven\n");
        struct node * temp = even;
        while(temp!=NULL){
            printf("%d ",temp->data);
            temp=temp->link;
        }
    }
    void printList1(){
        printf("odd\n");

        struct node * temp = odd;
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
        printf("\nPartion\n");
        oddeven();
        printList1();
        printList2();
        return 0;
    }
