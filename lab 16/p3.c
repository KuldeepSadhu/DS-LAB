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
 struct node* deleteNode(struct node* root, int value) {
    if (root == NULL) 
    return root;

    if (value < root->data) {
        root->lptr = deleteNode(root->lptr, value);
    } else if (value > root->data) {
        root->rptr = deleteNode(root->rptr, value);
    } else {
        
        if (root->lptr == NULL) {
            struct node* temp = root->rptr;
            free(root);
            return temp;
        } else if (root->rptr == NULL) {
            struct node* temp = root->lptr;
            free(root);
            return temp;
        }
        // Node with two children: Get inorder successor (smallest in right subtree)
        struct node* succ = root->rptr;
        while (succ->lptr != NULL)
            succ = succ->lptr;
        root->data = succ->data;
        root->rptr = deleteNode(root->rptr, succ->data);
    }
    return root;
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
    
    
    struct node * deleted =  deleteNode(root,5);

    printf("Deleted Node %d",deleted->data);
    preorder(root);

    return 0;
}
