#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node * rptr;
    struct node * lptr;
};
struct node* root =NULL;
struct node* createNode(int data){
    struct node * newnode = (struct node*)malloc(sizeof(struct node));
        newnode->data = data;
        newnode->lptr = NULL;
        newnode->rptr = NULL;
        return newnode;
}
void insertAtBinary( int data){
    struct node * newnode = createNode(data);
    if(root==NULL){
        root = newnode;
    }
    else{
     struct node* temp = root;
    if (newnode->data > temp->data) {
        while (temp->rptr !=NULL){
            temp = temp->rptr;
        }
            temp->rptr=newnode;
    }
    else {
            while (temp->lptr !=NULL)
             {
            temp = temp->lptr;
             }
            temp->lptr=newnode;
    }
    }  
}
void preorder(struct node* temp) {
    if (temp != NULL) {
        printf("%d ", temp->data);
        preorder(temp->lptr);
        preorder(temp->rptr);
    }
}
 void inorder(struct node* temp){
    if(temp != NULL){
        inorder(temp->lptr);
        printf("%d ", temp->data);
        

    }
 }
 int main(){
    int n ;
    printf("Enter Size Node");
    scanf("%d",&n);
    for(int i = 0;i<n;i++){
        int data;
        printf("enter value for node");
        scanf("%d",&data);
        insertAtBinary(data);
    }
    printf("Preorder traversal: ");
    preorder(root);
    return 0;
}
