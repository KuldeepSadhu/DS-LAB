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
    int Circular(){
        struct node * temp = first;
        int last;
        if(first==NULL){
            first->link=first;
        }
        else{
            while(temp->link!=NULL){
                temp=temp->link;
            }
            last=temp->data;
            temp->link=first;
        }
        return last;
    }
void insertAtLastCircular(int last, int data) {
    // printf("hi");
    struct node* newNode = createNode(data);
    struct node* temp = first;
    printf("%d", temp->data);
    while ( temp->link != first) {
        temp = temp->link;
    }
    temp->link = newNode;
    newNode->link = first;
}
void insertAtFirstCircular(int last, int data) {
    printf("hi");
    struct node* newNode = createNode(data);
    struct node* temp = first;
    newNode->link = first;
    while(temp->link !=first){
        temp = temp->link;
    }
    temp->link=newNode;
}
    void printList(){
        struct node * temp = first;
        while(temp!=NULL){
            printf("%d ",temp->data);
            temp=temp->link;
        }
    }
    void printCircularList() {
    struct node *temp = first;
    do {
        printf("%d ", temp->data);
        temp = temp->link;
    } while (temp != first);
}
void deleteNode(){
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
        printList(); 
        printf("Circular\n");
        Circular();
        printf("now circular\n");
        //insert at last in circular;
        int data;
        printf("Enter VAlue For Circular :");
        scanf("%d",&data);
       int last ;
        insertAtFirstCircular(last,data);
        printCircularList();
        return 0;
    }
